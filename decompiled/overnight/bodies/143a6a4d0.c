/* 143a6a4d0 | Ghidra decompilation */

void FUN_143a6a4d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined2 *)((longlong)param_2 + 0xc) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0xe) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  return;
}

