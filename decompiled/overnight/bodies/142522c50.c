/* 142522c50 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014159e841) */
/* WARNING: Removing unreachable block (ram,0x00014159e852) */
/* WARNING: Removing unreachable block (ram,0x00014159e846) */
/* WARNING: Removing unreachable block (ram,0x00014159e85a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142522c50(float *param_1)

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
  float fVar10;
  bool bVar11;
  char cVar12;
  ulonglong uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  uVar13 = (ulonglong)(((uint)param_1[0xe] & 0xffff) << 4);
  if ((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar13) ==
       (short)((uint)param_1[0xe] >> 0x10)) &&
     (lVar1 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar13), lVar1 != 0)) {
    uVar2 = *(undefined8 *)(param_1 + 10);
    cVar12 = FUN_14159e9d0(uVar2);
    if ((cVar12 == '\0') && (cVar12 = FUN_14159ea30(uVar2), cVar12 == '\0')) {
      bVar11 = false;
    }
    else {
      bVar11 = true;
    }
    uStack_68 = 0x3f800000;
    uStack_64 = 0x3f800000;
    uStack_60 = 0x3f800000;
    uStack_5c = 0x3f800000;
    uStack_78 = *(undefined8 *)param_1;
    uStack_70 = *(undefined8 *)(param_1 + 2);
    auVar14 = *(undefined1 (*) [16])(lVar1 + 0x80);
    auVar15 = vpunpckhwd_avx(auVar14,auVar14);
    auVar15 = vpsrad_avx(auVar15,0x10);
    auVar15 = vcvtdq2ps_avx(auVar15);
    auVar15 = vshufpd_avx(auVar15,auVar15,3);
    auStack_88._0_4_ = auVar15._0_4_ * 32.0 + auVar14._0_4_ + param_1[4];
    auStack_88._4_4_ = auVar15._4_4_ * 32.0 + auVar14._4_4_ + param_1[5];
    auStack_88._8_4_ = auVar15._8_4_ * 0.0 + auVar14._8_4_ + param_1[6];
    auStack_88._12_4_ = auVar15._12_4_ * 0.0 + auVar14._12_4_ + param_1[7];
    FUN_141707f00(lVar1,*(undefined8 *)(param_1 + 0xe),auStack_88,&uStack_78,&uStack_68);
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
      fVar3 = auVar15._0_4_;
      fVar4 = auVar15._4_4_;
      fVar5 = auVar15._8_4_;
      fVar6 = auVar15._12_4_;
      auStack_98._0_4_ = ((fVar3 * fVar3 * auVar14._0_4_ * -0.5 - -0.5) * fVar3 + fVar3) * fVar7;
      auStack_98._4_4_ = ((fVar4 * fVar4 * auVar14._4_4_ * -0.5 - -0.5) * fVar4 + fVar4) * fVar8;
      auStack_98._8_4_ = ((fVar5 * fVar5 * auVar14._8_4_ * -0.5 - -0.5) * fVar5 + fVar5) * fVar9;
      auStack_98._12_4_ = ((fVar6 * fVar6 * auVar14._12_4_ * -0.5 - -0.5) * fVar6 + fVar6) * fVar10;
      FUN_14159ebd0(*(longlong *)(param_1 + 10),auStack_98,0x43160000,*(undefined8 *)(param_1 + 0xe)
                   );
    }
  }
  return;
}

