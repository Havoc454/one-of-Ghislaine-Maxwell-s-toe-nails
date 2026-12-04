/* 145a1d6b0 | Ghidra decompilation */

void FUN_145a1d6b0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146324000;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined2 *)(param_2 + 4) = 0x100;
  *(undefined1 (*) [16])((longlong)param_2 + 0x24) = ZEXT816(0);
  *(undefined4 *)((longlong)param_2 + 0x34) = 0;
  return;
}

