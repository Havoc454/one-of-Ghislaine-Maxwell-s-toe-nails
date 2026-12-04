/* 14253c0f0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014159e95d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14253c0f0(float *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  char cVar11;
  ulonglong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 aauStack_98 [4] [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar12 = (ulonglong)(((uint)param_1[0xe] & 0xffff) << 4);
  if ((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar12) ==
       (short)((uint)param_1[0xe] >> 0x10)) &&
     (lVar1 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar12), lVar1 != 0)) {
    uVar2 = *(undefined8 *)(param_1 + 10);
    cVar11 = FUN_14159e9d0(uVar2);
    if ((cVar11 == '\0') && (cVar11 = FUN_14159ea30(uVar2), cVar11 == '\0')) {
      bVar10 = false;
    }
    else {
      bVar10 = true;
    }
    if (bVar10) {
      fVar15 = 600.0;
    }
    else {
      fVar15 = param_1[0x11] * param_1[0x10];
    }
    uStack_48 = 0x3f800000;
    uStack_44 = 0x3f800000;
    uStack_40 = 0x3f800000;
    uStack_3c = 0x3f800000;
    uStack_a8 = *(undefined8 *)param_1;
    uStack_a0 = *(undefined8 *)(param_1 + 2);
    auVar13 = *(undefined1 (*) [16])(lVar1 + 0x80);
    auVar14 = vpunpckhwd_avx(auVar13,auVar13);
    auVar14 = vpsrad_avx(auVar14,0x10);
    auVar14 = vcvtdq2ps_avx(auVar14);
    auVar14 = vshufpd_avx(auVar14,auVar14,3);
    auStack_58._0_4_ = auVar14._0_4_ * 32.0 + auVar13._0_4_ + param_1[4];
    auStack_58._4_4_ = auVar14._4_4_ * 32.0 + auVar13._4_4_ + param_1[5];
    auStack_58._8_4_ = auVar14._8_4_ * 0.0 + auVar13._8_4_ + param_1[6];
    auStack_58._12_4_ = auVar14._12_4_ * 0.0 + auVar13._12_4_ + param_1[7];
    FUN_14159ea90(*(undefined8 *)(param_1 + 0xe),auStack_58,&uStack_a8,fVar15,&uStack_48,0,
                  *(undefined1 *)(param_1 + 0x14),param_1[0x13],0);
    if (!bVar10 && *(longlong *)(param_1 + 10) != 0) {
      fVar6 = *param_1;
      fVar7 = param_1[1];
      fVar8 = param_1[2];
      fVar9 = param_1[3];
      auVar13._0_4_ = fVar6 * fVar6;
      auVar13._4_4_ = fVar7 * fVar7;
      auVar13._8_4_ = fVar8 * fVar8;
      auVar13._12_4_ = fVar9 * fVar9;
      auVar13 = vblendps_avx(auVar13,ZEXT816(0),8);
      auVar13 = vhaddps_avx(auVar13,auVar13);
      auVar13 = vhaddps_avx(auVar13,auVar13);
      auVar14 = vrsqrtps_avx(auVar13);
      fVar15 = auVar14._0_4_;
      fVar3 = auVar14._4_4_;
      fVar4 = auVar14._8_4_;
      fVar5 = auVar14._12_4_;
      aauStack_98[0]._0_4_ =
           ((fVar15 * fVar15 * auVar13._0_4_ * -0.5 - -0.5) * fVar15 + fVar15) * fVar6;
      aauStack_98[0]._4_4_ = ((fVar3 * fVar3 * auVar13._4_4_ * -0.5 - -0.5) * fVar3 + fVar3) * fVar7
      ;
      aauStack_98[0]._8_4_ = ((fVar4 * fVar4 * auVar13._8_4_ * -0.5 - -0.5) * fVar4 + fVar4) * fVar8
      ;
      aauStack_98[0]._12_4_ =
           ((fVar5 * fVar5 * auVar13._12_4_ * -0.5 - -0.5) * fVar5 + fVar5) * fVar9;
      FUN_14159ebd0(*(longlong *)(param_1 + 10),aauStack_98,0x43160000,
                    *(undefined8 *)(param_1 + 0xe));
    }
  }
  return;
}

