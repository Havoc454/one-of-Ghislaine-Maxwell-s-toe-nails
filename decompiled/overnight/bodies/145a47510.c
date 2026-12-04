/* 145a47510 | Ghidra decompilation */

undefined8 * FUN_145a47510(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466467e0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return param_2;
}

