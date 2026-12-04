/* 1436cd500 | Ghidra decompilation */

undefined8 * FUN_1436cd500(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x40800000),0));
  *param_2 = uVar1;
  *(undefined4 *)(param_2 + 1) = 0;
  return param_2;
}

