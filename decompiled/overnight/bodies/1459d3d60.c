/* 1459d3d60 | Ghidra decompilation */

undefined8 * FUN_1459d3d60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465d8760;
  param_2[2] = 0x3f4000003fe00000;
  param_2[3] = 0x3f80000040000000;
  return param_2 + 2;
}

