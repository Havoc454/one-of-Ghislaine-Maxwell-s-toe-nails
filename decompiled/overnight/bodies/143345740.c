/* 143345740 | Ghidra decompilation */

void FUN_143345740(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[1] = 0xffffffffffffffff;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0xe00000000;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  return;
}

