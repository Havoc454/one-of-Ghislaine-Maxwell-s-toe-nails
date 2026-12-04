/* 144d948c0 | Ghidra decompilation */

undefined8 * FUN_144d948c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f800000;
  param_2[1] = 0x3f80000000000000;
  param_2[2] = 0x3f80000000000000;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0x3f800000;
  Import_memset_145f40580(param_2 + 6,0,0x21c);
  return param_2;
}

