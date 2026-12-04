/* 143e2b920 | Ghidra decompilation */

undefined8 * FUN_143e2b920(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f8000003f99999a;
  param_2[1] = 0x3f0000003fc00000;
  param_2[2] = 0x4220000041a00000;
  param_2[5] = 0;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  return param_2;
}

