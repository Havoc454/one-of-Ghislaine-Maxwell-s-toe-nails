/* 143e31bb0 | Ghidra decompilation */

undefined8 * FUN_143e31bb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xbf80000000000000;
  param_2[1] = 0xbf80000000000000;
  param_2[2] = 0xbf800000bf800000;
  param_2[3] = 0xbf800000;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  return param_2;
}

