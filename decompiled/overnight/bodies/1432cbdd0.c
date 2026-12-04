/* 1432cbdd0 | Ghidra decompilation */

undefined8 * FUN_1432cbdd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141858ed0();
  *param_2 = &UNK_1463e3db0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  param_2[3] = uVar1;
  param_2[2] = 0x2deefadd;
  return param_2;
}

