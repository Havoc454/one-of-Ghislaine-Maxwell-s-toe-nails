/* 144c65240 | Ghidra decompilation */

void FUN_144c65240(longlong *param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  uint *puVar5;
  float fVar6;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 auVar7 [16];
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
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [64];
  float fVar41;
  float fVar48;
  float fVar49;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar50;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [64];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [64];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [64];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [64];
  uint uVar63;
  undefined1 auVar64 [64];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [64];
  uint uVar68;
  uint uVar69;
  uint uVar70;
  undefined1 auVar71 [64];
  undefined1 auVar72 [64];
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined1 auStack_e8 [16];
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  
  param_1 = (longlong *)*param_1;
  if (((*(float *)(param_1[1] + 0xf8) < 180.0) || (*(float *)(param_1[1] + 0xfc) < 180.0)) &&
     (lVar3 = FUN_144f4a070(CONCAT71((int7)((ulonglong)param_1 >> 8),1)), lVar3 != 0)) {
    auStack_118 = ZEXT816(0x3f80000000000000) << 0x40;
    cVar2 = (**(code **)(*param_1 + 0x1c0))(param_1);
    if (cVar2 != '\0') {
      FUN_1453588a0(param_1[9],&uStack_120);
      FUN_1450fcbe0(uStack_120,auStack_e8);
      lVar3 = *(longlong *)(param_1[1] + 0xb8);
      if (lVar3 != 0) {
        auVar31 = *(undefined1 (*) [16])(lVar3 + 0x10);
        auVar12 = *(undefined1 (*) [16])(lVar3 + 0x20);
        auVar17 = *(undefined1 (*) [16])(lVar3 + 0x30);
        auVar8 = *(undefined1 (*) [16])(lVar3 + 0x40);
        auVar35 = vblendps_avx(auVar31,auVar12,2);
        auVar35 = vblendps_avx(auVar17,auVar35,3);
        auVar18 = vshufps_avx(auVar35,auVar35,0x49);
        auVar24 = vshufps_avx(auVar35,auVar35,0x92);
        auVar19 = vshufps_avx(auVar35,auVar35,0x24);
        auVar42._0_4_ = auVar24._0_4_ + auVar18._0_4_;
        auVar42._4_4_ = auVar24._4_4_ + auVar18._4_4_;
        auVar42._8_4_ = auVar24._8_4_ + auVar18._8_4_;
        auVar42._12_4_ = auVar24._12_4_ + auVar18._12_4_;
        auVar11._0_4_ = auVar42._0_4_ + auVar19._0_4_;
        auVar11._4_4_ = auVar42._4_4_ + auVar19._4_4_;
        auVar11._8_4_ = auVar42._8_4_ + auVar19._8_4_;
        auVar11._12_4_ = auVar42._12_4_ + auVar19._12_4_;
        auVar35 = vsubps_avx(auVar35,auVar42);
        auVar35 = vblendps_avx(auVar35,auVar11,8);
        auVar43._0_4_ = auVar35._0_4_ + 1.0;
        auVar43._4_4_ = auVar35._4_4_ + 1.0;
        auVar43._8_4_ = auVar35._8_4_ + 1.0;
        auVar43._12_4_ = auVar35._12_4_ + 1.0;
        auVar35 = vrsqrtps_avx(auVar43);
        fVar6 = auVar35._0_4_;
        fVar41 = auVar35._4_4_;
        fVar48 = auVar35._8_4_;
        fVar49 = auVar35._12_4_;
        auVar35 = vblendps_avx(auVar12,auVar17,3);
        auVar35 = vshufps_avx(auVar35,auVar31,0x12);
        auVar31 = vblendps_avx(auVar31,auVar12,3);
        auVar31 = vblendps_avx(auVar31,auVar17,2);
        auVar31 = vshufps_avx(auVar31,auVar31,9);
        auVar29._0_4_ = auVar35._0_4_ + auVar31._0_4_;
        auVar29._4_4_ = auVar35._4_4_ + auVar31._4_4_;
        auVar29._8_4_ = auVar35._8_4_ + auVar31._8_4_;
        auVar29._12_4_ = auVar35._12_4_ + auVar31._12_4_;
        auVar17 = vsubps_avx(auVar35,auVar31);
        auVar34._0_4_ = ((-(fVar6 * fVar6 * auVar43._0_4_ * 0.5) + 0.5) * fVar6 + fVar6) * 0.5;
        auVar34._4_4_ = ((-(fVar41 * fVar41 * auVar43._4_4_ * 0.5) + 0.5) * fVar41 + fVar41) * 0.5;
        auVar34._8_4_ = ((-(fVar48 * fVar48 * auVar43._8_4_ * 0.5) + 0.5) * fVar48 + fVar48) * 0.5;
        auVar34._12_4_ = ((-(fVar49 * fVar49 * auVar43._12_4_ * 0.5) + 0.5) * fVar49 + fVar49) * 0.5
        ;
        uVar1 = *(undefined4 *)(lVar3 + 0x38);
        auVar59._4_4_ = uVar1;
        auVar59._0_4_ = uVar1;
        auVar59._8_4_ = uVar1;
        auVar59._12_4_ = uVar1;
        auVar31 = vblendps_avx(auVar29,auVar17,1);
        auVar12 = vblendps_avx(auVar29,auVar17,2);
        auVar18 = vshufps_avx(auVar29,auVar17,0xa1);
        auVar17 = vblendps_avx(auVar17,auVar43,8);
        auVar24 = vshufps_avx(auVar31,auVar31,0x18);
        auVar35 = vshufpd_avx(auVar12,auVar12,1);
        auVar31 = vblendps_avx(auVar18,auVar43,4);
        auVar12 = vblendps_avx(auVar24,auVar43,1);
        auVar35 = vblendps_avx(auVar35,auVar43,2);
        auVar44._0_4_ = auVar12._0_4_ * auVar34._0_4_;
        auVar44._4_4_ = auVar12._4_4_ * auVar34._0_4_;
        auVar44._8_4_ = auVar12._8_4_ * auVar34._0_4_;
        auVar44._12_4_ = auVar12._12_4_ * auVar34._0_4_;
        auVar12 = vshufps_avx(auVar34,auVar34,0x55);
        auVar51._0_4_ = auVar12._0_4_ * auVar35._0_4_;
        auVar51._4_4_ = auVar12._4_4_ * auVar35._4_4_;
        auVar51._8_4_ = auVar12._8_4_ * auVar35._8_4_;
        auVar51._12_4_ = auVar12._12_4_ * auVar35._12_4_;
        auVar12 = vshufps_avx(auVar34,auVar34,0xaa);
        auVar35 = vshufps_avx(auVar34,auVar34,0xff);
        auVar30._0_4_ = auVar12._0_4_ * auVar31._0_4_;
        auVar30._4_4_ = auVar12._4_4_ * auVar31._4_4_;
        auVar30._8_4_ = auVar12._8_4_ * auVar31._8_4_;
        auVar30._12_4_ = auVar12._12_4_ * auVar31._12_4_;
        auVar24._0_4_ = auVar35._0_4_ * auVar17._0_4_;
        auVar24._4_4_ = auVar35._4_4_ * auVar17._4_4_;
        auVar24._8_4_ = auVar35._8_4_ * auVar17._8_4_;
        auVar24._12_4_ = auVar35._12_4_ * auVar17._12_4_;
        uVar1 = *(undefined4 *)(lVar3 + 0x10);
        auVar35._4_4_ = uVar1;
        auVar35._0_4_ = uVar1;
        auVar35._8_4_ = uVar1;
        auVar35._12_4_ = uVar1;
        uVar1 = *(undefined4 *)(lVar3 + 0x24);
        auVar55._4_4_ = uVar1;
        auVar55._0_4_ = uVar1;
        auVar55._8_4_ = uVar1;
        auVar55._12_4_ = uVar1;
        auVar31 = vcmpps_avx(auVar35,auVar55,1);
        auVar12 = vcmpps_avx(auVar35,auVar59,1);
        auVar31 = vblendvps_avx(auVar44,auVar51,auVar31);
        auVar17 = vcmpps_avx(auVar55,auVar59,1);
        auVar36._0_4_ = auVar17._0_4_ & auVar12._0_4_;
        auVar36._4_4_ = auVar17._4_4_ & auVar12._4_4_;
        auVar36._8_4_ = auVar17._8_4_ & auVar12._8_4_;
        auVar36._12_4_ = auVar17._12_4_ & auVar12._12_4_;
        auVar31 = vblendvps_avx(auVar31,auVar30,auVar36);
        auVar12 = vcmpps_avx(ZEXT416(0),auVar11,1);
        auVar35 = vpshufd_avx(auStack_e8,0xd2);
        auVar12._4_4_ = auVar12._0_4_;
        auVar12._8_4_ = auVar12._0_4_;
        auVar12._12_4_ = auVar12._0_4_;
        auVar12 = vblendvps_avx(auVar31,auVar24,auVar12);
        auVar25._8_4_ = 0x42000000;
        auVar25._0_8_ = 0x4200000042000000;
        auVar25._12_4_ = 0x42000000;
        auVar31 = vrcpps_avx(auVar25);
        fVar6 = auVar31._0_4_;
        fVar41 = auVar31._4_4_;
        fVar48 = auVar31._8_4_;
        fVar49 = auVar31._12_4_;
        auVar17._0_4_ = ((-(fVar6 * 32.0) + 1.0) * fVar6 + fVar6) * auVar8._0_4_;
        auVar17._4_4_ = ((-(fVar41 * 32.0) + 1.0) * fVar41 + fVar41) * auVar8._4_4_;
        auVar17._8_4_ = ((-(fVar48 * 32.0) + 1.0) * fVar48 + fVar48) * auVar8._8_4_;
        auVar17._12_4_ = ((-(fVar49 * 32.0) + 1.0) * fVar49 + fVar49) * auVar8._12_4_;
        auVar31 = vroundps_avx(auVar17,3);
        auVar26._0_4_ = -(auVar31._0_4_ * 32.0) + auVar8._0_4_;
        auVar26._4_4_ = -(auVar31._4_4_ * 32.0) + auVar8._4_4_;
        auVar26._8_4_ = -(auVar31._8_4_ * 32.0) + auVar8._8_4_;
        auVar26._12_4_ = -(auVar31._12_4_ * 32.0) + auVar8._12_4_;
        auVar18._0_4_ = (int)auVar31._0_4_;
        auVar18._4_4_ = (int)auVar31._4_4_;
        auVar18._8_4_ = (int)auVar31._8_4_;
        auVar18._12_4_ = (int)auVar31._12_4_;
        auVar17 = vpackssdw_avx(auVar18,auVar18);
        auVar31 = vblendps_avx(auVar8,auVar26,3);
        auVar17 = vinsertps_avx(auVar31,auVar17,0x30);
        auVar31 = vpunpckhwd_avx(auVar17,auVar17);
        auVar31 = vpsrad_avx(auVar31,0x10);
        auVar31 = vcvtdq2ps_avx(auVar31);
        auVar31 = vshufpd_avx(auVar31,auVar31,3);
        fStack_f8 = fStack_d8;
        fStack_f4 = fStack_d4;
        fStack_f0 = fStack_d0;
        fStack_ec = fStack_cc;
        auVar19._0_4_ = (auVar31._0_4_ * 32.0 + auVar17._0_4_) * fStack_c8;
        auVar19._4_4_ = (auVar31._4_4_ * 32.0 + auVar17._4_4_) * fStack_c4;
        auVar19._8_4_ = (auVar31._8_4_ * 0.0 + auVar17._8_4_) * fStack_c0;
        auVar19._12_4_ = (auVar31._12_4_ * 0.0 + auVar17._12_4_) * fStack_bc;
        auVar31 = vpshufd_avx(auStack_e8,0xc9);
        auVar17 = vshufps_avx(auVar19,auVar19,0xd2);
        auVar8 = vshufps_avx(auVar19,auVar19,0xc9);
        fVar6 = auStack_e8._0_4_;
        fVar41 = -(auVar35._0_4_ * auVar8._0_4_) + auVar17._0_4_ * auVar31._0_4_;
        fVar48 = -(auVar35._4_4_ * auVar8._4_4_) + auVar17._4_4_ * auVar31._4_4_;
        fVar49 = -(auVar35._8_4_ * auVar8._8_4_) + auVar17._8_4_ * auVar31._8_4_;
        fVar50 = -(auVar35._12_4_ * auVar8._12_4_) + auVar17._12_4_ * auVar31._12_4_;
        auVar45._0_4_ = fVar41 + fVar41;
        auVar45._4_4_ = fVar48 + fVar48;
        auVar45._8_4_ = fVar49 + fVar49;
        auVar45._12_4_ = fVar50 + fVar50;
        auVar18 = vshufps_avx(auVar45,auVar45,0xd2);
        auVar24 = vshufps_avx(auVar45,auVar45,0xc9);
        auVar17 = vpshufd_avx(auStack_e8,0xff);
        auVar8 = vpshufd_avx(auStack_e8,0xaa);
        auVar20._0_4_ =
             auVar17._0_4_ * auVar45._0_4_ + auVar19._0_4_ + fStack_d8 +
             -(auVar35._0_4_ * auVar24._0_4_) + auVar18._0_4_ * auVar31._0_4_;
        auVar20._4_4_ =
             auVar17._4_4_ * auVar45._4_4_ + auVar19._4_4_ + fStack_d4 +
             -(auVar35._4_4_ * auVar24._4_4_) + auVar18._4_4_ * auVar31._4_4_;
        auVar20._8_4_ =
             auVar17._8_4_ * auVar45._8_4_ + auVar19._8_4_ + fStack_d0 +
             -(auVar35._8_4_ * auVar24._8_4_) + auVar18._8_4_ * auVar31._8_4_;
        auVar20._12_4_ =
             auVar17._12_4_ * auVar45._12_4_ + auVar19._12_4_ + fStack_cc +
             -(auVar35._12_4_ * auVar24._12_4_) + auVar18._12_4_ * auVar31._12_4_;
        auVar31._4_4_ = fStack_d4;
        auVar31._0_4_ = fStack_d8;
        auVar31._8_4_ = fStack_d0;
        auVar31._12_4_ = fStack_cc;
        vblendps_avx(auVar20,auVar31,8);
        auVar35 = vpshufd_avx(auStack_e8,0x55);
        auVar21._0_8_ = auVar12._0_8_ ^ 0x8000000080000000;
        auVar21._8_4_ = -auVar12._8_4_;
        auVar21._12_4_ = -auVar12._12_4_;
        auVar31 = vblendps_avx(auVar21,auVar12,10);
        auVar24 = vshufps_avx(auVar31,auVar31,0x1b);
        auVar18 = vshufpd_avx(auVar12,auVar21,1);
        auVar31 = vblendps_avx(auVar21,auVar12,9);
        auVar31 = vshufps_avx(auVar31,auVar31,0xb1);
        auStack_e8._0_4_ =
             auVar8._0_4_ * auVar31._0_4_ +
             auVar35._0_4_ * auVar18._0_4_ + fVar6 * auVar24._0_4_ + auVar12._0_4_ * auVar17._0_4_;
        auStack_e8._4_4_ =
             auVar8._4_4_ * auVar31._4_4_ +
             auVar35._4_4_ * auVar18._4_4_ + fVar6 * auVar24._4_4_ + auVar12._4_4_ * auVar17._4_4_;
        auStack_e8._8_4_ =
             auVar8._8_4_ * auVar31._8_4_ +
             auVar35._8_4_ * auVar18._8_4_ + fVar6 * auVar24._8_4_ + auVar12._8_4_ * auVar17._8_4_;
        auStack_e8._12_4_ =
             auVar8._12_4_ * auVar31._12_4_ +
             auVar35._12_4_ * auVar18._12_4_ +
             fVar6 * auVar24._12_4_ + auVar12._12_4_ * auVar17._12_4_;
      }
      auVar13._0_4_ = auStack_e8._0_4_ + auStack_e8._0_4_;
      auVar13._4_4_ = auStack_e8._4_4_ + auStack_e8._4_4_;
      auVar13._8_4_ = auStack_e8._8_4_ + auStack_e8._8_4_;
      auVar13._12_4_ = auStack_e8._12_4_ + auStack_e8._12_4_;
      auVar31 = vshufps_avx(auStack_e8,auStack_e8,0xff);
      auVar12 = vshufps_avx(auStack_e8,auStack_e8,0xc9);
      auVar17 = vshufps_avx(auStack_e8,auStack_e8,0xd2);
      uVar69 = 0x80000000;
      uVar63 = 0x80000000;
      uVar68 = 0x80000000;
      uVar70 = 0x80000000;
      auVar8 = vshufps_avx(auVar13,auVar13,0xc9);
      auVar35 = vshufps_avx(auVar13,auVar13,0xd2);
      auVar52._0_4_ = auVar17._0_4_ * auVar13._0_4_ + auVar8._0_4_ * auVar31._0_4_;
      auVar52._4_4_ = auVar17._4_4_ * auVar13._4_4_ + auVar8._4_4_ * auVar31._4_4_;
      auVar52._8_4_ = auVar17._8_4_ * auVar13._8_4_ + auVar8._8_4_ * auVar31._8_4_;
      auVar52._12_4_ = auVar17._12_4_ * auVar13._12_4_ + auVar8._12_4_ * auVar31._12_4_;
      auVar27._0_4_ = -(auVar31._0_4_ * auVar35._0_4_) + auVar12._0_4_ * auVar13._0_4_;
      auVar27._4_4_ = -(auVar31._4_4_ * auVar35._4_4_) + auVar12._4_4_ * auVar13._4_4_;
      auVar27._8_4_ = -(auVar31._8_4_ * auVar35._8_4_) + auVar12._8_4_ * auVar13._8_4_;
      auVar27._12_4_ = -(auVar31._12_4_ * auVar35._12_4_) + auVar12._12_4_ * auVar13._12_4_;
      auVar37._0_4_ = -(auVar35._0_4_ * auVar17._0_4_) - (auVar12._0_4_ * auVar8._0_4_ - 1.0);
      auVar37._4_4_ = -(auVar35._4_4_ * auVar17._4_4_) - (auVar12._4_4_ * auVar8._4_4_ - 1.0);
      auVar37._8_4_ = -(auVar35._8_4_ * auVar17._8_4_) - (auVar12._8_4_ * auVar8._8_4_ - 1.0);
      auVar37._12_4_ = -(auVar35._12_4_ * auVar17._12_4_) - (auVar12._12_4_ * auVar8._12_4_ - 1.0);
      auVar31 = vblendps_avx(auVar52,auVar27,2);
      auVar12 = vblendps_avx(auVar37,auVar52,2);
      auVar17 = vblendps_avx(auVar27,auVar37,2);
      auVar12 = vblendps_avx(auVar27,auVar12,3);
      auVar17 = vblendps_avx(auVar52,auVar17,3);
      auVar31 = vblendps_avx(auVar37,auVar31,3);
      auVar14._0_4_ = auVar12._0_4_ * fStack_c8;
      auVar14._4_4_ = auVar12._4_4_ * fStack_c4;
      auVar14._8_4_ = auVar12._8_4_ * fStack_c0;
      auVar14._12_4_ = auVar12._12_4_ * fStack_bc;
      auVar22._0_4_ = auVar17._0_4_ * fStack_c8;
      auVar22._4_4_ = auVar17._4_4_ * fStack_c4;
      auVar22._8_4_ = auVar17._8_4_ * fStack_c0;
      auVar22._12_4_ = auVar17._12_4_ * fStack_bc;
      auVar28._0_4_ = auVar31._0_4_ * fStack_c8;
      auVar28._4_4_ = auVar31._4_4_ * fStack_c4;
      auVar28._8_4_ = auVar31._8_4_ * fStack_c0;
      auVar28._12_4_ = auVar31._12_4_ * fStack_bc;
      auVar31 = vblendps_avx(auVar14,auVar22,2);
      auVar12 = vblendps_avx(auVar14,auVar22,3);
      auVar31 = vblendps_avx(auVar28,auVar31,3);
      auVar12 = vblendps_avx(auVar12,auVar28,2);
      auVar17 = vshufps_avx(auVar31,auVar31,0x49);
      auVar8 = vshufps_avx(auVar31,auVar31,0x92);
      auVar35 = vshufps_avx(auVar31,auVar31,0x24);
      auVar12 = vshufps_avx(auVar12,auVar12,9);
      auVar38._0_4_ = auVar8._0_4_ + auVar17._0_4_;
      auVar38._4_4_ = auVar8._4_4_ + auVar17._4_4_;
      auVar38._8_4_ = auVar8._8_4_ + auVar17._8_4_;
      auVar38._12_4_ = auVar8._12_4_ + auVar17._12_4_;
      auVar7._0_4_ = auVar38._0_4_ + auVar35._0_4_;
      auVar7._4_4_ = auVar38._4_4_ + auVar35._4_4_;
      auVar7._8_4_ = auVar38._8_4_ + auVar35._8_4_;
      auVar7._12_4_ = auVar38._12_4_ + auVar35._12_4_;
      auVar31 = vsubps_avx(auVar31,auVar38);
      auVar31 = vblendps_avx(auVar31,auVar7,8);
      auVar32._0_4_ = auVar31._0_4_ + 1.0;
      auVar32._4_4_ = auVar31._4_4_ + 1.0;
      auVar32._8_4_ = auVar31._8_4_ + 1.0;
      auVar32._12_4_ = auVar31._12_4_ + 1.0;
      auVar31 = vrsqrtps_avx(auVar32);
      fVar6 = auVar31._0_4_;
      fVar41 = auVar31._4_4_;
      fVar48 = auVar31._8_4_;
      fVar49 = auVar31._12_4_;
      auVar31 = vblendps_avx(auVar22,auVar28,3);
      auVar35 = vshufps_avx(auVar22,auVar22,0x55);
      auVar18 = vshufps_avx(auVar28,auVar28,0xaa);
      auVar31 = vshufps_avx(auVar31,auVar14,0x12);
      auVar15._4_4_ = auVar14._0_4_;
      auVar15._0_4_ = auVar14._0_4_;
      auVar15._8_4_ = auVar14._0_4_;
      auVar15._12_4_ = auVar14._0_4_;
      auVar60._0_4_ = auVar12._0_4_ + auVar31._0_4_;
      auVar60._4_4_ = auVar12._4_4_ + auVar31._4_4_;
      auVar60._8_4_ = auVar12._8_4_ + auVar31._8_4_;
      auVar60._12_4_ = auVar12._12_4_ + auVar31._12_4_;
      auVar24 = vsubps_avx(auVar31,auVar12);
      auVar46._0_4_ = ((-(fVar6 * fVar6 * auVar32._0_4_ * 0.5) + 0.5) * fVar6 + fVar6) * 0.5;
      auVar46._4_4_ = ((-(fVar41 * fVar41 * auVar32._4_4_ * 0.5) + 0.5) * fVar41 + fVar41) * 0.5;
      auVar46._8_4_ = ((-(fVar48 * fVar48 * auVar32._8_4_ * 0.5) + 0.5) * fVar48 + fVar48) * 0.5;
      auVar46._12_4_ = ((-(fVar49 * fVar49 * auVar32._12_4_ * 0.5) + 0.5) * fVar49 + fVar49) * 0.5;
      auVar12 = vshufps_avx(auVar60,auVar24,0x81);
      auVar8 = vshufps_avx(auVar60,auVar12,0x88);
      auVar31 = vblendps_avx(auVar60,auVar24,2);
      auVar12 = vblendps_avx(auVar12,auVar32,4);
      auVar17 = vshufpd_avx(auVar31,auVar31,1);
      auVar31 = vblendps_avx(auVar8,auVar32,1);
      auVar17 = vblendps_avx(auVar17,auVar32,2);
      auVar8 = vblendps_avx(auVar24,auVar32,8);
      auVar39._0_4_ = auVar31._0_4_ * auVar46._0_4_;
      auVar39._4_4_ = auVar31._4_4_ * auVar46._0_4_;
      auVar39._8_4_ = auVar31._8_4_ * auVar46._0_4_;
      auVar39._12_4_ = auVar31._12_4_ * auVar46._0_4_;
      auVar31 = vshufps_avx(auVar46,auVar46,0x55);
      auVar56._0_4_ = auVar31._0_4_ * auVar17._0_4_;
      auVar56._4_4_ = auVar31._4_4_ * auVar17._4_4_;
      auVar56._8_4_ = auVar31._8_4_ * auVar17._8_4_;
      auVar56._12_4_ = auVar31._12_4_ * auVar17._12_4_;
      auVar17 = vshufps_avx(auVar46,auVar46,0xaa);
      auVar31 = vshufps_avx(auVar46,auVar46,0xff);
      auVar33._0_4_ = auVar31._0_4_ * auVar8._0_4_;
      auVar33._4_4_ = auVar31._4_4_ * auVar8._4_4_;
      auVar33._8_4_ = auVar31._8_4_ * auVar8._8_4_;
      auVar33._12_4_ = auVar31._12_4_ * auVar8._12_4_;
      auVar31 = vcmpps_avx(auVar15,auVar35,1);
      auVar53._0_4_ = auVar17._0_4_ * auVar12._0_4_;
      auVar53._4_4_ = auVar17._4_4_ * auVar12._4_4_;
      auVar53._8_4_ = auVar17._8_4_ * auVar12._8_4_;
      auVar53._12_4_ = auVar17._12_4_ * auVar12._12_4_;
      auVar12 = vcmpps_avx(auVar35,auVar18,1);
      auVar17 = vcmpps_avx(auVar15,auVar18,1);
      auVar16._0_4_ = auVar17._0_4_ & auVar12._0_4_;
      auVar16._4_4_ = auVar17._4_4_ & auVar12._4_4_;
      auVar16._8_4_ = auVar17._8_4_ & auVar12._8_4_;
      auVar16._12_4_ = auVar17._12_4_ & auVar12._12_4_;
      auVar12 = vcmpps_avx(ZEXT816(0),auVar7,1);
      auVar31 = vblendvps_avx(auVar39,auVar56,auVar31);
      auVar31 = vblendvps_avx(auVar31,auVar53,auVar16);
      auVar8._0_4_ = auVar12._0_4_;
      auVar8._4_4_ = auVar8._0_4_;
      auVar8._8_4_ = auVar8._0_4_;
      auVar8._12_4_ = auVar8._0_4_;
      auVar31 = vblendvps_avx(auVar31,auVar33,auVar8);
      auVar17 = vshufps_avx(auVar31,auVar31,0xff);
      fVar49 = auVar31._0_4_;
      auVar8 = vshufps_avx(auVar31,auVar31,0x55);
      auVar35 = vshufps_avx(auVar31,auVar31,0xaa);
      fVar6 = auStack_118._4_4_;
      auVar23._0_8_ = auStack_118._0_8_ ^ 0x8000000080000000;
      fVar41 = auStack_118._8_4_;
      auVar23._8_4_ = -fVar41;
      fVar48 = auStack_118._12_4_;
      auVar23._12_4_ = -fVar48;
      auVar31 = vblendps_avx(auVar23,auStack_118,10);
      auVar18 = vshufps_avx(auVar31,auVar31,0x1b);
      auVar12 = vshufpd_avx(auStack_118,auVar23,1);
      auVar31 = vblendps_avx(auVar23,auStack_118,9);
      auVar31 = vshufps_avx(auVar31,auVar31,0xb1);
      auStack_118._0_4_ =
           auVar35._0_4_ * auVar31._0_4_ +
           auVar8._0_4_ * auVar12._0_4_ + fVar49 * auVar18._0_4_ + auVar17._0_4_ * auStack_118._0_4_
      ;
      auStack_118._4_4_ =
           auVar35._4_4_ * auVar31._4_4_ +
           auVar8._4_4_ * auVar12._4_4_ + fVar49 * auVar18._4_4_ + auVar17._4_4_ * fVar6;
      auStack_118._8_4_ =
           auVar35._8_4_ * auVar31._8_4_ +
           auVar8._8_4_ * auVar12._8_4_ + fVar49 * auVar18._8_4_ + auVar17._8_4_ * fVar41;
      auStack_118._12_4_ =
           auVar35._12_4_ * auVar31._12_4_ +
           auVar8._12_4_ * auVar12._12_4_ + fVar49 * auVar18._12_4_ + auVar17._12_4_ * fVar48;
      auVar71 = ZEXT1664(auStack_118);
      auVar65._0_4_ = auStack_118._0_4_ + auStack_118._0_4_;
      auVar65._4_4_ = auStack_118._4_4_ + auStack_118._4_4_;
      auVar65._8_4_ = auStack_118._8_4_ + auStack_118._8_4_;
      auVar65._12_4_ = auStack_118._12_4_ + auStack_118._12_4_;
      auVar67 = ZEXT1664(auVar65);
      auVar31 = vshufps_avx(auStack_118,auStack_118,0xc9);
      auVar12 = vshufps_avx(auStack_118,auStack_118,0xff);
      auVar72 = ZEXT1664(auVar12);
      auVar17 = vshufps_avx(auStack_118,auStack_118,0xd2);
      auVar8 = vshufps_avx(auVar65,auVar65,0xc9);
      auVar35 = vshufps_avx(auVar65,auVar65,0xd2);
      auVar54 = ZEXT1664(CONCAT412(auVar17._12_4_ * auVar65._12_4_ + auVar12._12_4_ * auVar8._12_4_,
                                   CONCAT48(auVar17._8_4_ * auVar65._8_4_ +
                                            auVar12._8_4_ * auVar8._8_4_,
                                            CONCAT44(auVar17._4_4_ * auVar65._4_4_ +
                                                     auVar12._4_4_ * auVar8._4_4_,
                                                     auVar17._0_4_ * auVar65._0_4_ +
                                                     auVar12._0_4_ * auVar8._0_4_))));
      auVar47 = ZEXT1664(CONCAT412(-(auVar17._12_4_ * auVar35._12_4_) -
                                   (auVar8._12_4_ * auVar31._12_4_ - 1.0),
                                   CONCAT48(-(auVar17._8_4_ * auVar35._8_4_) -
                                            (auVar8._8_4_ * auVar31._8_4_ - 1.0),
                                            CONCAT44(-(auVar17._4_4_ * auVar35._4_4_) -
                                                     (auVar8._4_4_ * auVar31._4_4_ - 1.0),
                                                     -(auVar17._0_4_ * auVar35._0_4_) -
                                                     (auVar8._0_4_ * auVar31._0_4_ - 1.0)))));
      lVar3 = FUN_144f4a070(1,auVar17._0_8_,auVar8._0_8_,auVar35._0_8_);
      auStack_108 = vshufpd_avx(auVar54._0_16_,auVar54._0_16_,1);
      puVar5 = (uint *)(lVar3 + 0xd0);
      if ((*(byte *)(lVar3 + 0x29c) & 2) == 0) {
        puVar5 = (uint *)(lVar3 + 0x20);
      }
      auVar62 = ZEXT464(*puVar5);
      auVar64 = ZEXT464(puVar5[8]);
      auVar31 = vinsertps_avx(auStack_108,ZEXT416(puVar5[6]),0x1c);
      auVar40 = ZEXT1664(auVar31);
      auVar58._0_8_ = atan2f(CONCAT44(uVar68 ^ puVar5[5],uVar63 ^ puVar5[4]),puVar5[5]);
      auVar58._8_56_ = extraout_var;
      auVar58 = ZEXT1664(auVar58._0_16_);
      auVar62._0_8_ = atan2f(auVar64._0_8_,auVar62._0_8_);
      auVar62._8_56_ = extraout_var_00;
      auVar62 = ZEXT1664(auVar62._0_16_);
      auVar31 = vmovshdup_avx(auVar71._0_16_);
      auVar17 = vshufpd_avx(auVar67._0_16_,auVar67._0_16_,1);
      auVar12 = vmovshdup_avx(auVar47._0_16_);
      auVar67._0_8_ =
           atan2f(CONCAT44(uVar68 ^ auVar17._4_4_,
                           uVar63 ^ (uint)(-(auVar72._0_4_ * auVar17._0_4_) +
                                          auVar67._0_4_ * auVar31._0_4_)),auVar12._0_8_);
      auVar67._8_56_ = extraout_var_01;
      auVar67 = ZEXT1664(auVar67._0_16_);
      auVar47._0_8_ = atan2f(auVar54._0_8_,auVar47._0_8_);
      auVar47._8_56_ = extraout_var_02;
      auVar9._0_4_ = uVar63 ^ auVar40._0_4_;
      auVar9._4_4_ = uVar68 ^ auVar40._4_4_;
      auVar9._8_4_ = uVar69 ^ auVar40._8_4_;
      auVar9._12_4_ = uVar70 ^ auVar40._12_4_;
      auVar12 = vinsertps_avx(auVar47._0_16_,auVar62._0_16_,0x10);
      auVar17 = vinsertps_avx(auVar67._0_16_,auVar58._0_16_,0x10);
      auVar57._8_4_ = 0x40490fdb;
      auVar57._0_8_ = 0x40490fdb40490fdb;
      auVar57._12_4_ = 0x40490fdb;
      auVar54 = ZEXT1664(auVar57);
      auVar61._8_4_ = 0xc0490fdb;
      auVar61._0_8_ = 0xc0490fdbc0490fdb;
      auVar61._12_4_ = 0xc0490fdb;
      auVar67 = ZEXT1664(auVar61);
      auVar31 = vmaxps_avx(auVar9,auVar40._0_16_);
      auVar10._0_4_ = auVar31._0_4_ + -1.0;
      auVar10._4_4_ = auVar31._4_4_ + -1.0;
      auVar10._8_4_ = auVar31._8_4_ + -1.0;
      auVar10._12_4_ = auVar31._12_4_ + -1.0;
      auVar31 = vcmpps_avx(ZEXT816(0),auVar10,2);
      auVar31 = vblendvps_avx(auVar17,auVar12,auVar31);
      auVar12 = vhsubps_avx(auVar31,auVar31);
      auVar31 = vcmpss_avx(ZEXT816(0),auVar12,2);
      auVar31 = vblendvps_avx(auVar61,auVar57,auVar31);
      auVar47 = ZEXT1664(auVar31);
      fVar6 = (float)Import_fmodf_145f40820(auVar31._0_4_ + auVar12._0_4_);
      uVar63 = 0x7fffffff;
      fVar6 = fVar6 - auVar47._0_4_;
      auVar47 = ZEXT464((uint)fVar6);
      fVar6 = ABS(fVar6);
      lVar4 = FUN_144f4a070(1);
      fVar41 = -1.5707964;
      lVar3 = lVar4 + 0xd0;
      if ((*(byte *)(lVar4 + 0x29c) & 2) == 0) {
        lVar3 = lVar4 + 0x20;
      }
      fVar48 = -1.5707964;
      if (-1.0 < *(float *)(lVar3 + 0x18)) {
        if (1.0 <= *(float *)(lVar3 + 0x18)) {
          fVar48 = 1.5707964;
        }
        else {
          fVar48 = (float)Import_asinf_145f40890();
        }
      }
      auVar8 = auVar47._0_16_;
      auVar17 = auVar67._0_16_;
      auVar12 = auVar54._0_16_;
      auVar71 = ZEXT464((uint)(fVar6 * 57.295776));
      auVar31 = ZEXT416((uint)(fVar6 * 57.295776));
      if (-1.0 < auStack_108._0_4_) {
        if (1.0 <= auStack_108._0_4_) {
          fVar41 = 1.5707964;
        }
        else {
          fVar41 = (float)Import_asinf_145f40890();
          auVar8 = auVar47._0_16_;
          auVar17 = auVar67._0_16_;
          auVar12 = auVar54._0_16_;
          auVar31 = auVar71._0_16_;
        }
      }
      auVar8 = vcmpss_avx(auVar8,ZEXT416(0xc0490fdb),2);
      auVar66._8_4_ = 0x43340000;
      auVar66._0_8_ = 0x4334000043340000;
      auVar66._12_4_ = 0x43340000;
      auVar47 = ZEXT1664(auVar66);
      lVar3 = param_1[1];
      auVar31 = vblendvps_avx(auVar31,auVar66,auVar8);
      if (auVar31._0_4_ <= *(float *)(lVar3 + 0xf8)) {
        auVar31 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)(fVar41 - fVar48)),2);
        auVar31 = vblendvps_avx(auVar17,auVar12,auVar31);
        auVar54 = ZEXT1664(auVar31);
        fVar6 = (float)Import_fmodf_145f40820(auVar31._0_4_ + (fVar41 - fVar48),0x40c90fdb);
        fVar6 = fVar6 - auVar54._0_4_;
        auVar31 = vcmpss_avx(ZEXT416((uint)fVar6),ZEXT416(0xc0490fdb),2);
        auVar31 = vblendvps_avx(ZEXT416((uint)((float)(uVar63 & (uint)fVar6) * 57.295776)),
                                auVar47._0_16_,auVar31);
        if (auVar31._0_4_ <= *(float *)(lVar3 + 0xfc)) {
          return;
        }
      }
      FUN_1454b5110(uStack_120,0);
    }
  }
  return;
}

