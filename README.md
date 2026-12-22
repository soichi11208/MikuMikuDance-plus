# MikuMikuDance Multi-OS Port (`mmd_project`)

MikuMikuDance (MMD) を Linux / Windows 両対応としてスタンドアロンビルドできるように整理・リファクタリングしたプロジェクトです。
元の MMD コア処理を維持しつつ、プラットフォーム層をマルチ OS API（Vulkan / DirectX 9 / DXVK / FLTK 1.4 / SDL2 / FFmpeg / Cairo / Pango / pthread）へ移植しています。

## ディレクトリ構成

```text
mmd_project/
├── Makefile                  # make / make windows / make run / make run-dxvk / make clean
├── scripts/
│   ├── build.py              # Linux 並列ビルド & SPIR-V 生成・リンク
│   ├── build_win.py          # Windows x64 クロスビルド (zig cc, Native DirectX 9 + Vulkan)
│   └── gen_layout.py         # VA リンカスクリプト & PE 静的データ生成
├── shaders/                  # Vulkan 用 GLSL 450 シェーダー
├── include/
│   ├── core/                 # アプリ本体共通ヘッダ
│   └── platform/             # マルチ OS ランタイムヘッダ
├── src/
│   ├── main.c                # エントリポイント
│   ├── app/                  # MMD コアアプリケーション (1,046 モジュール・9 サブシステム)
│   └── platform/             # マルチ OS プラットフォーム互換層 (24 モジュール)
├── data/                     # PE 静的データ (.rdata / .data / .rsrc)、CRT サンク、modules.json
├── third_party -> ...        # 外部依存 (ローカルシンボリックリンク・Git 追跡外)
├── Data -> ...               # MMD 標準データ (ローカルシンボリックリンク・Git 追跡外)
└── UserFile -> ...           # モデル・モーション等 (ローカルシンボリックリンク・Git 追跡外)
```

## 外部依存 (`third_party/`, `Data/`, `UserFile/`)

容量削減およびライセンス分離のため、以下は Git 追跡外としています。ビルド・実行前にプロジェクト直下へ配置またはシンボリックリンクを作成してください。

- `third_party/dxvk/` — [DXVK Native](https://github.com/doitsujin/dxvk)（Linux での DirectX 9 切替用 `include/`, `lib/libdxvk_d3d9.so`）
- `third_party/vkd3d/` — [vkd3d-shader](https://gitlab.winehq.org/wine/vkd3d)（`include/`, `build_include/`, `lib/libvkd3d-shader.a`, `lib/libvkd3d-common.a`）
- `third_party/win64/sysroot/ucrt64/` — [MSYS2 UCRT64](https://www.msys2.org/)（Windows クロスビルド用: FLTK 1.4, SDL2, Assimp, FFmpeg, Cairo, Pango, libpng 等）
- `Data/`, `UserFile/` — 公式 MikuMikuDance v9.32 x64 配布物のランタイムデータ

## ビルド方法

```bash
# Linux (Native Vulkan + DXVK + FLTK 1.4)
make

# Windows x64 クロスビルド (Native DirectX 9 + Native Vulkan + FLTK 1.4, DXVK なし)
make windows

# クリーンビルド
make clean && make
```

## 実行方法

```bash
# Linux (デフォルト: Native Vulkan 1.2+ / ダークモード)
make run

# Linux (DirectX 9 / DXVK モード)
make run-dxvk

# プロジェクトファイルを直接指定して起動
./build/MikuMikuDance "UserFile/サンプル（きしめん).pmm"
```

起動後も上部メニューから **`レンダラー(R)`**（Vulkan / DirectX 9）および **`テーマ(T)`**（ダーク / ライト）をリアルタイムに切り替えられます。
