/* 142e5a9e0 | Ghidra decompilation */

undefined8 * FUN_142e5a9e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *param_2 = uVar1;
  return param_2;
}

