/* 143e2dfc0 | Ghidra decompilation */

undefined4 * FUN_143e2dfc0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  param_2[8] = 0x3f800000;
  param_2[9] = 0x3f800000;
  param_2[10] = 0x3f800000;
  param_2[0xb] = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 0xc) = ZEXT816(0);
  return param_2;
}

