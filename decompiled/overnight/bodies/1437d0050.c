/* 1437d0050 | Ghidra decompilation */

undefined4 * FUN_1437d0050(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x101;
  *(undefined1 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  FUN_14493fff0(param_2 + 3);
  FUN_144940010(param_2 + 6);
  return param_2;
}

