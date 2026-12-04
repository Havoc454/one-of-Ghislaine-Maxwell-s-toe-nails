/* 145a17a80 | Ghidra decompilation */

void FUN_145a17a80(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_146643df0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  return;
}

