/* 145a2a3b0 | Ghidra decompilation */

void FUN_145a2a3b0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1464761d0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined2 *)((longlong)param_2 + 0x2c) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x2e) = 1;
  return;
}

