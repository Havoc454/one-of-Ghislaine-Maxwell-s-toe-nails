/* 141fa90d0 | Ghidra decompilation */

undefined4 * FUN_141fa90d0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  param_2[8] = 0;
  Call_140a0ef20_141922a80(param_2 + 9);
  *(undefined8 *)(param_2 + 0xe) = 0;
  param_2[0x10] = 0;
  *(undefined1 *)(param_2 + 0xc) = 1;
  return param_2;
}

