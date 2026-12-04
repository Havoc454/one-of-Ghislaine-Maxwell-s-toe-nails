/* 142dd2a50 | Ghidra decompilation */

undefined8 * FUN_142dd2a50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xbf80000000000000;
  param_2[1] = 0x3f80000000000000;
  *(undefined4 *)(param_2 + 2) = 0;
  return param_2;
}

