/* 14363f520 | Ghidra decompilation */

void FUN_14363f520(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14647e330;
  param_2[1] = 0x200000002;
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3f8000003f000000;
  return;
}

