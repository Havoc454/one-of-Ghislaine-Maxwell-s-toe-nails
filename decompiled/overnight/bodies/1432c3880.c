/* 1432c3880 | Ghidra decompilation */

undefined8 * FUN_1432c3880(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  param_2[1] = 0x41a0000041a00000;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}

