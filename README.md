# MikuMikuDance Plus

MikuMikuDance (MMD) についてネイティブvulkanとFLTK, SDL2などに移植し、複数OSにネイティブ対応させたプロジェクト

MMD本体のデコンパイル及び再配布はREADME及び配布サイトを確認するところ禁止されておらず、再配布についてはMMD標準添付モデルのキャラクタ権利さえクリアすれば問題ないと読み取ったため、MMD標準添付モデルを削除することで対応しています。お手数ながら、ご自分で用意してください。

Unlicense OR MIT-0としてありますが、樋口優氏の特別の指示があった場合にはそちらを優先してください。

## ディレクトリ構成

```text
mmd_project/
├── meson.build               # Meson ビルド定義 (Linux ネイティブ / Windows x64 クロスビルド)
├── meson.options             # ビルドオプション (win64_sysroot)
├── cross/
│   ├── linux-clang.ini       # Linux ネイティブビルド用 Meson ネイティブファイル (Clang/LLVM)
│   └── win64-clang.ini       # Windows x64 クロスビルド用 Meson クロスファイル (Clang/LLVM)
├── scripts/
│   ├── compile_app_unit.py   # コアアプリ単体コンパイル + シンボル/セクション変換
│   ├── coff_tools.py         # Windows 用 COFF シンボル変換 & PE インポート解析
│   ├── gen_layout.py         # Linux 用固定 VA リンカスクリプト & PE 静的データ生成
│   ├── gen_shaders.py        # Vulkan GLSL 450 -> SPIR-V ヘッダ生成
│   ├── gen_win_shim_redef.py # Windows シムシンボル自動分離 (mmd_* プレフィックス)
│   ├── gen_win_va_data.py    # Windows 用 PE 静的データ & VA テーブル生成
│   ├── pack_archive.py       # Windows アプリオブジェクトのアーカイブ化
│   ├── setup_fltk_linux.py   # Linux 用 FLTK (X11+Xft、Pango/Cairo/Wayland なし) の自動ビルド
│   ├── setup_win64_sysroot.py # MSYS2 UCRT64 sysroot の自動ダウンロード・展開 + iconv なし SDL3 ビルド
│   ├── stage_assets.py       # Data/・UserFile/ リンク配置
│   └── stage_win_dlls.py     # Windows 実行ファイル向け依存 DLL 収集・配置
├── shaders/                  # Vulkan 用 GLSL 450 シェーダー
├── include/
│   ├── core/                 # アプリ本体共通ヘッダ
│   └── platform/             # プラットフォーム層ヘッダ
│       └── d3d9_compat/      # D3D9/D3DX9 最小 ABI ヘッダ (自前定義・Unlicense OR MIT-0)
├── src/
│   ├── main.c                # エントリポイント
│   ├── app/                  # MMD コアアプリケーション (341 モジュール・9 サブシステム)
│   └── platform/             # プラットフォーム層 (graphics / gui / audio / video / sys)
├── subprojects/
│   └── bullet/               # Bullet Physics 2.75 (zlib、Meson サブプロジェクトとして同梱)
├── data/                     # PE 静的データ (.rdata / .data / .rsrc)、CRT サンク、modules.json
├── third_party/
│   ├── win32_headers/        # Windows シム (DXVK 由来の zlib ライセンスヘッダ)
│   ├── stb/                  # stb_truetype.h (Public Domain / MIT)
│   ├── fltk-linux/           # Linux 用 FLTK ビルド (Git 追跡外・自動ビルド)
│   └── win64/                # MSYS2 UCRT64 sysroot (Git 追跡外・自動取得)
├── Data -> ...               # MMD 標準データ (ローカルシンボリックリンク・Git 追跡外)
└── UserFile -> ...           # モデル・モーション等 (ローカルシンボリックリンク・Git 追跡外)
```

## 外部依存

- Linux: `vulkan`, `assimp`, `libpng`, `libjpeg`, `sdl2` を pkg-config で解決します。
  - FLTK 1.4 は Pango / Cairo / GLib / Wayland を無効化した X11 + Xft 構成を `scripts/setup_fltk_linux.py` が自動ビルドし、`third_party/fltk-linux/install` を使用します（初回のみ。`cmake`, `clang`/`clang++`, `llvm-ar`, `lld`, X11/Xft/fontconfig 開発パッケージが必要）。
- Windows x64: [MSYS2 UCRT64](https://www.msys2.org/) sysroot（FLTK 1.4, SDL2, Vulkan, Assimp, libpng, libjpeg-turbo）を使用します。
  - Linux ホストでは `third_party/win64/sysroot/ucrt64` が無い場合、`meson setup` 時に [scripts/setup_win64_sysroot.py](scripts/setup_win64_sysroot.py) が MSYS2 リポジトリから必要パッケージを自動ダウンロード・展開します（キャッシュ: `third_party/win64/pkg_cache/`）。
  - `scripts/setup_win64_sysroot.py` は iconv を無効化した SDL3 を自前ビルドして sysroot に配置します（`sdl3` / `libiconv` / `gettext-runtime` パッケージは取得しません）。
  - Windows ホストでは既存の MSYS2 UCRT64（`%MSYSTEM_PREFIX%`, `C:/msys64/ucrt64`, `C:/tools/msys64/ucrt64`）を自動検出します。
  - `-Dwin64_sysroot=<path>` で sysroot を明示指定できます。
- `Data/`, `UserFile/` — 公式 MikuMikuDance v9.32 x64 配布物のランタイムデータ（Git 追跡外）。
- Bullet Physics 2.75（zlib）— `subprojects/bullet/` に上流ソースを同梱し、Meson のサブプロジェクト依存として静的リンクします。取得元とローカル修正は [subprojects/bullet/README.md](subprojects/bullet/README.md) を参照してください。
- FFmpeg / vkd3d / DXVK / Pango / Cairo / GLib / NVAPI は使用しません。

## ビルド方法 (Meson + Ninja)

Linux ビルドには `meson`, `ninja`, `clang`/`clang++`, `lld`, `llvm-ar`, `llvm-objcopy`, `llvm-readelf`, `python3`, `glslc`, `cmake` が必要です。
Windows x64 ビルドでは Clang を `x86_64-w64-windows-gnu` ターゲットで使用し、`lld`, `llvm-ar`, `llvm-windres` と MinGW-w64 のヘッダ・ランタイムを必要とします（COFF シンボル変換と PE インポート解析は純 Python 実装です）。
Windows x64 向けの iconv なし SDL3 クロスビルドも Clang で行います。
Windows ホストで自動ダウンロードを使う場合、Python 3.14+ または `zstandard` モジュール / `zstd` コマンド / zstd 対応 `tar` が必要です。

```bash
# Linux
meson setup build --native-file cross/linux-clang.ini
meson compile -C build

# Windows x64 (Linux ホストからのクロスビルド / Windows ホストのネイティブビルド共通)
meson setup build-win64 --cross-file cross/win64-clang.ini
meson compile -C build-win64

# クリーンビルド
meson compile -C build --clean && meson compile -C build
```

## ライセンス

[Unlicense OR MIT-0](LICENSE)

依存コンポーネントのライセンスは [NOTICE](NOTICE) を参照してください。
