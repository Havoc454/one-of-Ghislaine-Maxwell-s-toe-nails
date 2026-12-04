/* 143e2f780 | Ghidra decompilation */

void FUN_143e2f780(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined8 *)(param_2 + 0xc) = 0x3f8000003c23d70a;
  *(undefined2 *)(param_2 + 0xe) = 0x100;
  *(undefined8 *)(param_2 + 0xf) = 0x40a000003e4ccccd;
  *(undefined1 *)(param_2 + 0x11) = 0;
  param_2[0x12] = 3000;
  *(undefined1 *)(param_2 + 0x13) = 1;
  param_2[0x14] = 6;
  *(undefined1 *)(param_2 + 0x15) = 0;
  param_2[0x16] = 0;
  return;
}

