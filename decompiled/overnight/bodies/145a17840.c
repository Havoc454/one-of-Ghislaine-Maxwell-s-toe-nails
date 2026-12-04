/* 145a17840 | Ghidra decompilation */

void FUN_145a17840(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14647ea70;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  param_2[3] = 0;
  *(undefined2 *)(param_2 + 4) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x22) = 0;
  return;
}

