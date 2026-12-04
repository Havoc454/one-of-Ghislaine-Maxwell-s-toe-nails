/* 144352780 | Ghidra decompilation */

undefined8 * FUN_144352780(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x200000004;
  param_2[1] = 0xffffffff;
  param_2[2] = 0;
  return param_2;
}

