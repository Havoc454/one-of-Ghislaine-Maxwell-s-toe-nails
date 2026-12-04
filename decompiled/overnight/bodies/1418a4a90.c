/* 1418a4a90 | Ghidra decompilation */

void FUN_1418a4a90(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 1;
  param_2[8] = 1;
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0x10] = 0;
  *(undefined8 *)(param_2 + 0x14) = 0x4040000041200000;
  *(undefined4 *)(param_2 + 0x1c) = 0x40000000;
  *(undefined1 (*) [32])(param_2 + 0x20) = ZEXT832(0);
  *(undefined8 *)(param_2 + 0x3d) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0x13f800000;
  *(undefined8 *)(param_2 + 0x50) = 0x3f800000;
  *(undefined8 *)(param_2 + 0x84) = 0x3f80000000000000;
  *(undefined1 (*) [32])(param_2 + 0x60) = ZEXT832(0);
  *(undefined4 *)(param_2 + 0x7f) = 0;
  return;
}

