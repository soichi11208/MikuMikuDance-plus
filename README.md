# MikuMikuDance Multi-OS Port (`mmd_project`)

MikuMikuDance (MMD) を Linux / Windows 両対応としてスタンドアロンビルドできるように整理・リファクタリングしたプロジェクトです。
元の MMD コア処理を維持しつつ、プラットフォーム層をマルチ OS API（Vulkan / DirectX 9 / DXVK / FLTK 1.4 / SDL2 / FFmpeg / Cairo / Pango / pthread）へ移植しています。

## ディレクトリ構成

```text
mmd_project/
├── meson.build               # Meson ビルド定義 (Linux ネイティブ / Windows x64 クロスビルド)
├── meson.options             # ビルドオプション (ffmpeg, win64_sysroot)
├── .gitmodules               # Git submodule 定義 (dxvk, vkd3d, spirv-headers)
├── cross/
│   └── win64-zig.ini         # Windows x64 クロスビルド用 Meson クロスファイル (zig cc)
├── patches/
│   └── dxvk-native-blit.patch # DXVK ネイティブウィンドウブリット拡張パッチ
├── subprojects/
│   └── dxvk -> ../third_party/dxvk # Meson subproject 用シンボリックリンク
├── scripts/
│   ├── compile_app_unit.py   # コアアプリ単体コンパイル + シンボル/セクション変換
│   ├── coff_tools.py         # Windows 用 COFF シンボル変換 & PE インポート解析 (純 Python)
│   ├── gen_layout.py         # Linux 用固定 VA リンカスクリプト & PE 静的データ生成
│   ├── gen_shaders.py        # Vulkan GLSL 450 -> SPIR-V ヘッダ生成
│   ├── gen_win_shim_redef.py # Windows シムシンボル自動分離 (mmd_* プレフィックス)
│   ├── gen_win_va_data.py    # Windows 用 PE 静的データ & VA テーブル生成
│   ├── pack_archive.py       # Windows アプリオブジェクトのアーカイブ化
│   ├── patch_dxvk.py         # DXVK submodule へのパッチ適用
│   ├── build_vkd3d.py        # vkd3d submodule から静的ライブラリをビルド
│   ├── setup_win64_sysroot.py # MSYS2 UCRT64 sysroot の自動ダウンロード・展開
│   ├── stage_assets.py       # Data/・UserFile/ リンク配置
│   └── stage_win_dlls.py     # Windows 実行ファイル向け依存 DLL 自動収集・配置
├── shaders/                  # Vulkan 用 GLSL 450 シェーダー
├── include/
│   ├── core/                 # アプリ本体共通ヘッダ
│   └── platform/             # マルチ OS ランタイムヘッダ
├── src/
│   ├── main.c                # エントリポイント
│   ├── app/                  # MMD コアアプリケーション (1,046 モジュール・9 サブシステム)
│   └── platform/             # マルチ OS プラットフォーム互換層 (24 モジュール)
├── data/                     # PE 静的データ (.rdata / .data / .rsrc)、CRT サンク、modules.json
├── third_party/              # Git submodule (dxvk, vkd3d, spirv-headers) + 外部 sysroot (win64)
├── Data -> ...               # MMD 標準データ (ローカルシンボリックリンク・Git 追跡外)
└── UserFile -> ...           # モデル・モーション等 (ローカルシンボリックリンク・Git 追跡外)
```

## 外部依存 (`third_party/`, `Data/`, `UserFile/`)

`third_party/dxvk`, `third_party/vkd3d`, `third_party/spirv-headers` は Git submodule です。
クローン後にサブモジュールを初期化してください（DXVK のネストされた submodule も含みます）。

```bash
git submodule update --init --recursive
```

- `third_party/dxvk/` — [DXVK Native](https://github.com/doitsujin/dxvk)（Linux での DirectX 9 切替用。Meson subproject としてソースからビルド）
  - 本プロジェクト独自のネイティブウィンドウブリット拡張は [patches/dxvk-native-blit.patch](patches/dxvk-native-blit.patch) として保持し、Meson 設定時に自動適用
- `third_party/vkd3d/` — [vkd3d-shader](https://gitlab.winehq.org/wine/vkd3d)（`libvkd3d-shader.a` / `libvkd3d-common.a` をソースからビルド）
- `third_party/spirv-headers/` — [SPIRV-Headers](https://github.com/KhronosGroup/SPIRV-Headers)（vkd3d ビルド用）
- `third_party/win64/` — [MSYS2 UCRT64](https://www.msys2.org/) sysroot（FLTK 1.4, SDL2, Assimp, FFmpeg, Cairo, Pango, libpng 等。大容量のため submodule 化せず Git 追跡外）
  - Linux ホストでは `third_party/win64/sysroot/ucrt64` が無い場合、`meson setup` 時に [scripts/setup_win64_sysroot.py](scripts/setup_win64_sysroot.py) が MSYS2 リポジトリから必要パッケージを自動ダウンロード・展開します（キャッシュ: `third_party/win64/pkg_cache/`）
  - Windows ホストでは既存の MSYS2 UCRT64（`%MSYSTEM_PREFIX%`, `C:/msys64/ucrt64`, `C:/tools/msys64/ucrt64`）を自動検出して使用し、見つからない場合のみ同スクリプトでダウンロードします
  - `-Dwin64_sysroot=<path>` で既存 sysroot を明示指定可能
- `Data/`, `UserFile/` — 公式 MikuMikuDance v9.32 x64 配布物のランタイムデータ（Git 追跡外）

## ビルド方法 (Meson + Ninja)

Linux ビルドでは submodule のビルド用に `flex`, `bison`, `widl`（wine-tools）, `perl`（JSON モジュール）, `autoconf`/`automake`/`libtool`, `glslang` も必要です。
Windows x64 ビルドには `zig`, `python3`, `glslc`, `meson`, `ninja` を使用します（`llvm-*` ツールは不要。COFF シンボル変換と PE インポート解析は純 Python 実装です）。
Windows ホストで自動ダウンロードを使う場合、Python 3.14+ または `zstandard` モジュール / `zstd` コマンド / zstd 対応 `tar` が必要です。

```bash
# Linux (Native Vulkan + DXVK + FLTK 1.4)
git submodule update --init --recursive
meson setup build
meson compile -C build

# Windows x64 (Linux ホストからのクロスビルド / Windows ホストのネイティブビルド共通)
# 初回の meson setup 時に UCRT64 sysroot が無ければ自動ダウンロードされます
meson setup build-win64 --cross-file cross/win64-zig.ini
meson compile -C build-win64

# クリーンビルド
meson compile -C build --clean && meson compile -C build
```

## 実行方法

```bash
# Linux (デフォルト: Native Vulkan 1.2+ / ダークモード)
meson compile -C build run

# Linux (DirectX 9 / DXVK モード)
meson compile -C build run-dxvk

# プロジェクトファイルを直接指定して起動
./build/MikuMikuDance "UserFile/サンプル（きしめん).pmm"
```

起動後も上部メニューから **`レンダラー(R)`**（Vulkan / DirectX 9）および **`テーマ(T)`**（ダーク / ライト）をリアルタイムに切り替えられます。
