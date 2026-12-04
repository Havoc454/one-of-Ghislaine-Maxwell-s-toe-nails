/* 140cdc4b0 | Ghidra decompilation */

void FUN_140cdc4b0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  param_2[6] = 0;
  *(undefined8 *)(param_2 + 7) = 0x100000001;
  return;
}

