/* 1433f63f0 | Ghidra decompilation */

void FUN_1433f63f0(undefined8 param_1,undefined2 *param_2)

{
  if (param_2 == (undefined2 *)0x0) {
    return;
  }
  *param_2 = 0x100;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 4) = 0x300000002;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)((longlong)param_2 + 0x15) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0x101010000000001;
  *(undefined1 (*) [16])(param_2 + 0x14) = ZEXT816(0);
  *(undefined1 *)(param_2 + 0x1c) = 0;
  return;
}

