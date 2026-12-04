/* 14277bac0 | Ghidra decompilation */

undefined8 * FUN_14277bac0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0xff030000;
  FUN_1451e8820();
  return param_2;
}

