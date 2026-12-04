/* 1458faf80 | Ghidra decompilation */

undefined8 * FUN_1458faf80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463e4240;
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_1458fb010((longlong)param_2 + 0xc);
  param_2[3] = 0;
  param_2[4] = 0;
  FUN_1458faff0(param_2 + 5);
  FUN_1458faff0(param_2 + 8);
  FUN_1458faff0(param_2 + 0xb);
  *(undefined4 *)(param_2 + 0xe) = 0x3e800000;
  return param_2;
}

