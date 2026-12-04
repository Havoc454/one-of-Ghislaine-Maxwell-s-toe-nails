/* 144287b20 | Ghidra decompilation */

void FUN_144287b20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1465c38b0;
  param_2[1] = 0x3f800000;
  param_2[2] = 0x3f800000;
  param_2[3] = 0x3f800000;
  param_2[4] = 0x3f800000;
  param_2[5] = 0x3f800000;
  param_2[6] = 0x3f800000;
  param_2[7] = 0x3f800000;
  param_2[8] = 0x3f800000;
  param_2[9] = 0x3f800000;
  param_2[10] = 0x3f800000;
  param_2[0xb] = 0x3f800000;
  param_2[0xc] = 0x3f800000;
  param_2[0xd] = 0x3f800000;
  param_2[0xe] = 0x3f800000;
  param_2[0xf] = 0x3f800000;
  param_2[0x10] = 0x3f800000;
  param_2[0x11] = 0x3f800000;
  param_2[0x12] = 0x3f800000;
  param_2[0x13] = 0x3f800000;
  param_2[0x14] = 0x3f800000;
  param_2[0x15] = 0x3f800000;
  param_2[0x16] = 0x3f800000;
  param_2[0x17] = 0x3f800000;
  param_2[0x18] = 0x3f800000;
  param_2[0x19] = 0x3f800000;
  param_2[0x1a] = 0x3f8000003f800000;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  param_2[0x1b] = uVar1;
  return;
}

