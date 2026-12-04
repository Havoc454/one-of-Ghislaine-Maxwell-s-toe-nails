/* 142be87e0 | Ghidra decompilation */

undefined2 * FUN_142be87e0(undefined8 param_1,undefined2 *param_2)

{
  undefined2 *in_RAX;
  
  if (param_2 == (undefined2 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x402;
  *(undefined8 *)(param_2 + 1) = 0x1010101;
  *(undefined1 *)(param_2 + 5) = 0;
  return param_2;
}

