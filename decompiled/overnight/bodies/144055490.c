/* 144055490 | Ghidra decompilation */

undefined8 * FUN_144055490(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f40000041000000;
  param_2[1] = 0x3f8000003f800000;
  param_2[2] = 0x40c0000000000000;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

