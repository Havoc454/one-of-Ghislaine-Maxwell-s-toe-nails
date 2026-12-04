/* 144619f50 | Ghidra decompilation */

void FUN_144619f50(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0x42480000;
  *(undefined4 *)(param_2 + 2) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x3f800000;
  *(undefined4 *)(param_2 + 3) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x3f800000;
  param_2[4] = 0;
  param_2[5] = 0x40a0000000001388;
  return;
}

