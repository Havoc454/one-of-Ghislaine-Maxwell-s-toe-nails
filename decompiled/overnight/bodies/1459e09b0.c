/* 1459e09b0 | Ghidra decompilation */

void FUN_1459e09b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463d3590;
  param_2[1] = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  param_2[2] = uVar1;
  return;
}

