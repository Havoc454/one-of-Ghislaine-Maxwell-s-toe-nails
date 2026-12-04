/* 145a35a70 | Ghidra decompilation */

void FUN_145a35a70(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146384cd8;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 *)(param_2 + 6) = 0;
  return;
}

