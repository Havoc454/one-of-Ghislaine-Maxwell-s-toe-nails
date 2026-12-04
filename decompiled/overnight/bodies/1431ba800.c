/* 1431ba800 | Ghidra decompilation */

undefined8 * FUN_1431ba800(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f99999a40000000;
  param_2[1] = 0x403333333e99999a;
  param_2[2] = 0x3f0000003ecccccd;
  param_2[3] = 0x40c000003f800000;
  param_2[4] = 0x40c0000040c00000;
  param_2[5] = 0x3f33333300000000;
  param_2[6] = 0x3fc000003e99999a;
  param_2[7] = 0x3f19999a40600000;
  param_2[8] = 0x40900000;
  param_2[9] = 0x3f2666663f4ccccd;
  param_2[10] = 0x3fc000003f000000;
  param_2[0xb] = 0x409000004048f5c3;
  *(undefined4 *)(param_2 + 0xc) = 0x40c00000;
  return param_2;
}

