/* 1440ae570 | Ghidra decompilation */

undefined1
FUN_1440ae570(undefined8 param_1,undefined8 *param_2,ulonglong *param_3,ulonglong *param_4,
             float param_5)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  auVar3._8_8_ = 0;
  auVar3._0_8_ = *param_4;
  uVar1 = *param_3;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar1;
  auVar3 = vsubps_avx(auVar3,auVar4);
  auVar5._0_4_ = auVar3._0_4_ * param_5 + (float)uVar1;
  auVar5._4_4_ = auVar3._4_4_ * param_5 + (float)(uVar1 >> 0x20);
  auVar5._8_4_ = auVar3._8_4_ * param_5 + 0.0;
  auVar5._12_4_ = auVar3._12_4_ * param_5 + 0.0;
  uVar2 = vmovlps_avx(auVar5);
  *param_2 = uVar2;
  return 1;
}

