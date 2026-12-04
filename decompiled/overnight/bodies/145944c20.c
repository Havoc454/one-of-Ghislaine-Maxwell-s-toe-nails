/* 145944c20 | Ghidra decompilation */

undefined8 * FUN_145944c20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145944c70();
  *param_2 = &UNK_1466467d0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0xbf800000),0));
  param_2[4] = uVar1;
  *(undefined4 *)(param_2 + 5) = 0x3f800000;
  return param_2;
}

