/* 142b78440 | Ghidra decompilation */

undefined8 * FUN_142b78440(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1410ff1c0();
  *param_2 = &UNK_146335810;
  param_2[6] = 0x3f800000;
  param_2[7] = 0x3f800000;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  param_2[8] = uVar1;
  return param_2;
}

