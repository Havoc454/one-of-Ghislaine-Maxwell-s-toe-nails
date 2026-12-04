/* 14256d900 | Ghidra decompilation */

undefined8 * FUN_14256d900(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  FUN_14002fc20(param_2 + 4);
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  FUN_1418edaf0(param_2);
  return param_2;
}

