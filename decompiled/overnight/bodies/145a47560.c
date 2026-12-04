/* 145a47560 | Ghidra decompilation */

undefined8 * FUN_145a47560(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466466a0;
  param_2[2] = 0x3f0000003f99999a;
  *(undefined1 *)(param_2 + 3) = 1;
  return param_2;
}

