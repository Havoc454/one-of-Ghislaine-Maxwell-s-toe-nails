/* 14185a800 | Ghidra decompilation */

undefined4 * FUN_14185a800(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  FUN_14185a840(param_2 + 2);
  param_2[0xc] = 0;
  return param_2;
}

