/* 143e51190 | Ghidra decompilation */

void FUN_143e51190(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT832(0);
  *(undefined8 *)(param_2 + 0x10) = 0x3f800000;
  *(undefined8 *)(param_2 + 0x12) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 0x14) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1a) = 0x3f800000;
  param_2[0x20] = 0;
  *(undefined1 (*) [16])(param_2 + 0x1c) = ZEXT816(0);
  return;
}

