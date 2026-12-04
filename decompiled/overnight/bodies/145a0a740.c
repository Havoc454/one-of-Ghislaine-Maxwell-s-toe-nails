/* 145a0a740 | Ghidra decompilation */

undefined8 * FUN_145a0a740(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141912220();
  *param_2 = &UNK_146542a80;
  *(undefined4 *)(param_2 + 5) = 1;
  return param_2;
}

