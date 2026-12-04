/* 14378c7b0 | Ghidra decompilation */

void FUN_14378c7b0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *(undefined2 *)(param_2 + 1) = 0;
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  param_2[4] = 0x3f800000;
  *(undefined2 *)(param_2 + 5) = 0;
  *(undefined1 *)((longlong)param_2 + 0x16) = 0;
  return;
}

