/* 145a3e600 | Ghidra decompilation */

undefined8 * FUN_145a3e600(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146648140;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}

