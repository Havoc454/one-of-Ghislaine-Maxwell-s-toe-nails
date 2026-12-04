/* 143612200 | Ghidra decompilation */

undefined2 * FUN_143612200(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  *(undefined4 *)(param_2 + 2) = 0x3e800000;
  return param_2;
}

