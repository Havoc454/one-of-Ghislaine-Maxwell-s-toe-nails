/* 142fce050 | Ghidra decompilation */

undefined8 * FUN_142fce050(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0xbf800000),0));
  *param_2 = uVar1;
  param_2[1] = 0;
  param_2[2] = 1;
  return param_2;
}

