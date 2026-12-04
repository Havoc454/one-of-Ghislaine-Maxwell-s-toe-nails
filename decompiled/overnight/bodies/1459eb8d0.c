/* 1459eb8d0 | Ghidra decompilation */

undefined8 * FUN_1459eb8d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14588ecd0();
  *param_2 = &UNK_14638b050;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}

