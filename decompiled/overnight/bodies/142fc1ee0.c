/* 142fc1ee0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142fc1ee0(uint *param_1)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  bool bVar8;
  char cVar9;
  ushort uVar10;
  ushort uVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  longlong lVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  longlong *plVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  ulonglong uVar22;
  uint uVar23;
  undefined4 uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  short sVar28;
  short sVar34;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [64];
  float fVar49;
  float fVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined1 in_ZMM8 [64];
  undefined1 auVar57 [64];
  uint uStack_5f8;
  short sStack_5f4;
  short sStack_5f2;
  uint uStack_5ec;
  ulonglong uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  ulonglong uStack_5c8;
  undefined8 uStack_5c0;
  undefined1 auStack_5b8 [16];
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  longlong lStack_578;
  longlong lStack_570;
  undefined8 uStack_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined1 auStack_548 [16];
  undefined1 auStack_530 [24];
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined8 uStack_50c;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined2 uStack_4e0;
  undefined1 uStack_4de;
  undefined1 auStack_4d8 [16];
  ulonglong uStack_4c8;
  undefined4 auStack_4c0 [170];
  undefined8 auStack_218 [28];
  float fStack_138;
  float fStack_134;
  undefined1 auStack_78 [16];
  
  uVar23 = *param_1;
  uVar13 = (ulonglong)uVar23 & 0x1ffff;
  if ((uVar13 == 0x1ffff) ||
     (plVar18 = *(longlong **)((ulonglong)(uVar23 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar18 == (longlong *)0x0)) {
    plVar14 = (longlong *)0x0;
  }
  else {
    uVar21 = *(uint *)(plVar18[5] + uVar13 * 4);
    plVar14 = (longlong *)0x0;
    if (uVar23 >> 0x16 == (uVar21 >> 0x11 & 0x3ff) &&
        (uVar21 & *(uint *)(plVar18 + 6)) == *(uint *)(plVar18 + 6)) {
      plVar14 = (longlong *)((ulonglong)(uint)((int)plVar18[1] * (int)uVar13) + *plVar18);
    }
  }
  uVar23 = param_1[1];
  if (uVar23 == 0x1ffff) {
LAB_142fc1f93:
    lVar20 = 0;
  }
  else {
    uVar21 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar23 & 0x1ffff) * 4);
    if (((~uVar21 & *(uint *)(_DAT_14abb6918 + 6)) != 0) ||
       ((uVar21 & 0x7fe0000) != (uVar23 & 0xfffe0000))) goto LAB_142fc1f93;
    lVar20 = (ulonglong)((uVar23 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
  }
  uVar16 = *(undefined8 *)(param_1 + 2);
  auStack_78 = in_ZMM8._0_16_;
  if (lVar20 == 0 || plVar14 == (longlong *)0x0) {
    return;
  }
  lVar15 = FUN_144e63d10(*(undefined4 *)(lVar20 + 0x9c));
  if (lVar15 == 0) {
    return;
  }
  FUN_14016a100(&uStack_5f8,lVar20,uRam0000000149e43ed8);
  if (uStack_5f8 == 0) {
    return;
  }
  uVar11 = (ushort)uStack_5f8;
  uVar23 = uStack_5f8 & 0xffff;
  auVar25._12_4_ = 0;
  auVar25._0_12_ = ZEXT812(0);
  auVar25 = auVar25 << 0x20;
  auVar48 = ZEXT1264(ZEXT812(0)) << 0x20;
  uVar21 = uStack_5f8 >> 0x10;
  uVar13 = (ulonglong)((uStack_5f8 & 0xffff) << 4);
  if ((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar13) == (short)(uStack_5f8 >> 0x10))
     && (lVar19 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar13), lVar19 != 0)) {
    auVar52 = (undefined1  [16])0x0;
    lVar1 = *(longlong *)(*(longlong *)(lVar19 + 8) + 0x20);
    if ((lVar1 != 0) && ((*(char *)(lVar1 + 0x10) == '\x06' && (sStack_5f4 != -2)))) {
      uVar10 = FUN_1403dc2f0(lVar19);
      auVar25 = auVar48._0_16_;
      auVar52 = (undefined1  [16])0x0;
      if ((uVar10 != 0xffff) && (uVar10 < *(ushort *)(lVar1 + 0x9a))) {
        auVar52 = *(undefined1 (*) [16])
                   (*(longlong *)(lVar1 + 0x78) + 0x30 + (ulonglong)uVar10 * 0x40);
      }
    }
    auVar29 = *(undefined1 (*) [16])(lVar19 + 0x80);
    fVar50 = auVar52._0_4_;
    auVar30 = vpshufd_avx(auVar52,0x55);
    auVar35 = vpunpckhwd_avx(auVar29,auVar29);
    auVar35 = vpsrad_avx(auVar35,0x10);
    auVar35 = vcvtdq2ps_avx(auVar35);
    auVar35 = vshufpd_avx(auVar35,auVar35,3);
    auVar36._0_4_ = auVar35._0_4_ * 32.0 + auVar29._0_4_;
    auVar36._4_4_ = auVar35._4_4_ * 32.0 + auVar29._4_4_;
    auVar36._8_4_ = auVar35._8_4_ * 0.0 + auVar29._8_4_;
    auVar36._12_4_ = auVar35._12_4_ * 0.0 + auVar29._12_4_;
    auVar29._8_4_ = 0x42000000;
    auVar29._0_8_ = 0x4200000042000000;
    auVar29._12_4_ = 0x42000000;
    auVar29 = vrcpps_avx(auVar29);
    fVar42 = auVar29._0_4_;
    fVar43 = auVar29._4_4_;
    fVar44 = auVar29._8_4_;
    fVar45 = auVar29._12_4_;
    fVar42 = (-(fVar42 * 32.0) + 1.0) * fVar42 + fVar42;
    fVar43 = (-(fVar43 * 32.0) + 1.0) * fVar43 + fVar43;
    fVar44 = (-(fVar44 * 32.0) + 1.0) * fVar44 + fVar44;
    fVar45 = (-(fVar45 * 32.0) + 1.0) * fVar45 + fVar45;
    auVar39._0_4_ = auVar36._0_4_ * fVar42;
    auVar39._4_4_ = auVar36._4_4_ * fVar43;
    auVar39._8_4_ = auVar36._8_4_ * fVar44;
    auVar39._12_4_ = auVar36._12_4_ * fVar45;
    auVar29 = vroundps_avx(auVar39,3);
    auVar46._0_4_ = -(auVar29._0_4_ * 32.0) + auVar36._0_4_;
    auVar46._4_4_ = -(auVar29._4_4_ * 32.0) + auVar36._4_4_;
    auVar46._8_4_ = -(auVar29._8_4_ * 32.0) + auVar36._8_4_;
    auVar46._12_4_ = -(auVar29._12_4_ * 32.0) + auVar36._12_4_;
    auVar40._0_4_ = (int)auVar29._0_4_;
    auVar40._4_4_ = (int)auVar29._4_4_;
    auVar40._8_4_ = (int)auVar29._8_4_;
    auVar40._12_4_ = (int)auVar29._12_4_;
    auVar35 = vpackssdw_avx(auVar40,auVar40);
    auVar31 = vpshufd_avx(auVar52,0xaa);
    auVar52 = vblendps_avx(auVar36,auVar46,3);
    auVar29 = vblendps_avx(auVar25,*(undefined1 (*) [16])(lVar19 + 0x60),7);
    auVar25 = vblendps_avx(auVar25,*(undefined1 (*) [16])(lVar19 + 0x70),7);
    auVar52 = vinsertps_avx(auVar52,auVar35,0x30);
    auVar51._0_4_ =
         auVar25._0_4_ * auVar31._0_4_ +
         auVar29._0_4_ * auVar30._0_4_ + fVar50 * *(float *)(lVar19 + 0x50) + auVar52._0_4_;
    auVar51._4_4_ =
         auVar25._4_4_ * auVar31._4_4_ +
         auVar29._4_4_ * auVar30._4_4_ + fVar50 * *(float *)(lVar19 + 0x54) + auVar52._4_4_;
    auVar51._8_4_ =
         auVar25._8_4_ * auVar31._8_4_ +
         auVar29._8_4_ * auVar30._8_4_ + fVar50 * *(float *)(lVar19 + 0x58) + auVar52._8_4_;
    auVar51._12_4_ =
         auVar25._12_4_ * auVar31._12_4_ +
         auVar29._12_4_ * auVar30._12_4_ + fVar50 * *(float *)(lVar19 + 0x5c) + auVar52._12_4_;
    auVar25 = vinsertps_avx(auVar51,auVar35,0x30);
    auVar41._0_4_ = auVar25._0_4_ * fVar42;
    auVar41._4_4_ = auVar25._4_4_ * fVar43;
    auVar41._8_4_ = auVar25._8_4_ * fVar44;
    auVar41._12_4_ = auVar25._12_4_ * fVar45;
    auVar29 = vroundps_avx(auVar41,3);
    auVar30._0_4_ = -(auVar29._0_4_ * 32.0) + auVar25._0_4_;
    auVar30._4_4_ = -(auVar29._4_4_ * 32.0) + auVar25._4_4_;
    auVar30._8_4_ = -(auVar29._8_4_ * 32.0) + auVar25._8_4_;
    auVar30._12_4_ = -(auVar29._12_4_ * 32.0) + auVar25._12_4_;
    auVar25 = vblendps_avx(auVar51,auVar30,3);
    auVar31._0_4_ = (int)auVar29._0_4_;
    auVar31._4_4_ = (int)auVar29._4_4_;
    auVar31._8_4_ = (int)auVar29._8_4_;
    auVar31._12_4_ = (int)auVar29._12_4_;
    auVar29 = vpackssdw_avx(auVar31,auVar31);
    sVar28 = auVar29._0_2_;
    auVar35._0_2_ = sVar28 + auVar52._0_2_;
    sVar34 = auVar29._2_2_;
    auVar35._2_2_ = sVar34 + auVar52._2_2_;
    auVar35._4_2_ = sVar28 + auVar52._4_2_;
    auVar35._6_2_ = sVar34 + auVar52._6_2_;
    auVar35._8_2_ = sVar28 + auVar52._8_2_;
    auVar35._10_2_ = sVar34 + auVar52._10_2_;
    auVar35._12_2_ = sVar28 + auVar52._12_2_;
    auVar35._14_2_ = sVar34 + auVar52._14_2_;
    auVar25 = vpblendd_avx2(auVar25,auVar35,8);
    auVar48 = ZEXT1664(auVar25);
  }
  lStack_578 = plVar14[0xe];
  lStack_570 = plVar14[0xf];
  FUN_144dc3790(&lStack_578,&uStack_5d8);
  auVar25 = vpunpckhwd_avx(auVar48._0_16_,auVar48._0_16_);
  auVar25 = vpsrad_avx(auVar25,0x10);
  auVar25 = vcvtdq2ps_avx(auVar25);
  auVar25 = vshufpd_avx(auVar25,auVar25,3);
  auVar52._0_4_ = auVar25._0_4_ * 32.0 + auVar48._0_4_;
  auVar52._4_4_ = auVar25._4_4_ * 32.0 + auVar48._4_4_;
  auVar52._8_4_ = auVar25._8_4_ * 0.0 + auVar48._8_4_;
  auVar52._12_4_ = auVar25._12_4_ * 0.0 + auVar48._12_4_;
  auVar48 = ZEXT1664(auVar52);
  if ((char)plVar14[6] == '\x03') {
    cVar9 = FUN_144e25870(plVar14);
    auVar52 = auVar48._0_16_;
    if (cVar9 != '\0') {
      uStack_4c8 = 8;
      auStack_218[0] = 8;
      uStack_5ec = uVar21;
      uStack_5e8 = (ulonglong)uVar11;
      FUN_14182f4b0(&uStack_4c8,auStack_218,uVar16,0);
      uVar13 = uStack_4c8 >> 0x20;
      bVar7 = false;
      if (uVar13 == 0) {
code_r0x000142fc2290:
        uVar12 = 0x81d2d8be;
        uVar24 = 0;
      }
      else {
        uVar22 = 0;
        uVar17 = 0;
        bVar7 = false;
        bVar8 = false;
        do {
          uStack_5c8 = uVar17;
          while( true ) {
            uVar24 = auStack_4c0[uVar22 * 2];
            uVar16 = FUN_140dcf0f0(uVar24);
            if ((char)uVar16 != '\0') break;
            cVar9 = FUN_141315fd0(uVar24);
            if (cVar9 != '\0') {
              bVar7 = true;
            }
            uVar22 = uVar22 + 1;
            bVar8 = bVar7;
            if (uVar13 == uVar22) {
              if ((uStack_5c8 & 1) != 0) goto code_r0x000142fc2282;
              goto code_r0x000142fc2290;
            }
          }
          uVar22 = uVar22 + 1;
          uVar17 = CONCAT71((int7)((ulonglong)uVar16 >> 8),1);
        } while (uVar22 != uVar13);
code_r0x000142fc2282:
        uVar12 = 0;
        uVar24 = 0x3331f5d7;
        bVar7 = bVar8;
      }
      if (bVar7) {
        uVar24 = uVar12;
      }
      cVar9 = (**(code **)(*plVar14 + 0x288))(plVar14);
      uVar21 = uStack_5ec;
      auVar52 = auVar48._0_16_;
      if (cVar9 != '\0') {
        uVar16 = (**(code **)(*plVar14 + 0xa8))(plVar14);
        FUN_14006e840(uVar16,auStack_5b8,uVar24);
        auVar52 = auVar48._0_16_;
        if (auStack_5b8[0] != '\0') {
          uVar24 = auStack_5b8._4_4_;
          uVar23 = (uint)uStack_5e8;
          if (auStack_5b8._4_4_ != -1) {
            uStack_598 = 0;
            uStack_590 = 0;
            uStack_588 = 0;
            uStack_580 = 0;
            auStack_5b8 = ZEXT816(0);
            uStack_5a8 = 0;
            uStack_5a0 = 0;
            auVar48 = ZEXT1664(auVar52);
            FUN_144f60d10(plVar14,uVar24,auStack_5b8);
            auVar52 = auVar48._0_16_;
            uStack_5d8 = uStack_588;
            uStack_5d0 = uStack_580;
          }
          goto code_r0x000142fc2328;
        }
      }
      uVar23 = (uint)uStack_5e8;
    }
  }
code_r0x000142fc2328:
  auVar6._8_8_ = uStack_5d0;
  auVar6._0_8_ = uStack_5d8;
  auVar5._12_4_ = 0;
  auVar5._0_12_ = ZEXT812(0);
  auVar57 = ZEXT1264(ZEXT812(0)) << 0x20;
  fVar55 = -0.5;
  fVar53 = -0.5;
  fVar54 = -0.5;
  fVar56 = -0.5;
  auVar25 = vsubps_avx(auVar6,auVar52);
  fVar50 = auVar25._0_4_;
  auVar37._0_4_ = fVar50 * fVar50;
  fVar43 = auVar25._4_4_;
  auVar37._4_4_ = fVar43 * fVar43;
  fVar45 = auVar25._8_4_;
  auVar37._8_4_ = fVar45 * fVar45;
  fVar3 = auVar25._12_4_;
  auVar37._12_4_ = fVar3 * fVar3;
  auVar25 = vblendps_avx(auVar37,auVar5 << 0x20,8);
  auVar25 = vhaddps_avx(auVar25,auVar25);
  auVar29 = vhaddps_avx(auVar25,auVar25);
  auVar25 = vrsqrtps_avx(auVar29);
  fVar42 = auVar25._0_4_;
  fVar44 = auVar25._4_4_;
  fVar2 = auVar25._8_4_;
  fVar4 = auVar25._12_4_;
  auVar26._8_4_ = 0x3727c5ac;
  auVar26._0_8_ = 0x3727c5ac3727c5ac;
  auVar26._12_4_ = 0x3727c5ac;
  auVar25 = vcmpps_avx(auVar26,auVar29,1);
  auVar47._0_4_ =
       (float)(auVar25._0_4_ &
              (uint)(((fVar42 * fVar42 * auVar29._0_4_ * -0.5 - -0.5) * fVar42 + fVar42) * fVar50))
       * fRam0000000149e43edc + auVar52._0_4_;
  auVar47._4_4_ =
       (float)(auVar25._4_4_ &
              (uint)(((fVar44 * fVar44 * auVar29._4_4_ * -0.5 - -0.5) * fVar44 + fVar44) * fVar43))
       * fRam0000000149e43edc + auVar52._4_4_;
  auVar47._8_4_ =
       (float)(auVar25._8_4_ &
              (uint)(((fVar2 * fVar2 * auVar29._8_4_ * -0.5 - -0.5) * fVar2 + fVar2) * fVar45)) *
       fRam0000000149e43edc + auVar52._8_4_;
  auVar47._12_4_ =
       (float)(auVar25._12_4_ &
              (uint)(((fVar4 * fVar4 * auVar29._12_4_ * -0.5 - -0.5) * fVar4 + fVar4) * fVar3)) *
       fRam0000000149e43edc + auVar52._12_4_;
  auVar48 = ZEXT1664(auVar47);
  if ((bRam0000000149e43ee0 & 1) == 0) {
    auVar25 = vsubps_avx(auVar47,auVar6);
  }
  else {
    auVar25 = vsubps_avx(auVar6,auVar47);
  }
  fVar50 = auVar25._0_4_;
  auVar38._0_4_ = fVar50 * fVar50;
  fVar43 = auVar25._4_4_;
  auVar38._4_4_ = fVar43 * fVar43;
  fVar45 = auVar25._8_4_;
  auVar38._8_4_ = fVar45 * fVar45;
  fVar3 = auVar25._12_4_;
  auVar38._12_4_ = fVar3 * fVar3;
  auVar25 = vblendps_avx(auVar38,auVar5 << 0x20,8);
  auVar25 = vhaddps_avx(auVar25,auVar25);
  auVar52 = vhaddps_avx(auVar25,auVar25);
  auVar29 = vrsqrtps_avx(auVar52);
  auVar25 = vcmpps_avx(auVar26,auVar52,1);
  fVar42 = auVar29._0_4_;
  fVar44 = auVar29._4_4_;
  fVar2 = auVar29._8_4_;
  fVar4 = auVar29._12_4_;
  fVar49 = (float)(auVar25._0_4_ &
                  (uint)(((fVar42 * fVar42 * auVar52._0_4_ * -0.5 - -0.5) * fVar42 + fVar42) *
                        fVar50));
  fVar43 = (float)(auVar25._4_4_ &
                  (uint)(((fVar44 * fVar44 * auVar52._4_4_ * -0.5 - -0.5) * fVar44 + fVar44) *
                        fVar43));
  fVar44 = (float)(auVar25._8_4_ &
                  (uint)(((fVar2 * fVar2 * auVar52._8_4_ * -0.5 - -0.5) * fVar2 + fVar2) * fVar45));
  fVar45 = (float)(auVar25._12_4_ &
                  (uint)(((fVar4 * fVar4 * auVar52._12_4_ * -0.5 - -0.5) * fVar4 + fVar4) * fVar3));
  fVar50 = fRam0000000149e43ef8;
  fVar42 = (float)FUN_144dd13d0(*(undefined8 *)(lVar15 + 8));
  auVar32._8_4_ = 0x3f800000;
  auVar32._0_8_ = 0x3f8000003f800000;
  auVar32._12_4_ = 0x3f800000;
  fVar50 = fVar50 * fVar42;
  auVar25 = vinsertps_avx(auVar32,ZEXT416(uRam0000000149e43efc),0x20);
  fVar49 = auVar25._0_4_ * fVar50 * fVar49;
  fVar43 = auVar25._4_4_ * fVar50 * fVar43;
  fVar44 = auVar25._8_4_ * fVar50 * fVar44;
  fVar45 = auVar25._12_4_ * fVar50 * fVar45;
  auVar33._0_4_ = fVar49 * fVar49;
  auVar33._4_4_ = fVar43 * fVar43;
  auVar33._8_4_ = fVar44 * fVar44;
  auVar33._12_4_ = fVar45 * fVar45;
  auVar25 = vblendps_avx(auVar33,auVar57._0_16_,8);
  auVar25 = vhaddps_avx(auVar25,auVar25);
  auVar25 = vhaddps_avx(auVar25,auVar25);
  if (auVar25._0_4_ <= 1e-06) {
    auStack_5b8 = SUB6416(ZEXT464(0x3f800000),0);
    fVar50 = 0.0;
  }
  else {
    auVar52 = vrsqrtps_avx(auVar25);
    fVar42 = auVar52._0_4_;
    fVar2 = auVar52._4_4_;
    fVar3 = auVar52._8_4_;
    fVar4 = auVar52._12_4_;
    fVar42 = (fVar42 * fVar42 * auVar25._0_4_ * fVar53 - fVar53) * fVar42 + fVar42;
    fVar50 = 1.0 / fVar42;
    auStack_5b8._0_4_ = fVar42 * fVar49;
    auStack_5b8._4_4_ = ((fVar2 * fVar2 * auVar25._4_4_ * fVar54 - fVar54) * fVar2 + fVar2) * fVar43
    ;
    auStack_5b8._8_4_ = ((fVar3 * fVar3 * auVar25._8_4_ * fVar55 - fVar55) * fVar3 + fVar3) * fVar44
    ;
    auStack_5b8._12_4_ =
         ((fVar4 * fVar4 * auVar25._12_4_ * fVar56 - fVar56) * fVar4 + fVar4) * fVar45;
  }
  if (plVar14[7] == 0) {
    uStack_5e0 = 0xffffffff00000000;
  }
  else {
    FUN_144e43930(plVar14[7],&uStack_5e0);
  }
  auStack_548 = auVar48._0_16_;
  if (((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + (ulonglong)(uVar23 << 4)) ==
        (short)uVar21) &&
      (lVar15 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + (ulonglong)(uVar23 << 4)),
      lVar15 != 0)) &&
     (plVar18 = *(longlong **)(*(longlong *)(lVar15 + 8) + 0x20), plVar18 != (longlong *)0x0)) {
    if (((char)plVar18[2] == '\x06') && (sStack_5f4 != -2)) {
      uVar11 = FUN_1403dc2f0(lVar15);
      auStack_548 = auVar48._0_16_;
      if ((uVar11 == 0xffff) ||
         ((*(ushort *)((longlong)plVar18 + 0x9a) <= uVar11 ||
          (plVar18 = *(longlong **)(plVar18[0xe] + (ulonglong)uVar11 * 8),
          plVar18 == (longlong *)0x0)))) goto code_r0x000142fc250a;
    }
    sVar28 = 0;
    if (sStack_5f2 != -1) {
      sVar28 = sStack_5f2;
    }
    uVar16 = (**(code **)(*plVar18 + 0x48))(plVar18,sVar28);
    auStack_548 = auVar48._0_16_;
  }
  else {
code_r0x000142fc250a:
    uVar16 = 0;
  }
  uStack_558 = auStack_5b8._0_8_;
  uStack_550 = auStack_5b8._8_8_;
  uStack_568 = uStack_5d8;
  uStack_560 = uStack_5d0;
  InitObject_VTable_14641c978_140e4b9f0
            (auStack_218,CONCAT26(sStack_5f2,CONCAT24(sStack_5f4,uStack_5f8)),uStack_5e0,&uStack_568
             ,&uStack_558,auStack_548,uVar16,0);
  uVar24 = (undefined4)((ulonglong)uVar16 >> 0x20);
  fStack_134 = fVar50 + fStack_134;
  fStack_138 = fVar50;
  FUN_141f87210(auStack_530);
  InitObject_VTable_1466e4b60_14207fea0
            (&uStack_4c8,plVar14,auStack_530,&uStack_5d8,auStack_218,auStack_5b8,
             CONCAT44(uVar24,fVar50),1);
  lVar15 = FUN_144da10f0(*(undefined4 *)(lVar20 + 0x9c));
  if (lVar15 != 0) {
    lVar19 = (longlong)*(int *)(*(longlong *)(lVar15 + 0x650) + 0x10);
    if (((-1 < lVar19) &&
        (plVar18 = *(longlong **)(*(longlong *)(lVar15 + 0x650) + 0x20 + lVar19 * 8),
        plVar18 != (longlong *)0x0)) &&
       (cVar9 = (**(code **)(*plVar18 + 0x1b8))(plVar18,&uStack_4c8), cVar9 != '\0'))
    goto code_r0x000142fc2634;
  }
  uStack_5c0 = 0;
  FUN_141ac1410(lVar20,&uStack_4c8,&uStack_5c0,0xffffffff);
code_r0x000142fc2634:
  lVar20 = FUN_1450f21c0(*(undefined4 *)(lVar20 + 0x9c));
  if (lVar20 != 0) {
    _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
    uStack_518 = _DAT_14abbef40;
    uStack_514 = uRam0000000149e43ee4;
    uStack_510 = 0;
    fVar50 = (float)((uint)_DAT_146df5b88 & 0x7fff) *
             (fRam0000000149e43ef4 - fRam0000000149e43ef0) * 3.051851e-05 + fRam0000000149e43ef0;
    auVar27._0_4_ = fVar50 * (float)uRam0000000149e43ee8;
    auVar27._4_4_ = fVar50 * (float)((ulonglong)uRam0000000149e43ee8 >> 0x20);
    auVar27._8_4_ = fVar50 * 0.0;
    auVar27._12_4_ = fVar50 * 0.0;
    uStack_50c = vmovlps_avx(auVar27);
    uStack_4f8 = 0;
    uStack_4f0 = 0x3f800000;
    auStack_4d8 = ZEXT816(0);
    uStack_4e0 = 0x101;
    uStack_4de = 1;
    FUN_142d8f010(lVar20,2);
  }
  return;
}

