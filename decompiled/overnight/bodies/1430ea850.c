/* 1430ea850 | Ghidra decompilation */

undefined8 * FUN_1430ea850(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f800000;
  *(undefined4 *)(param_2 + 1) = 0;
  return param_2;
}

