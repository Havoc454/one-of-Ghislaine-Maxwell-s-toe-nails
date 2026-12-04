/* 145a52590 | Ghidra decompilation */

undefined8 * FUN_145a52590(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14594d090();
  *param_2 = &UNK_146645b78;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined1 *)(param_2 + 10) = 0;
  return param_2;
}

