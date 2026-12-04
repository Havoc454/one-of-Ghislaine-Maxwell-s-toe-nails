/* 142067c20 | Ghidra decompilation */

undefined8 * FUN_142067c20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3f80000000000000;
  param_2[1] = 0xbf8000003fd9999a;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f4ccccd),0));
  param_2[2] = uVar1;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

