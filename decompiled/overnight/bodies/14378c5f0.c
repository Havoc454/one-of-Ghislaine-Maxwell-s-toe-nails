/* 14378c5f0 | Ghidra decompilation */

undefined2 * FUN_14378c5f0(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  return param_2;
}

