/* 145e0d5d0 | Ghidra decompilation */

void FUN_145e0d5d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1465e5b10;
  param_2[2] = 0;
  param_2[3] = 0xff7fffff00000000;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined4 *)(param_2 + 8) = 1;
  return;
}

