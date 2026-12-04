/* 145a82460 | Ghidra decompilation */

void FUN_145a82460(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146559760;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x3f80000000000000;
  *(undefined2 *)((longlong)param_2 + 0x34) = 0;
  *(undefined1 *)((longlong)param_2 + 0x36) = 1;
  *(undefined8 *)((longlong)param_2 + 0x37) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  return;
}

