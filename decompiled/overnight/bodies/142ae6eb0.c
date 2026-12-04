/* 142ae6eb0 | Ghidra decompilation */

undefined8 * FUN_142ae6eb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_142ae6af0();
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *param_2 = &UNK_1463238f0;
  param_2[5] = 1;
  *(undefined4 *)(param_2 + 6) = 9;
  return param_2;
}

