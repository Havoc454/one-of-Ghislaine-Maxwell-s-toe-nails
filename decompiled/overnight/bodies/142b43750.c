/* 142b43750 | Ghidra decompilation */

undefined8 * FUN_142b43750(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3ecccccd3ecccccd;
  param_2[1] = 0x3f8000003ecccccd;
  param_2[2] = 0x3f8000003f800000;
  param_2[3] = 0x3f8000003f19999a;
  param_2[4] = 0x3ecccccd3ecccccd;
  param_2[5] = 0x3f19999a3f19999a;
  return param_2;
}

