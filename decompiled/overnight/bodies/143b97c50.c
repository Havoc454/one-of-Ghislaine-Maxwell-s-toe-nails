/* 143b97c50 | Ghidra decompilation */

void FUN_143b97c50(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146531340;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  param_2[5] = 0;
  return;
}

