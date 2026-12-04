/* 145a474c0 | Ghidra decompilation */

undefined8 * FUN_145a474c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146646910;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  return param_2;
}

