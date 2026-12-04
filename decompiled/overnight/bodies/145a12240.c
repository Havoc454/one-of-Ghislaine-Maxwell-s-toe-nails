/* 145a12240 | Ghidra decompilation */

void FUN_145a12240(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[1] = 0xffffffff;
  *param_2 = &UNK_1464ecaa0;
  param_2[2] = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  return;
}

