/* 140c12c40 | Ghidra decompilation */

void FUN_140c12c40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *param_2 = uVar1;
  param_2[1] = 0x246ff4c00;
  return;
}

