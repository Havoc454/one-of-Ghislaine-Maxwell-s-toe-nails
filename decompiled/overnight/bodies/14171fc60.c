/* 14171fc60 | Ghidra decompilation */

undefined8 * FUN_14171fc60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  param_2[1] = 0x3f80000000000000;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}

