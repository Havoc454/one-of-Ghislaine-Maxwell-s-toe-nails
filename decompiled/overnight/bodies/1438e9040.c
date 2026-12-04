/* 1438e9040 | Ghidra decompilation */

void FUN_1438e9040(longlong *param_1,uint param_2)

{
  undefined1 auVar1 [16];
  undefined1 (*pauVar2) [16];
  undefined1 (*pauVar3) [16];
  undefined1 auVar4 [16];
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  pauVar2 = (undefined1 (*) [16])param_1[1];
  pauVar3 = *(undefined1 (**) [16])(*(longlong *)(*param_1 + 0xd0) + (ulonglong)param_2 * 0x18);
  auVar1 = *pauVar3;
  auVar4 = vinsertps_avx(auVar1,auVar1,0xeb);
  auVar8._0_4_ = auVar4._0_4_ + auVar1._0_4_;
  auVar8._4_4_ = auVar4._4_4_ + auVar1._4_4_;
  auVar8._8_4_ = auVar4._8_4_ + auVar1._8_4_;
  auVar8._12_4_ = auVar4._12_4_ + auVar1._12_4_;
  fVar5 = **(float **)(*(longlong *)(*param_1 + 0xc0) + (ulonglong)*(uint *)pauVar3[1] * 0x40) * 0.5
  ;
  auVar9._4_4_ = fVar5;
  auVar9._0_4_ = fVar5;
  auVar9._8_4_ = fVar5;
  auVar9._12_4_ = fVar5;
  auVar1 = vblendps_avx(auVar1,auVar9,8);
  auVar4 = vsubps_avx(auVar1,auVar9);
  auVar4 = vminps_avx(auVar4,*pauVar2);
  auVar6._0_4_ = auVar1._0_4_ + fVar5;
  auVar6._4_4_ = auVar1._4_4_ + fVar5;
  auVar6._8_4_ = auVar1._8_4_ + fVar5;
  auVar6._12_4_ = auVar1._12_4_ + fVar5;
  *pauVar2 = auVar4;
  auVar1 = vmaxps_avx(auVar6,pauVar2[1]);
  pauVar2[1] = auVar1;
  auVar1 = vblendps_avx(auVar8,auVar9,8);
  pauVar2 = (undefined1 (*) [16])param_1[1];
  auVar4 = vsubps_avx(auVar1,auVar9);
  auVar7._0_4_ = auVar1._0_4_ + fVar5;
  auVar7._4_4_ = auVar1._4_4_ + fVar5;
  auVar7._8_4_ = auVar1._8_4_ + fVar5;
  auVar7._12_4_ = auVar1._12_4_ + fVar5;
  auVar1 = vminps_avx(auVar4,*pauVar2);
  *pauVar2 = auVar1;
  auVar1 = vmaxps_avx(auVar7,pauVar2[1]);
  pauVar2[1] = auVar1;
  return;
}

