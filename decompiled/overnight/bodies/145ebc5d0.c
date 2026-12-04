/* 145ebc5d0 | Ghidra decompilation */

void FUN_145ebc5d0(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 != (undefined1 (*) [32])0x0) {
    *param_2 = ZEXT832(0);
    *(undefined8 *)param_2[1] = 0xbf8000003f800000;
    *(undefined8 *)(param_2[1] + 8) = 0x3f800000bf800000;
    *(undefined8 *)(param_2[1] + 0x10) = 0x3f8000003f800000;
    *(undefined8 *)(param_2[1] + 0x18) = 0xbf800000bf800000;
  }
  return;
}

