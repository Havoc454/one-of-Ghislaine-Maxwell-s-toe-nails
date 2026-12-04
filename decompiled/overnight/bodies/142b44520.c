/* 142b44520 | Ghidra decompilation */

undefined8 * FUN_142b44520(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = 0xadd23fffdd429612;
  param_2[1] = 0xa27f482b3e800000;
  return param_2;
}

