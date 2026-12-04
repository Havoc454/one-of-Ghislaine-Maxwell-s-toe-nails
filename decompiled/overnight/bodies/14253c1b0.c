/* 14253c1b0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014159e95d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14253c1b0(float *param_1)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  char cVar12;
  ulonglong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 aauStack_98 [4] [16];
  undefined1 auStack_58 [16];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  cVar1 = *(char *)(param_1 + 0x18);
  uVar13 = (ulonglong)(((uint)param_1[0xe] & 0xffff) << 4);
  if ((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar13) ==
       (short)((uint)param_1[0xe] >> 0x10)) &&
     (lVar2 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar13), lVar2 != 0)) {
    uVar3 = *(undefined8 *)(param_1 + 10);
    cVar12 = FUN_14159e9d0(uVar3);
    if ((cVar12 == '\0') && (cVar12 = FUN_14159ea30(uVar3), cVar12 == '\0')) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    if (cVar1 != '\x01') {
      if (bVar11) {
        fVar16 = 600.0;
      }
      else {
        fVar16 = param_1[0x11] * param_1[0x10];
      }
      uStack_48 = 0x3f800000;
      uStack_44 = 0x3f800000;
      uStack_40 = 0x3f800000;
      uStack_3c = 0x3f800000;
      uStack_a8 = *(undefined8 *)param_1;
      uStack_a0 = *(undefined8 *)(param_1 + 2);
      auVar14 = *(undefined1 (*) [16])(lVar2 + 0x80);
      auVar15 = vpunpckhwd_avx(auVar14,auVar14);
      auVar15 = vpsrad_avx(auVar15,0x10);
      auVar15 = vcvtdq2ps_avx(auVar15);
      auVar15 = vshufpd_avx(auVar15,auVar15,3);
      auStack_58._0_4_ = auVar15._0_4_ * 32.0 + auVar14._0_4_ + param_1[4];
      auStack_58._4_4_ = auVar15._4_4_ * 32.0 + auVar14._4_4_ + param_1[5];
      auStack_58._8_4_ = auVar15._8_4_ * 0.0 + auVar14._8_4_ + param_1[6];
      auStack_58._12_4_ = auVar15._12_4_ * 0.0 + auVar14._12_4_ + param_1[7];
      FUN_14159ea90(*(undefined8 *)(param_1 + 0xe),auStack_58,&uStack_a8,fVar16,&uStack_48,0,
                    *(undefined1 *)(param_1 + 0x14),param_1[0x13],1);
    }
    if (!bVar11 && *(longlong *)(param_1 + 10) != 0) {
      fVar7 = *param_1;
      fVar8 = param_1[1];
      fVar9 = param_1[2];
      fVar10 = param_1[3];
      auVar14._0_4_ = fVar7 * fVar7;
      auVar14._4_4_ = fVar8 * fVar8;
      auVar14._8_4_ = fVar9 * fVar9;
      auVar14._12_4_ = fVar10 * fVar10;
      auVar14 = vblendps_avx(auVar14,ZEXT816(0),8);
      auVar14 = vhaddps_avx(auVar14,auVar14);
      auVar14 = vhaddps_avx(auVar14,auVar14);
      auVar15 = vrsqrtps_avx(auVar14);
      fVar16 = auVar15._0_4_;
      fVar4 = auVar15._4_4_;
      fVar5 = auVar15._8_4_;
      fVar6 = auVar15._12_4_;
      aauStack_98[0]._0_4_ =
           ((fVar16 * fVar16 * auVar14._0_4_ * -0.5 - -0.5) * fVar16 + fVar16) * fVar7;
      aauStack_98[0]._4_4_ = ((fVar4 * fVar4 * auVar14._4_4_ * -0.5 - -0.5) * fVar4 + fVar4) * fVar8
      ;
      aauStack_98[0]._8_4_ = ((fVar5 * fVar5 * auVar14._8_4_ * -0.5 - -0.5) * fVar5 + fVar5) * fVar9
      ;
      aauStack_98[0]._12_4_ =
           ((fVar6 * fVar6 * auVar14._12_4_ * -0.5 - -0.5) * fVar6 + fVar6) * fVar10;
      FUN_14159ebd0(*(longlong *)(param_1 + 10),aauStack_98,0x43160000,
                    *(undefined8 *)(param_1 + 0xe));
    }
  }
  return;
}

