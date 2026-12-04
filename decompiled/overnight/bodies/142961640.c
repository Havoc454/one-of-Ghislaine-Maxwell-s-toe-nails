/* 142961640 | Ghidra decompilation */

undefined8 * FUN_142961640(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar5._8_4_ = 0x3f800000;
  auVar5._0_8_ = 0x3f8000003f800000;
  auVar5._12_4_ = 0x3f800000;
  *param_2 = 0x3f80000043340000;
  param_2[1] = 0x4334000043340000;
  auVar3._8_4_ = 0x42b40000;
  auVar3._0_8_ = 0x42b4000042b40000;
  auVar4._12_4_ = 0x42b40000;
  auVar4._0_12_ = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  param_2[2] = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0x42b4000042b40000;
  *(undefined1 (*) [16])(param_2 + 3) = auVar2 << 0x20;
  uVar1 = vmovlps_avx(auVar5);
  param_2[5] = uVar1;
  *(undefined2 *)(param_2 + 6) = 0;
  return param_2;
}

