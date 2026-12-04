/* 1458f0d50 | Ghidra decompilation */

undefined8 * FUN_1458f0d50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463e5830;
  param_2[1] = 0x100000000;
  *(undefined4 *)(param_2 + 2) = 2;
  FUN_1458f0dc0((longlong)param_2 + 0x14);
  FUN_1458f0dc0((longlong)param_2 + 0x24);
  FUN_1458f0dd0((longlong)param_2 + 0x34);
  FUN_1458f0dd0(param_2 + 8);
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0;
  return param_2;
}

