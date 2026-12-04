/* 145a01840 | Ghidra decompilation */

void FUN_145a01840(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e1800;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  param_2[4] = 0;
  return;
}

