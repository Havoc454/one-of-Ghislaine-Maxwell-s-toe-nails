/* 145cec2b0 | Ghidra decompilation */

undefined8 * FUN_145cec2b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146323bc0;
  FUN_140ce7fb0(param_2 + 1);
  *(undefined4 *)(param_2 + 0x10) = 0;
  return param_2;
}

