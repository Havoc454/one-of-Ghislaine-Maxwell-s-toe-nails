/* 145cf3a20 | Ghidra decompilation */

undefined4 * FUN_145cf3a20(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xbf800000;
  param_2[1] = 0xbf800000;
  param_2[2] = 0xbf800000;
  param_2[3] = 0xbf800000;
  return param_2;
}

