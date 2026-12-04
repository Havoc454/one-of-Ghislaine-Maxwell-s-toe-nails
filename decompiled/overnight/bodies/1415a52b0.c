/* 1415a52b0 | Ghidra decompilation */

undefined2 * FUN_1415a52b0(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 2) = 0x40000000;
  return param_2;
}

