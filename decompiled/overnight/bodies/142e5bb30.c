/* 142e5bb30 | Ghidra decompilation */

undefined8 * FUN_142e5bb30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  param_2[1] = 0x3d4ccccd;
  param_2[2] = 0x43480000c3480000;
  param_2[3] = 0xc120000041200000;
  return param_2;
}

