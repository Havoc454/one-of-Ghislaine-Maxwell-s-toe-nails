/* 1415f5450 | Ghidra decompilation */

void FUN_1415f5450(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)((longlong)param_2 + 5) = 0;
  *param_2 = 0;
  *(undefined4 *)((longlong)param_2 + 0xd) = 0x1010101;
  return;
}

