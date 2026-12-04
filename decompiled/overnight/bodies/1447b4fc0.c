/* 1447b4fc0 | Ghidra decompilation */

void FUN_1447b4fc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0x40c000003e800000;
    param_2[1] = 0x3d4ccccd00000000;
    uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
    param_2[2] = uVar1;
  }
  return;
}

