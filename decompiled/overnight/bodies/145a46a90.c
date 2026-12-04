/* 145a46a90 | Ghidra decompilation */

undefined8 * FUN_145a46a90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419bb5e0();
  *param_2 = &UNK_14638b0e0;
  param_2[5] = 0x4020000041200000;
  *(undefined1 *)(param_2 + 6) = 1;
  return param_2;
}

