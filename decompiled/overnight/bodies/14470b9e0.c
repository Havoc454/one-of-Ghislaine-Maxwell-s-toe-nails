/* 14470b9e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14470b9e0(longlong *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  char cVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 *puVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar32;
  float fVar33;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar34;
  undefined1 auVar31 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [64];
  undefined1 auVar40 [64];
  uint uVar41;
  uint uVar42;
  uint uVar43;
  float fVar44;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined1 auVar45 [64];
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  longlong lStack_138;
  undefined8 uStack_130;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined4 uStack_98;
  
  lVar15 = *param_1;
  *(char *)(lVar15 + 0xdc) = *(char *)(lVar15 + 0xdc) + -1;
  lVar16 = *(longlong *)(lVar15 + 0x10);
  cVar13 = FUN_14470bf10(lVar16);
  if ((cVar13 != '\0') && (lVar3 = *(longlong *)(lVar16 + 0x20), lVar3 != 0)) {
    FUN_14580c040(&lStack_138,lVar16,0);
    auVar40 = ZEXT1664(CONCAT88(uStack_130,lStack_138));
    uVar1 = *(undefined4 *)(lVar16 + 0x9c);
    lVar17 = FUN_144d9f7c0(uVar1);
    if (lVar17 != 0) {
      uVar42 = 0x80000000;
      uVar41 = 0x80000000;
      uVar19 = 0x80000000;
      uVar43 = 0x80000000;
      auVar4 = vmovshdup_avx(auVar40._0_16_);
      fVar20 = (float)atan2f(auVar40._0_8_ ^ 0x8000000080000000,auVar4._0_8_);
      puVar18 = (undefined8 *)AddressAt_1290_144edcb10(lVar17);
      uStack_108 = *puVar18;
      uStack_100 = puVar18[1];
      fVar21 = (float)FUN_144edcc50(&uStack_108,*(undefined4 *)(puVar18 + 2),1);
      auVar29._8_4_ = 0xc0490fdb;
      auVar29._0_8_ = 0xc0490fdbc0490fdb;
      auVar29._12_4_ = 0xc0490fdb;
      auVar39 = ZEXT464(0x40490fdb);
      auVar4 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)(fVar20 - fVar21)),2);
      auVar4 = vblendvps_avx(auVar29,auVar39._0_16_,auVar4);
      auVar45 = ZEXT1664(auVar4);
      fVar20 = (float)Import_fmodf_145f40820(auVar4._0_4_ + (fVar20 - fVar21),0x40c90fdb);
      auVar22 = ZEXT416((uint)(fVar20 - auVar45._0_4_));
      auVar4 = vcmpss_avx(auVar22,ZEXT416(0xc0490fdb),2);
      auVar4 = vblendvps_avx(auVar22,auVar39._0_16_,auVar4);
      auVar22._0_4_ = uVar41 ^ auVar4._0_4_;
      auVar22._4_4_ = uVar19 ^ auVar4._4_4_;
      auVar22._8_4_ = uVar42 ^ auVar4._8_4_;
      auVar22._12_4_ = uVar43 ^ auVar4._12_4_;
      auVar4 = vmaxss_avx(auVar22,auVar4);
      if (fRam0000000149e41b88 * 0.017453292 <= auVar4._0_4_) {
        fVar20 = *(float *)(lVar3 + 0x44);
        auVar39 = ZEXT464((uint)(*(float *)(lVar3 + 0x48) - *(float *)(lVar3 + 0x38)));
        uVar14 = FUN_1450bb780(uVar1);
        FUN_144e40a00(uVar14,&fStack_148);
        auVar4._12_4_ = 0;
        auVar4._0_12_ = ZEXT812(0);
        auVar45 = ZEXT1264(ZEXT812(0)) << 0x20;
        fVar47 = -0.5;
        fVar44 = -0.5;
        fVar46 = -0.5;
        fVar48 = -0.5;
        auVar23._0_4_ = fStack_148 * fStack_148;
        auVar23._4_4_ = fStack_144 * fStack_144;
        auVar23._8_4_ = fStack_140 * fStack_140;
        auVar23._12_4_ = fStack_13c * fStack_13c;
        auVar4 = vblendps_avx(auVar23,auVar4 << 0x20,8);
        auVar4 = vhaddps_avx(auVar4,auVar4);
        auVar22 = vhaddps_avx(auVar4,auVar4);
        auVar4 = vrsqrtss_avx(auVar22,auVar22);
        fVar21 = auVar4._0_4_;
        auVar4 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar22,2);
        uStack_118 = *(undefined8 *)(lVar16 + 0x70);
        uStack_110 = *(undefined8 *)(lVar16 + 0x78);
        auVar4 = vminss_avx(ZEXT416((uint)((float)(auVar4._0_4_ &
                                                  (uint)(((fVar21 * fVar21 * auVar22._0_4_ * -0.5 +
                                                          0.5) * fVar21 + fVar21) * auVar22._0_4_))
                                          * fRam0000000149e41b84)),ZEXT416(uRam0000000149e41b80));
        fVar20 = fVar20 + auVar4._0_4_;
        fVar49 = fVar20;
        fVar50 = fVar20;
        fVar51 = fVar20;
        fVar52 = fVar20;
        FUN_144dc3790(&uStack_118,auStack_f8);
        fVar25 = *(float *)(lVar16 + 0x50);
        fVar26 = *(float *)(lVar16 + 0x54);
        fVar27 = *(float *)(lVar16 + 0x58);
        fVar28 = *(float *)(lVar16 + 0x5c);
        fVar9 = *(float *)(lVar16 + 0x40);
        fVar10 = *(float *)(lVar16 + 0x44);
        fVar11 = *(float *)(lVar16 + 0x48);
        fVar12 = *(float *)(lVar16 + 0x4c);
        fVar21 = auVar40._0_4_;
        auVar24._0_4_ = fVar20 * fVar21;
        fVar32 = auVar40._4_4_;
        auVar24._4_4_ = fVar49 * fVar32;
        fVar33 = auVar40._8_4_;
        auVar24._8_4_ = fVar50 * fVar33;
        fVar34 = auVar40._12_4_;
        auVar24._12_4_ = fVar51 * fVar34;
        auStack_d8 = auVar45._0_16_;
        auVar35._0_4_ = fVar25 * fVar25;
        auVar35._4_4_ = fVar26 * fVar26;
        auVar35._8_4_ = fVar27 * fVar27;
        auVar35._12_4_ = fVar28 * fVar28;
        auVar4 = vblendps_avx(auVar35,auStack_d8,8);
        auVar4 = vhaddps_avx(auVar4,auVar4);
        auVar4 = vhaddps_avx(auVar4,auVar4);
        auVar22 = vrsqrtps_avx(auVar4);
        fVar5 = auVar22._0_4_;
        fVar6 = auVar22._4_4_;
        fVar7 = auVar22._8_4_;
        fVar8 = auVar22._12_4_;
        fVar25 = ((fVar44 * fVar5 * fVar5 * auVar4._0_4_ - fVar44) * fVar5 + fVar5) * fVar25;
        fVar26 = ((fVar46 * fVar6 * fVar6 * auVar4._4_4_ - fVar46) * fVar6 + fVar6) * fVar26;
        fVar27 = ((fVar47 * fVar7 * fVar7 * auVar4._8_4_ - fVar47) * fVar7 + fVar7) * fVar27;
        fVar28 = ((fVar48 * fVar8 * fVar8 * auVar4._12_4_ - fVar48) * fVar8 + fVar8) * fVar28;
        auVar36._0_4_ = fVar9 * fVar9;
        auVar36._4_4_ = fVar10 * fVar10;
        auVar36._8_4_ = fVar11 * fVar11;
        auVar36._12_4_ = fVar12 * fVar12;
        auVar4 = vblendps_avx(auVar36,auStack_d8,8);
        auVar4 = vhaddps_avx(auVar4,auVar4);
        auVar4 = vhaddps_avx(auVar4,auVar4);
        auVar22 = vrsqrtps_avx(auVar4);
        fVar5 = auVar22._0_4_;
        fVar6 = auVar22._4_4_;
        fVar7 = auVar22._8_4_;
        fVar8 = auVar22._12_4_;
        auVar30._0_4_ =
             fVar9 * fVar21 * ((fVar44 * fVar5 * fVar5 * auVar4._0_4_ - fVar44) * fVar5 + fVar5);
        auVar30._4_4_ =
             fVar10 * fVar32 * ((fVar46 * fVar6 * fVar6 * auVar4._4_4_ - fVar46) * fVar6 + fVar6);
        auVar30._8_4_ =
             fVar11 * fVar33 * ((fVar47 * fVar7 * fVar7 * auVar4._8_4_ - fVar47) * fVar7 + fVar7);
        auVar30._12_4_ =
             fVar12 * fVar34 * ((fVar48 * fVar8 * fVar8 * auVar4._12_4_ - fVar48) * fVar8 + fVar8);
        auVar4 = vblendps_avx(auVar30,auStack_d8,8);
        auVar4 = vhaddps_avx(auVar4,auVar4);
        auVar4 = vhaddps_avx(auVar4,auVar4);
        auVar22 = vcmpps_avx(auStack_d8,auVar4,5);
        fVar21 = fVar25 + fVar21;
        fVar32 = fVar26 + fVar32;
        fVar33 = fVar27 + fVar33;
        fVar34 = fVar28 + fVar34;
        auVar37._0_4_ = fVar21 * fVar21;
        auVar37._4_4_ = fVar32 * fVar32;
        auVar37._8_4_ = fVar33 * fVar33;
        auVar37._12_4_ = fVar34 * fVar34;
        auVar4 = vblendps_avx(auVar37,auStack_d8,8);
        auVar4 = vhaddps_avx(auVar4,auVar4);
        auVar29 = vhaddps_avx(auVar4,auVar4);
        auVar4 = vrsqrtps_avx(auVar29);
        fVar5 = auVar4._0_4_;
        fVar6 = auVar4._4_4_;
        fVar7 = auVar4._8_4_;
        fVar8 = auVar4._12_4_;
        auVar4 = vcmpps_avx(auStack_d8,auVar29,1);
        auVar38._0_4_ =
             auVar4._0_4_ &
             (uint)(((fVar44 * fVar5 * fVar5 * auVar29._0_4_ - fVar44) * fVar5 + fVar5) * fVar21);
        auVar38._4_4_ =
             auVar4._4_4_ &
             (uint)(((fVar46 * fVar6 * fVar6 * auVar29._4_4_ - fVar46) * fVar6 + fVar6) * fVar32);
        auVar38._8_4_ =
             auVar4._8_4_ &
             (uint)(((fVar47 * fVar7 * fVar7 * auVar29._8_4_ - fVar47) * fVar7 + fVar7) * fVar33);
        auVar38._12_4_ =
             auVar4._12_4_ &
             (uint)(((fVar48 * fVar8 * fVar8 * auVar29._12_4_ - fVar48) * fVar8 + fVar8) * fVar34);
        fVar52 = fVar52 * 1.4142135;
        auVar31._0_4_ = fVar20 * fVar25;
        auVar31._4_4_ = fVar49 * fVar26;
        auVar31._8_4_ = fVar50 * fVar27;
        auVar31._12_4_ = fVar51 * fVar28;
        auVar4 = vshufps_avx(auVar38,auVar38,4);
        auStack_b8._0_4_ = fVar52 * auVar4._0_4_;
        auStack_b8._4_4_ = fVar52 * auVar4._4_4_;
        auStack_b8._8_4_ = fVar52 * auVar4._8_4_;
        auStack_b8._12_4_ = fVar52 * auVar4._12_4_;
        auVar4 = auVar31;
        if ((((SUB161(auVar22 >> 0x1f,0) & 1) != 0 || (SUB161(auVar22 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar22 >> 0x5f,0) & 1) != 0) || auVar22[0xf] < '\0') {
          auVar4 = auVar24;
          auVar24 = auVar31;
        }
        auStack_c8 = vshufps_avx(auVar24,auVar24,4);
        auStack_a8 = vshufps_avx(auVar4,auVar4,4);
        uStack_98 = 4;
        uVar14 = FUN_140e6dcd0(*(undefined4 *)(lVar15 + 0x2d8));
        FUN_140e6e080(uVar14,auStack_d8,4,auVar39._0_8_);
        FUN_140e6dd00(uVar14,0);
        uStack_124 = 0xffffffffffff;
        uStack_11c = 0;
        auStack_e8 = auVar45._0_16_;
        FUN_140e6dfd0(uVar14,auStack_f8,0,auStack_e8,&uStack_124);
        lVar16 = FUN_144f01260(*(undefined4 *)(lVar16 + 0x9c));
        if (lVar16 == 0) {
          return;
        }
        uVar1 = *(undefined4 *)(lVar15 + 0x2d8);
        uVar2 = *(undefined4 *)(lVar16 + 0x10);
        goto code_r0x00014470beb3;
      }
    }
  }
  uVar14 = FUN_140e6dcd0(*(undefined4 *)(lVar15 + 0x2d8));
  FUN_140e6dd00(uVar14,1);
  if (*(longlong *)(lVar15 + 0x10) == 0) {
    return;
  }
  lVar15 = FUN_144f03110(*(undefined4 *)(*(longlong *)(lVar15 + 0x10) + 0x9c));
  if (lVar15 == 0) {
    return;
  }
  uVar41 = *(uint *)(lVar15 + 0x50);
  if (uVar41 == 0x1ffff) {
    return;
  }
  uVar19 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar41 & 0x1ffff) * 4);
  if ((~uVar19 & *(uint *)(_DAT_14abb6918 + 6)) != 0) {
    return;
  }
  uVar19 = uVar19 & 0x7fe0000;
  if (uVar19 != (uVar41 & 0xfffe0000)) {
    return;
  }
  lVar15 = *_DAT_14abb6918;
  if (lVar15 == 0) {
    return;
  }
  lVar15 = FUN_144da6540(*(undefined4 *)
                          (lVar15 + 0x9c + (ulonglong)((uVar41 & 0x1ffff) * (int)_DAT_14abb6918[1]))
                         ,lVar15,uVar19,0);
  lVar15 = *(longlong *)(lVar15 + 0xb10);
  if (lVar15 == 0) {
    return;
  }
  if (*(longlong *)(lVar15 + 0x78) == 0) {
    return;
  }
  cVar13 = FUN_1446aedd0(*(undefined1 *)(lVar15 + 0x2a),*(longlong *)(lVar15 + 0x78),&lStack_138,
                         auStack_d8,&fStack_148);
  if (cVar13 == '\0') {
    return;
  }
  if (fStack_148._0_1_ != '\x01') {
    return;
  }
  cVar13 = JumpTo_144da4370_140c0e5c0(*(undefined1 *)(lStack_138 + 0x124c));
  if (cVar13 == '\0') {
    return;
  }
  lVar15 = FUN_144f01260(*(undefined4 *)(lVar16 + 0x9c));
  if (lVar15 == 0) {
    return;
  }
  lVar16 = AddressAt_10D0_1456cc380(lStack_138);
  uVar1 = *(undefined4 *)(lVar16 + 0x178);
  uVar2 = *(undefined4 *)(lVar15 + 0x10);
code_r0x00014470beb3:
  FUN_1431c9600(uVar2,uVar1,0x3f800000);
  return;
}

