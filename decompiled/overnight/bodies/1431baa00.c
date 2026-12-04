/* 1431baa00 | Ghidra decompilation */

undefined8 * FUN_1431baa00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f0000003e99999a;
  param_2[1] = 0xbf800000bf800000;
  *(undefined4 *)(param_2 + 2) = 0xbf800000;
  return param_2;
}

