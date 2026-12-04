/* 142c29b70 | Ghidra decompilation */

undefined4 * FUN_142c29b70(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0xbf800000),0));
  *(undefined8 *)(param_2 + 1) = uVar1;
  *(undefined8 *)(param_2 + 4) = 0;
  return param_2;
}

