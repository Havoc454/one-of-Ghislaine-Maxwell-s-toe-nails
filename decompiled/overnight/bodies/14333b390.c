/* 14333b390 | Ghidra decompilation */

undefined8 * FUN_14333b390(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419fdcd0();
  *param_2 = &UNK_1463f8c50;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xb] = 0;
  *(undefined8 *)((longlong)param_2 + 0x5d) = 0;
  return param_2;
}

