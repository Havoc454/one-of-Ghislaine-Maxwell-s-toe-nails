/* 140c4ac50 | Ghidra decompilation */

void FUN_140c4ac50(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  param_2[6] = 0;
  return;
}

