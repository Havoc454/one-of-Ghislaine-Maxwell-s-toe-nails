/* 143e51700 | Ghidra decompilation */

void FUN_143e51700(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT832(0);
  param_2[0x12] = 0xffffffff;
  *(undefined8 *)(param_2 + 0x14) = 0;
  param_2[0x16] = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  param_2[0x1a] = 0;
  return;
}

