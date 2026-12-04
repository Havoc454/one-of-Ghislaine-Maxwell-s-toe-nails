/* 142aeb130 | Ghidra decompilation */

void FUN_142aeb130(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x20200000000;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined4 *)((longlong)param_2 + 0xc) = 0;
  return;
}

