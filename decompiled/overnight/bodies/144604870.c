/* 144604870 | Ghidra decompilation */

undefined8 * FUN_144604870(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[1] = uVar1;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}

