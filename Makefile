# MikuMikuDance Multi-OS Port (Linux: Vulkan/DXVK + FLTK 1.4, Windows: DirectX 9/Vulkan + FLTK 1.4)
.PHONY: all windows clean run run-dxvk

TARGET := build/MikuMikuDance

all:
	python3 scripts/build.py

windows:
	python3 scripts/build_win.py

run: all
	./$(TARGET)

run-dxvk: all
	MMD_RENDERER=dxvk ./$(TARGET)

clean:
	rm -rf build
