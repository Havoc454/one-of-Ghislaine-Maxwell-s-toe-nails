/* 145a51d20 | Ghidra decompilation */

undefined8 * FUN_145a51d20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141788d50();
  *param_2 = &UNK_14634a670;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  return param_2;
}

