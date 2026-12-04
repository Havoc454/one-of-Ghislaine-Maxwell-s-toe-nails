/* 144d94830 | Ghidra decompilation */

undefined8 * FUN_144d94830(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f800000;
  param_2[1] = 0x3f80000000000000;
  param_2[2] = 0x3f80000000000000;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 10) = ZEXT816(0);
  return param_2;
}

