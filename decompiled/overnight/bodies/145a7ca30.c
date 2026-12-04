/* 145a7ca30 | Ghidra decompilation */

undefined8 * FUN_145a7ca30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_1418b7700(param_2 + 2);
  *(undefined4 *)(param_2 + 0x14) = 0;
  *param_2 = &UNK_14636fd00;
  *(undefined4 *)(param_2 + 0x16) = 0x42c80000;
  return param_2;
}

