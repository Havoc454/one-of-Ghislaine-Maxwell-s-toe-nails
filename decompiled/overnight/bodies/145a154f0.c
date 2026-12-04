/* 145a154f0 | Ghidra decompilation */

undefined8 * FUN_145a154f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146647c70;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  FUN_145a15550(param_2 + 5);
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined1 *)(param_2 + 7) = 1;
  return param_2;
}

