/* 1457d8cb0 | Ghidra decompilation */

undefined8 * FUN_1457d8cb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x200000005;
  param_2[1] = 0x800000005;
  return param_2;
}

