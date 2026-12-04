/* 142514280 | Ghidra decompilation */

void FUN_142514280(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined4 *)((longlong)param_2 + 0xb) = 0;
  *(undefined1 *)((longlong)param_2 + 0xf) = 1;
  return;
}

