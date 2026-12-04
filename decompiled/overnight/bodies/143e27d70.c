/* 143e27d70 | Ghidra decompilation */

void FUN_143e27d70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[1] = 0xbf8000003f800000;
  param_2[2] = 0xbf80000000000000;
  param_2[3] = 0x417000003f666666;
  param_2[4] = 0x4348000041f00000;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f000000),0));
  param_2[5] = uVar1;
  param_2[6] = 0x100003f800000;
  return;
}

