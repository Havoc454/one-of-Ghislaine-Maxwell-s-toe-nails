/* 143e32160 | Ghidra decompilation */

void FUN_143e32160(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined1 *)(param_2 + 2) = 1;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3dae147bbf800000;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  *param_2 = 0x8451f94f8451f94f;
  param_2[1] = 0x100008451f94f;
  return;
}

