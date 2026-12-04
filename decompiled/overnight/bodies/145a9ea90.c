/* 145a9ea90 | Ghidra decompilation */

undefined8 * FUN_145a9ea90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  FUN_1418b7700(param_2 + 4);
  *(undefined4 *)(param_2 + 0x16) = 0;
  *param_2 = &UNK_14636fb80;
  param_2[0x19] = 0;
  *(undefined4 *)(param_2 + 0x18) = 0x9c14a6a8;
  return param_2;
}

