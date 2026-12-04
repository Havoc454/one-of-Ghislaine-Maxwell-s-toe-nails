/* 145a1d970 | Ghidra decompilation */

void FUN_145a1d970(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e0f80;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *(undefined4 *)(param_2 + 6) = 0;
  return;
}

