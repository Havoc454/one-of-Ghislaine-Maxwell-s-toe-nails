/* 1428dd8d0 | Ghidra decompilation */

undefined4 * FUN_1428dd8d0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f000000;
  param_2[1] = 0x3f000000;
  param_2[2] = 0x3f000000;
  param_2[3] = 0x3f000000;
  *(undefined1 *)(param_2 + 4) = 0;
  return param_2;
}

