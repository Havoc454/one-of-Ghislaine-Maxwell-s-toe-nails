/* 1425534d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1425534d0(undefined8 *param_1,longlong param_2,longlong param_3,byte param_4,char param_5)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined1 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar18 [16];
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  undefined8 uStack_94;
  float fStack_88;
  undefined1 auStack_84 [12];
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((param_5 != '\0') || ((*(byte *)*param_1 & param_4) != 0)) {
    return;
  }
  lVar1 = param_1[1];
  puVar11 = (undefined8 *)(param_3 + 0x1f10);
  lVar2 = *(longlong *)param_1[2];
  FUN_14130fe90();
  FUN_14130fef0(puVar11);
  if (*(longlong *)(param_3 + 0x1f30) == 0) {
    return;
  }
  lVar8 = *(longlong *)(lVar2 + 0x28);
  if (lVar8 == 0) {
    if (lRam0000000148568390 == 0) {
      return;
    }
    lVar8 = FUN_142553100();
    if (lVar8 == 0) {
      return;
    }
    if (*(char *)(lVar8 + 0x19) != '\x01') {
      return;
    }
  }
  uStack_94 = 0;
  lVar6 = *(longlong *)(lVar1 + 0x10);
  if ((lVar6 == param_2) && (*(int *)(*(longlong *)(lVar2 + 0x10) + 0x1c) != 0)) {
    FUN_1432ee1b0(*(longlong *)(lVar2 + 0x10),&uStack_94,param_3 + 0x1f20);
    if (uStack_94._4_4_ != 0) {
      uVar12 = 1;
      uVar10 = 1;
      iVar9 = uStack_94._4_4_;
      goto code_r0x00014130fd4f;
    }
  }
  lVar2 = *(longlong *)(lVar2 + 0x10);
  iVar9 = *(int *)(lVar2 + 0x2c);
  if (iVar9 == 0) {
    return;
  }
  uStack_78 = *(undefined8 *)(param_2 + 0x70);
  uStack_70 = *(undefined8 *)(param_2 + 0x78);
  FUN_144dc3790(&uStack_78,&fStack_88);
  auVar4._4_12_ = auStack_84;
  auVar4._0_4_ = fStack_88;
  auVar3 = ZEXT816(0);
  auVar4 = vsubps_avx(auVar4,*(undefined1 (*) [16])(lVar1 + 0x20));
  fVar17 = auVar4._0_4_;
  auVar13._0_4_ = fVar17 * fVar17;
  fVar19 = auVar4._4_4_;
  auVar13._4_4_ = fVar19 * fVar19;
  fVar20 = auVar4._8_4_;
  auVar13._8_4_ = fVar20 * fVar20;
  fVar21 = auVar4._12_4_;
  auVar13._12_4_ = fVar21 * fVar21;
  auVar4 = vblendps_avx(auVar13,auVar3,8);
  auVar4 = vhaddps_avx(auVar4,auVar4);
  auVar4 = vhaddps_avx(auVar4,auVar4);
  fStack_88 = auVar4._0_4_;
  if (lVar6 != param_2) {
    auVar13 = vrsqrtps_avx(auVar4);
    fVar23 = auVar13._0_4_;
    fVar24 = auVar13._4_4_;
    fVar25 = auVar13._8_4_;
    fVar26 = auVar13._12_4_;
    auVar13 = vcmpps_avx(auVar3,auVar4,1);
    auVar15._8_4_ = 0x3ec71c71;
    auVar15._0_8_ = 0x3ec71c713ec71c71;
    auVar15._12_4_ = 0x3ec71c71;
    auVar14._0_4_ =
         (float)(auVar13._0_4_ &
                (uint)(((-(fVar23 * fVar23 * fStack_88 * 0.5) + 0.5) * fVar23 + fVar23) * fVar17)) *
         *(float *)(lVar1 + 0x30);
    auVar14._4_4_ =
         (float)(auVar13._4_4_ &
                (uint)(((-(fVar24 * fVar24 * auVar4._4_4_ * 0.5) + 0.5) * fVar24 + fVar24) * fVar19)
                ) * *(float *)(lVar1 + 0x34);
    auVar14._8_4_ =
         (float)(auVar13._8_4_ &
                (uint)(((-(fVar25 * fVar25 * auVar4._8_4_ * 0.5) + 0.5) * fVar25 + fVar25) * fVar20)
                ) * *(float *)(lVar1 + 0x38);
    auVar14._12_4_ =
         (float)(auVar13._12_4_ &
                (uint)(((-(fVar26 * fVar26 * auVar4._12_4_ * 0.5) + 0.5) * fVar26 + fVar26) * fVar21
                      )) * *(float *)(lVar1 + 0x3c);
    auVar15 = vroundps_avx(auVar15,1);
    auVar4 = vblendps_avx(auVar14,auVar3,8);
    auVar4 = vhaddps_avx(auVar4,auVar4);
    auVar16._0_4_ = (int)auVar15._0_4_;
    auVar16._4_4_ = (int)auVar15._4_4_;
    auVar16._8_4_ = (int)auVar15._8_4_;
    auVar16._12_4_ = (int)auVar15._12_4_;
    auVar13 = vhaddps_avx(auVar4,auVar4);
    fVar23 = (auVar15._0_4_ + 0.5) * -3.1415927 + 1.2217305;
    fVar24 = (auVar15._4_4_ + 0.5) * -3.1415927 + 1.2217305;
    fVar25 = (auVar15._8_4_ + 0.5) * -3.1415927 + 1.2217305;
    fVar26 = (auVar15._12_4_ + 0.5) * -3.1415927 + 1.2217305;
    fVar17 = fVar23 * fVar23;
    fVar19 = fVar24 * fVar24;
    fVar20 = fVar25 * fVar25;
    fVar21 = fVar26 * fVar26;
    fVar17 = fVar17 * (fVar17 * (fVar17 * (fVar17 * 2.7557319e-06 + -0.0001984127) + 0.008333334) +
                      -0.16666667) + 1.0;
    fVar19 = fVar19 * (fVar19 * (fVar19 * (fVar19 * 2.7557319e-06 + -0.0001984127) + 0.008333334) +
                      -0.16666667) + 1.0;
    fVar20 = fVar20 * (fVar20 * (fVar20 * (fVar20 * 2.7557319e-06 + -0.0001984127) + 0.008333334) +
                      -0.16666667) + 1.0;
    fVar21 = fVar21 * (fVar21 * (fVar21 * (fVar21 * 2.7557319e-06 + -0.0001984127) + 0.008333334) +
                      -0.16666667) + 1.0;
    auVar27._8_4_ = 1;
    auVar27._0_8_ = 0x100000001;
    auVar27._12_4_ = 1;
    auVar18._0_4_ = fVar17 * fVar23;
    auVar18._4_4_ = fVar19 * fVar24;
    auVar18._8_4_ = fVar20 * fVar25;
    auVar18._12_4_ = fVar21 * fVar26;
    auVar22._0_4_ = -(fVar23 * fVar17) - 0.0;
    auVar22._4_4_ = -(fVar24 * fVar19) - 0.0;
    auVar22._8_4_ = -(fVar25 * fVar20) - 0.0;
    auVar22._12_4_ = -(fVar26 * fVar21) - 0.0;
    auVar4 = vpand_avx(auVar16,auVar27);
    auVar4 = vpcmpeqd_avx(auVar4,auVar3);
    auVar4 = vblendvps_avx(auVar18,auVar22,auVar4);
    if (auVar13._0_4_ < auVar4._0_4_) {
      return;
    }
  }
  FUN_1432ee2a0(iVar9,*(undefined8 *)(lVar2 + 0x30),&fStack_88,&uStack_94,param_3 + 0x1f20);
  if (uStack_94._4_4_ == 0) {
    return;
  }
  uVar12 = 0;
  uVar10 = 0;
  iVar9 = uStack_94._4_4_;
code_r0x00014130fd4f:
  cVar5 = FUN_1425531a0(puVar11,lVar8,uVar10,lVar1);
  if (cVar5 == '\0') {
    lVar2 = param_3 + 0x1f20;
    lVar6 = FUN_1432ee8d0(*(undefined8 *)(param_3 + 0x1f30),iVar9,lVar2);
    if ((((lVar6 != 0) && (lVar6 = FUN_1432ee520(lVar6,uStack_94 & 0xffffffff,lVar2), lVar6 != 0))
        && (*(longlong *)(lVar6 + 0x28) != 0)) && (lVar7 = FUN_1425532d0(*puVar11), lVar7 != 0)) {
      FUN_1425532f0(param_3 + 0x1f38,lVar6,*(undefined8 *)(param_3 + 0x1f18));
      *(longlong *)(param_3 + 0x1f48) = lVar8;
      *(undefined8 *)(param_3 + 0x1f50) = *(undefined8 *)(param_3 + 0x1f20);
      *(undefined4 *)(param_3 + 0x1f58) = 0;
      *(undefined1 *)(param_3 + 0x1f74) = uVar12;
      FUN_142553340(param_3 + 0x1f38,lVar1);
      auVar4 = *(undefined1 (*) [16])(*(longlong *)(lVar8 + 0x10) + 0x18);
      auVar3 = vpcmpeqd_avx(auVar4,(undefined1  [16])0x0);
      auVar4 = vblendvps_avx(auVar4,_UNK_14615de50,auVar3);
      *(undefined1 (*) [16])(param_3 + 0x1f5c) = auVar4;
      FUN_1425533c0(lVar7,*(undefined8 *)(lVar6 + 0x28),lVar8,lVar2);
    }
  }
                    /* WARNING: Read-only address (ram,0x00014615de50) is written */
  return;
}

