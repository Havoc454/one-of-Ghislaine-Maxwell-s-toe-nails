/* 145a11f40 | Ghidra decompilation */

void FUN_145a11f40(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e16e0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 *)((longlong)param_2 + 0x34) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x1d) = ZEXT816(0);
  return;
}

