/* 142961510 | Ghidra decompilation */

undefined8 * FUN_142961510(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463062e0;
  param_2[1] = 0x300000003;
  param_2[2] = 0x300000003;
  param_2[3] = 0x100000001;
  param_2[4] = 0x200000003;
  param_2[5] = 0x100000002;
  param_2[6] = 0x100000001;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  return param_2 + 1;
}

