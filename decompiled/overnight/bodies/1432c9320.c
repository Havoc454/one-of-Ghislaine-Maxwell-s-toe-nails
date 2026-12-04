/* 1432c9320 | Ghidra decompilation */

undefined8 * FUN_1432c9320(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x200000000;
  param_2[1] = 0x200000002;
  param_2[2] = 0x100000002;
  param_2[3] = 0x3200000001;
  *(undefined4 *)(param_2 + 4) = 0x32;
  return param_2;
}

