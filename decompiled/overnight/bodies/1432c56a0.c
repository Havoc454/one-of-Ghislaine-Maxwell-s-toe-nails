/* 1432c56a0 | Ghidra decompilation */

void FUN_1432c56a0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  return;
}

