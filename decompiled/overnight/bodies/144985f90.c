/* 144985f90 | Ghidra decompilation */

undefined8 * FUN_144985f90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f0000003f000000;
  param_2[1] = 0x3fcccccd3fb33333;
  param_2[2] = 0x3f0000003f800000;
  param_2[3] = 0x3e4ccccd3d4ccccd;
  param_2[4] = 0x3f451eb83e99999a;
  FUN_140be1390(param_2 + 7);
  FUN_140be1390(param_2 + 0x15);
  FUN_140be1390(param_2 + 0x23);
  *(undefined4 *)(param_2 + 0x31) = 0;
  param_2[5] = 0xaba073ca0d537343;
  param_2[6] = 0xa891bd0e077d9fb9;
  return param_2;
}

