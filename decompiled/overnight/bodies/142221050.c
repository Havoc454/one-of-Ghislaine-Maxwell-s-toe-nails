/* 142221050 | Ghidra decompilation */

undefined8 * FUN_142221050(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0x3f80000000000000;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  param_2[6] = 0x3f8000003f800000;
  param_2[7] = 0;
  param_2[8] = 0xbc23d70a3f800000;
  *(undefined4 *)(param_2 + 9) = 0xbc23d70a;
  return param_2;
}

