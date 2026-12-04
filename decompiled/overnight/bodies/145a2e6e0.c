/* 145a2e6e0 | Ghidra decompilation */

void FUN_145a2e6e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *param_2 = &UNK_1463e4cc0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0x4cf42b8c;
  return;
}

