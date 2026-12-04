/* 142fcf860 | Ghidra decompilation */

undefined8 * FUN_142fcf860(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1418ce900();
  *param_2 = &UNK_1463b4410;
  param_2[0xc] = 0xbf80000000000000;
  *(undefined4 *)(param_2 + 0xd) = 0xbf800000;
  return param_2;
}

