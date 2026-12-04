/* 142b785b0 | Ghidra decompilation */

undefined8 * FUN_142b785b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1410ff1c0();
  *param_2 = &UNK_146335800;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  param_2[6] = uVar1;
  *(undefined4 *)(param_2 + 7) = 0;
  return param_2;
}

