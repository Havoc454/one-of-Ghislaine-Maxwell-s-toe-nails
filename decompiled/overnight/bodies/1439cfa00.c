/* 1439cfa00 | Ghidra decompilation */

undefined8 * FUN_1439cfa00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  param_2[1] = 0x3f80000000000000;
  param_2[2] = 0x3e80000000000000;
  param_2[3] = 0xbf800000bf800000;
  param_2[4] = 0xbf800000;
  param_2[5] = 0x3f80000000000000;
  param_2[8] = 0;
  *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  FUN_140e06730(param_2 + 9);
  return param_2;
}

