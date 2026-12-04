/* 1432d14e0 | Ghidra decompilation */

undefined4 * FUN_1432d14e0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *(undefined2 *)(param_2 + 1) = 0;
  *param_2 = 0;
  return param_2;
}

