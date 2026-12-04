/* 145a524f0 | Ghidra decompilation */

undefined8 * FUN_145a524f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146646b60;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_145922840(param_2 + 4);
  *(undefined4 *)(param_2 + 10) = 0;
  return param_2;
}

