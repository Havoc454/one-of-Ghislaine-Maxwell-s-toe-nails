/* 14375f970 | Ghidra decompilation */

void FUN_14375f970(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x3fffff;
    *(undefined8 *)(param_2 + 0xc) = 0;
    param_2[0xe] = 0;
    *(undefined8 *)(param_2 + 0x10) = 0;
    *(undefined8 *)(param_2 + 9) = 0;
    *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
    param_2[0x12] = 0xffffffff;
    *(undefined8 *)(param_2 + 0x14) = 0;
    param_2[0x16] = 0;
    param_2[0x1a] = 0x1000000;
  }
  return;
}

