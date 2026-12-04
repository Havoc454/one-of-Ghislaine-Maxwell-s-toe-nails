/* 14380dba0 | Ghidra decompilation */

void FUN_14380dba0(undefined8 *param_1,uint param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  longlong lVar3;
  float *pfVar4;
  undefined1 (*pauVar5) [16];
  undefined1 auVar6 [16];
  undefined1 in_ZMM0 [64];
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  lVar3 = param_1[2];
  fVar7 = 0.0;
  pauVar5 = *(undefined1 (**) [16])(*(longlong *)*param_1 + (ulonglong)param_2 * 0x18);
  auVar1 = *pauVar5;
  uVar2 = *(uint *)pauVar5[1];
  auVar10 = vinsertps_avx(in_ZMM0._0_16_,auVar1,0xeb);
  auVar6._0_4_ = auVar10._0_4_ + auVar1._0_4_;
  auVar6._4_4_ = auVar10._4_4_ + auVar1._4_4_;
  auVar6._8_4_ = auVar10._8_4_ + auVar1._8_4_;
  auVar6._12_4_ = auVar10._12_4_ + auVar1._12_4_;
  if (((int)uVar2 < (int)(uint)*(ushort *)(*(longlong *)param_1[1] + 200)) &&
     (pfVar4 = *(float **)(*(longlong *)(*(longlong *)param_1[1] + 0xc0) + (ulonglong)uVar2 * 0x40),
     pfVar4 != (float *)0x0)) {
    fVar7 = *pfVar4;
  }
  auVar8._0_4_ = fVar7 * 0.5;
  auVar8._4_4_ = fVar7 * 0.5;
  auVar8._8_4_ = fVar7 * 0.0;
  auVar8._12_4_ = fVar7 * 0.5;
  auVar1 = vsubps_avx(auVar1,auVar8);
  auVar10 = vminps_avx(auVar1,*(undefined1 (*) [16])(lVar3 + 0x3b0));
  auVar1 = vmaxps_avx(auVar1,*(undefined1 (*) [16])(lVar3 + 0x3c0));
  auVar9._0_4_ = auVar8._0_4_ + auVar6._0_4_;
  auVar9._4_4_ = auVar8._4_4_ + auVar6._4_4_;
  auVar9._8_4_ = auVar8._8_4_ + auVar6._8_4_;
  auVar9._12_4_ = auVar8._12_4_ + auVar6._12_4_;
  auVar10 = vminps_avx(auVar9,auVar10);
  auVar1 = vmaxps_avx(auVar9,auVar1);
  *(undefined1 (*) [16])(lVar3 + 0x3b0) = auVar10;
  *(undefined1 (*) [16])(lVar3 + 0x3c0) = auVar1;
  *(undefined4 *)(lVar3 + 0xd0) = 10;
  pauVar5 = (undefined1 (*) [16])param_1[3];
  pfVar4 = (float *)param_1[4];
  auVar1 = vsubps_avx(auVar6,*pauVar5);
  auVar10._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar10._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar10._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar10._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar10,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  if (auVar1._0_4_ < *pfVar4) {
    *(undefined1 (*) [16])(lVar3 + 0x30) = auVar6;
    pfVar4 = (float *)param_1[4];
    *pfVar4 = auVar1._0_4_;
    pauVar5 = (undefined1 (*) [16])param_1[3];
  }
  auVar1 = vsubps_avx(auVar6,pauVar5[1]);
  auVar11._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar11._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar11._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar11._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar11,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  if (auVar1._0_4_ < pfVar4[1]) {
    *(undefined1 (*) [16])(lVar3 + 0x40) = auVar6;
    pfVar4 = (float *)param_1[4];
    pfVar4[1] = auVar1._0_4_;
    pauVar5 = (undefined1 (*) [16])param_1[3];
  }
  auVar1 = vsubps_avx(auVar6,pauVar5[2]);
  auVar12._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar12._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar12._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar12._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar12,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  if (auVar1._0_4_ < pfVar4[2]) {
    *(undefined1 (*) [16])(lVar3 + 0x50) = auVar6;
    pfVar4 = (float *)param_1[4];
    pfVar4[2] = auVar1._0_4_;
    pauVar5 = (undefined1 (*) [16])param_1[3];
  }
  auVar1 = vsubps_avx(auVar6,pauVar5[3]);
  auVar13._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar13._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar13._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar13._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar13,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  if (auVar1._0_4_ < pfVar4[3]) {
    *(undefined1 (*) [16])(lVar3 + 0x60) = auVar6;
    pfVar4 = (float *)param_1[4];
    pfVar4[3] = auVar1._0_4_;
    pauVar5 = (undefined1 (*) [16])param_1[3];
  }
  auVar1 = vsubps_avx(auVar6,pauVar5[4]);
  auVar14._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar14._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar14._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar14._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar14,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  if (auVar1._0_4_ < pfVar4[4]) {
    *(undefined1 (*) [16])(lVar3 + 0x70) = auVar6;
    pfVar4 = (float *)param_1[4];
    pfVar4[4] = auVar1._0_4_;
    pauVar5 = (undefined1 (*) [16])param_1[3];
  }
  auVar1 = vsubps_avx(auVar6,pauVar5[5]);
  auVar15._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar15._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar15._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar15._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar15,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  if (auVar1._0_4_ < pfVar4[5]) {
    *(undefined1 (*) [16])(lVar3 + 0x80) = auVar6;
    pfVar4 = (float *)param_1[4];
    pfVar4[5] = auVar1._0_4_;
    pauVar5 = (undefined1 (*) [16])param_1[3];
  }
  auVar1 = vsubps_avx(auVar6,pauVar5[6]);
  auVar16._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar16._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar16._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar16._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar16,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  if (auVar1._0_4_ < pfVar4[6]) {
    *(undefined1 (*) [16])(lVar3 + 0x90) = auVar6;
    pfVar4 = (float *)param_1[4];
    pfVar4[6] = auVar1._0_4_;
    pauVar5 = (undefined1 (*) [16])param_1[3];
  }
  auVar1 = vsubps_avx(auVar6,pauVar5[7]);
  auVar17._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar17._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar17._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar17._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar17,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  if (auVar1._0_4_ < pfVar4[7]) {
    *(undefined1 (*) [16])(lVar3 + 0xa0) = auVar6;
    pfVar4 = (float *)param_1[4];
    pfVar4[7] = auVar1._0_4_;
    pauVar5 = (undefined1 (*) [16])param_1[3];
  }
  auVar1 = vsubps_avx(auVar6,pauVar5[8]);
  auVar18._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar18._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar18._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar18._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar18,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  if (auVar1._0_4_ < pfVar4[8]) {
    *(undefined1 (*) [16])(lVar3 + 0xb0) = auVar6;
    pfVar4 = (float *)param_1[4];
    pfVar4[8] = auVar1._0_4_;
    pauVar5 = (undefined1 (*) [16])param_1[3];
  }
  auVar1 = vsubps_avx(auVar6,pauVar5[9]);
  auVar19._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar19._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar19._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar19._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vblendps_avx(auVar19,ZEXT816(0),8);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  auVar1 = vhaddps_avx(auVar1,auVar1);
  if (auVar1._0_4_ < pfVar4[9]) {
    *(undefined1 (*) [16])(lVar3 + 0xc0) = auVar6;
    *(float *)(param_1[4] + 0x24) = auVar1._0_4_;
  }
  return;
}

