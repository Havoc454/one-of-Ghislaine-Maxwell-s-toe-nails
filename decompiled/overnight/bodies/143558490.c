/* 143558490 | Ghidra decompilation */

undefined8 * FUN_143558490(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  param_2[1] = 0x3f800000;
  param_2[2] = 0x3f80000000000000;
  param_2[3] = 0x3f80000000000000;
  *(undefined4 *)(param_2 + 4) = 0x3f800000;
  return param_2;
}

