#include "mmd_unit.h"

uint64_t mmd_ui_003(int64_t app)
{
  tagRECT off;
  BOOL BVar1;
  HWND pHVar2;
  int val;
  HWND hWnd;
  int count;
  int ret;
  int nIDDlgItem;
  int n;
  int n0;

  hWnd = *(HWND *)(app + 0xa1de0);
  if (hWnd == NULL) {
    hWnd = *(HWND *)(app + 0xa16c8);
    GetClientRect(hWnd, &off);
    count = *(int *)(app + 0xa16e8) + 9;
  } else {
    GetClientRect(hWnd, &off);
    count = 0;
  }
  val = count + 5;
  nIDDlgItem = 0x218;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x218);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x218);
    n = 0x1b;
    n0 = 0x37;
    ret += 3;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 0x8c;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x219);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x219);
    n = 0x11;
    n0 = 0x10;
    ret += 9;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 0x9d;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x220);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x220);
    n = 0xe;
    n0 = 0x35;
    ret += 0xb;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 0xd5;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x21a);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x21a);
    n = 0x11;
    n0 = 0x10;
    ret += 9;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 0xe6;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x221);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x221);
    n = 0xe;
    n0 = 0x35;
    ret += 0xb;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 0x11e;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x21b);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x21b);
    n = 0x11;
    n0 = 0x10;
    ret += 9;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 0x12f;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x222);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x222);
    n = 0xe;
    n0 = 0x35;
    ret += 0xb;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 400;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x21c);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x21c);
    n = 0x11;
    n0 = 0x10;
    ret += 9;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 0x1a1;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x223);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x223);
    n = 0xe;
    n0 = 0x26;
    ret += 0xb;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 0x1ca;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x21d);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x21d);
    n = 0x11;
    n0 = 0x10;
    ret += 9;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 0x1db;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x224);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x224);
    n = 0xe;
    n0 = 0x26;
    ret += 0xb;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 0x204;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x21e);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x21e);
    n = 0x11;
    n0 = 0x10;
    ret += 9;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 0x215;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x225);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x225);
    n = 0xe;
    n0 = 0x26;
    ret += 0xb;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 0x243;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x21f);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x21f);
    n = 0x15;
    n0 = 0x24;
    ret += 8;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = count + 0x268;
  if (off.right < val) {
    pHVar2 = GetDlgItem(hWnd, 0x226);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df8);
    pHVar2 = GetDlgItem(hWnd, 0x226);
    n = 0xe;
    n0 = 0x35;
    ret += 0xb;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = off.right + -0x8c;
  if (val < count) {
    pHVar2 = GetDlgItem(hWnd, 0x22d);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df0);
    pHVar2 = GetDlgItem(hWnd, 0x22d);
    n = 0x14;
    n0 = 0x32;
    ret = ret + -0x16;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = off.right + -0xc3;
  if (val < count) {
    pHVar2 = GetDlgItem(hWnd, 0x228);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df0);
    pHVar2 = GetDlgItem(hWnd, 0x228);
    n = 0x14;
    n0 = 0x32;
    ret = ret + -0x16;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = off.right + -0xfa;
  if (val < count) {
    pHVar2 = GetDlgItem(hWnd, 0x227);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df0);
    pHVar2 = GetDlgItem(hWnd, 0x227);
    n = 0x14;
    n0 = 0x32;
    ret = ret + -0x16;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = off.right + -0x131;
  if (val < count) {
    pHVar2 = GetDlgItem(hWnd, 0x22c);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df0);
    pHVar2 = GetDlgItem(hWnd, 0x22c);
    n = 0x14;
    n0 = 0x32;
    ret = ret + -0x16;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = off.right + -0x168;
  if (val < count) {
    pHVar2 = GetDlgItem(hWnd, 0x229);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df0);
    pHVar2 = GetDlgItem(hWnd, 0x229);
    n = 0x14;
    n0 = 0x28;
    ret = ret + -0x16;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = off.right + -0x18e;
  if (val < count) {
    pHVar2 = GetDlgItem(hWnd, 0x22a);
    val = -9000;
    ret = -9000;
    n = 1;
    n0 = 1;
  } else {
    ret = *(int *)(app + 0xa1df0);
    pHVar2 = GetDlgItem(hWnd, 0x22a);
    n = 0xe;
    n0 = 0x23;
    ret = ret + -0x13;
  }
  MoveWindow(pHVar2, val, ret, n0, n, 1);
  val = off.right + -0x1b9;
  if (val < count) {
    pHVar2 = GetDlgItem(hWnd, 0x22b);
    val = -9000;
    count = -9000;
    n0 = 1;
    ret = 1;
  } else {
    count = *(int *)(app + 0xa1df0);
    pHVar2 = GetDlgItem(hWnd, 0x22b);
    n0 = 0x14;
    ret = 0x28;
    count = count + -0x16;
  }
  MoveWindow(pHVar2, val, count, ret, n0, 1);
  do {
    pHVar2 = GetDlgItem(hWnd, nIDDlgItem);
    BVar1 = IsWindowVisible(pHVar2);
    if (BVar1 != 0) {
      ShowWindow(pHVar2, 0);
      ShowWindow(pHVar2, 5);
    }
    nIDDlgItem++;
  } while (nIDDlgItem < 0x22e);
  return;
}
