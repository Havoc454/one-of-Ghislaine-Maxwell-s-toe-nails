/* 141fdc4f0 | Ghidra decompilation */

undefined8 * FUN_141fdc4f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined2 *)(param_2 + 1) = 0;
  *param_2 = 0;
  return param_2;
}

