/* 143338620 | Ghidra decompilation */

undefined4 * FUN_143338620(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined2 *)(param_2 + 1) = 0xffff;
  param_2[2] = 0xffffffff;
  return param_2;
}

