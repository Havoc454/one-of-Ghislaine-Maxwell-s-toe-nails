/* 145a4dcc0 | Ghidra decompilation */

void FUN_145a4dcc0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146477eb0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x3f8000003f400000;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x3f8000003f800000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x3f800000;
  return;
}

