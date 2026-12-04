/* 144b80c50 | Ghidra decompilation */

undefined8 * FUN_144b80c50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140f22190();
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = &UNK_1466e1570;
  param_2[6] = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[7] = uVar1;
  *(undefined4 *)(param_2 + 8) = 0x3f800000;
  return param_2;
}

