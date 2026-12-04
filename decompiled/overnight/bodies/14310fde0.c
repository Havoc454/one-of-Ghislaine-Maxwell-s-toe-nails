/* 14310fde0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14310fde0(int *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  byte bVar16;
  byte bVar17;
  longlong lVar18;
  ushort uVar19;
  undefined4 uVar20;
  int iVar21;
  ulonglong uVar22;
  longlong lVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  byte bVar28;
  byte bVar27;
  longlong lVar29;
  uint *puVar30;
  longlong lVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  char cVar35;
  bool bVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar47;
  float fVar48;
  float fVar52;
  float fVar53;
  undefined1 auVar49 [16];
  float fVar54;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar61;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 in_ZMM6 [64];
  undefined1 auVar64 [64];
  undefined1 auVar65 [64];
  undefined1 auVar66 [16];
  undefined1 in_ZMM8 [64];
  undefined1 auVar67 [64];
  undefined1 in_ZMM9 [64];
  undefined1 auVar68 [64];
  undefined1 in_ZMM10 [64];
  undefined1 auVar69 [64];
  undefined1 auVar70 [64];
  undefined1 in_ZMM12 [64];
  undefined1 auVar71 [64];
  undefined1 auVar72 [16];
  undefined1 in_ZMM13 [64];
  undefined1 auVar73 [64];
  float fVar74;
  uint uStack_1c8;
  uint uStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  ulonglong uStack_1b8;
  int iStack_1b0;
  uint uStack_1ac;
  float fStack_1a8;
  uint uStack_1a4;
  int iStack_1a0;
  uint uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  longlong lStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  ulonglong uStack_170;
  ulonglong uStack_168;
  ulonglong uStack_160;
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined1 auStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  ulonglong auStack_f8 [2];
  undefined1 auStack_e8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  
  lVar18 = _DAT_14a9e88c0;
  uStack_1ac = param_1[1];
  iVar21 = *param_1;
  auStack_78 = in_ZMM13._0_16_;
  auStack_88 = in_ZMM12._0_16_;
  auStack_a8 = in_ZMM10._0_16_;
  auStack_b8 = in_ZMM9._0_16_;
  auStack_c8 = in_ZMM8._0_16_;
  auStack_e8 = in_ZMM6._0_16_;
  auStack_158._8_4_ = 0x80000000;
  auStack_158._0_8_ = 0x8000000080000000;
  auStack_158._12_4_ = 0x80000000;
  auVar70 = ZEXT864(0);
  iStack_1b0 = iVar21;
  iStack_1a0 = iVar21;
  uVar34 = uStack_1ac;
  do {
    uStack_1b8 = (ulonglong)uVar34;
    uVar22 = (ulonglong)(uVar34 * 0x3c);
    iVar12 = iStack_1b0;
    uStack_170 = uVar22;
    do {
      uVar34 = iVar12 + (int)uVar22;
      if (((uVar34 < 0x12c0) &&
          (lVar1 = *(longlong *)(lVar18 + 0xc30 + (ulonglong)uVar34 * 8), lVar1 != 0)) &&
         (uVar19 = *(ushort *)(lVar1 + 0x58), uVar19 != 0)) {
        if (cRam0000000147f56e3c == '\x01') {
          FUN_145222620(auStack_f8,iVar12);
          auVar45._8_8_ = 0;
          auVar45._0_8_ = auStack_f8[0];
          uStack_1c4 = 0;
          auVar45 = vsubps_avx(auVar45,auRam0000000147f56d80);
          auVar37._0_4_ = auVar45._0_4_ * auVar45._0_4_;
          auVar37._4_4_ = auVar45._4_4_ * auVar45._4_4_;
          auVar37._8_4_ = auVar45._8_4_ * auVar45._8_4_;
          auVar37._12_4_ = auVar45._12_4_ * auVar45._12_4_;
          auVar37 = vhaddps_avx(auVar37,auVar37);
          auVar45 = vrsqrtss_avx(auVar37,auVar37);
          fVar47 = auVar45._0_4_;
          auVar45 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar37,2);
          uStack_1c8 = (uint)uVar19;
          if (fRam0000000147f56e28 <=
              (float)(auVar45._0_4_ &
                     (uint)(((fVar47 * fVar47 * auVar37._0_4_ * -0.5 + 0.5) * fVar47 + fVar47) *
                           auVar37._0_4_)) + 362.0) goto code_r0x00014310ff8a;
        }
        else {
code_r0x00014310ff8a:
          uStack_1c4 = 0;
          uStack_1c8 = (uint)uVar19;
          FUN_14513c360(lVar18,uVar34,uRam0000000147f56e30,uRam0000000147f56e2c,&uStack_194,
                        &uStack_198);
          FUN_14093dc20(lVar18,uVar34,uStack_194,uStack_198,&uStack_1c4,&uStack_1c8);
        }
        bVar17 = bRam0000000147f56e3e;
        bVar16 = bRam0000000147f56e3d;
        if (uStack_1c4 != uStack_1c8) {
          lVar29 = (longlong)(int)uStack_1c8;
          auVar73 = ZEXT1664(auRam0000000147f56d80);
          auVar71 = ZEXT1664(auRam0000000147f56db0);
          auVar68 = ZEXT1664(auRam0000000147f56df0);
          auVar64 = ZEXT1664(auRam0000000147f56d90);
          lVar1 = *(longlong *)(lVar1 + 0x50);
          uVar34 = uRam000000014908ff98 | 0x10c0;
          puVar30 = (uint *)((longlong)(int)uStack_1c4 * 0x34 + lVar1);
          uStack_188 = uRam0000000147f56dc0;
          uStack_180 = uRam0000000147f56dc8;
          fStack_1bc = fRam0000000147f56e14;
          uStack_160 = (ulonglong)uRam0000000147f4a0a0;
          uStack_19c = uRam0000000147f4a0a0 - 1;
          uStack_108 = uRam0000000147f56e00;
          uStack_100 = uRam0000000147f56e08;
          fStack_1c0 = fRam0000000147f56e10;
          lStack_190 = lRam0000000147f4a0a8;
          uStack_168 = (ulonglong)_DAT_147f4a140;
          uStack_1a4 = _DAT_147f4a140 - 1;
          uStack_148 = uRam0000000147f56da0;
          uStack_140 = uRam0000000147f56da8;
          uStack_118 = uRam000000014a15e020;
          uStack_110 = 0;
          fStack_138 = fRam0000000147f56e1c;
          fStack_134 = fRam0000000147f56e1c;
          fStack_130 = fRam0000000147f56e1c;
          fStack_12c = fRam0000000147f56e1c;
          auStack_128._0_4_ = (uint)fRam0000000147f56e1c ^ auStack_158._0_4_;
          auStack_128._4_4_ = (uint)fRam0000000147f56e1c ^ auStack_158._4_4_;
          auStack_128._8_4_ = (uint)fRam0000000147f56e1c ^ auStack_158._8_4_;
          auStack_128._12_4_ = (uint)fRam0000000147f56e1c ^ auStack_158._12_4_;
          fStack_1a8 = _DAT_14abbef4c;
          fVar47 = fRam0000000147f56e34;
          fVar74 = fRam0000000147f56e38;
          do {
            auVar45 = *(undefined1 (*) [16])(puVar30 + 2);
            auVar69 = ZEXT1664(auVar45);
            if ((fVar47 <= auVar45._0_4_) && (auVar45._0_4_ <= fVar74)) {
              auVar58 = vsubps_avx(auVar45,auVar73._0_16_);
              auVar65 = ZEXT1664(auVar58);
              auVar38._0_4_ = auVar58._0_4_ * auVar58._0_4_;
              auVar38._4_4_ = auVar58._4_4_ * auVar58._4_4_;
              auVar38._8_4_ = auVar58._8_4_ * auVar58._8_4_;
              auVar38._12_4_ = auVar58._12_4_ * auVar58._12_4_;
              auVar37 = vhaddps_avx(auVar38,auVar38);
              uVar20 = auVar37._0_4_;
              auVar66._4_4_ = uVar20;
              auVar66._0_4_ = uVar20;
              auVar66._8_4_ = uVar20;
              auVar66._12_4_ = uVar20;
              auVar67 = ZEXT1664(auVar66);
              auVar37 = vcmpps_avx(auVar71._0_16_,auVar66,5);
              if ((((SUB161(auVar37 >> 0x1f,0) & 1) != 0 || (SUB161(auVar37 >> 0x3f,0) & 1) != 0) ||
                  (SUB161(auVar37 >> 0x5f,0) & 1) != 0) || auVar37[0xf] < '\0') {
                auVar37 = vcmpps_avx(auVar66,auVar68._0_16_,5);
                uVar20 = vmovmskps_avx(auVar37);
                if ((char)uVar20 != '\0') {
                  if ((bVar17 & 1) != 0) {
                    uVar22 = (ulonglong)*puVar30 & 0xffff;
                    if (((uVar22 == 0xffff) || (0x12bf < (uint)uVar22)) ||
                       (plVar2 = *(longlong **)(lVar18 + 0xc30 + uVar22 * 8),
                       plVar2 == (longlong *)0x0)) {
code_r0x0001431101c7:
                      lVar23 = 0;
                    }
                    else {
                      uVar24 = *puVar30 >> 0x10;
                      if (*(ushort *)(plVar2 + 1) <= uVar24) goto code_r0x0001431101c7;
                      lVar23 = 0;
                      if (*(ushort *)(plVar2 + 1) != 0 || (short)plVar2[9] != 0) {
                        lVar23 = (ulonglong)uVar24 * 0x34 + *plVar2;
                      }
                    }
                    uVar22 = (ulonglong)puVar30[1] & 0xffff;
                    if (((uVar22 == 0xffff) || (0x12bf < (uint)uVar22)) ||
                       (plVar2 = *(longlong **)(lVar18 + 0xc30 + uVar22 * 8),
                       plVar2 == (longlong *)0x0)) {
code_r0x00014311021d:
                      lVar31 = 0;
                    }
                    else {
                      uVar24 = puVar30[1] >> 0x10;
                      if (*(ushort *)(plVar2 + 1) <= uVar24) goto code_r0x00014311021d;
                      lVar31 = 0;
                      if (*(ushort *)(plVar2 + 1) != 0 || (short)plVar2[9] != 0) {
                        lVar31 = (ulonglong)uVar24 * 0x34 + *plVar2;
                      }
                    }
                    if (((*(uint *)(lVar23 + 0x30) & uVar34) != 0) ||
                       ((*(uint *)(lVar31 + 0x30) & uVar34) != 0)) goto code_r0x00014311069a;
                  }
                  if ((bVar16 & 1) != 0) {
                    uVar24 = *puVar30;
                    uVar19 = FUN_1406ee160(lVar18,*puVar30);
                    auVar45 = auVar69._0_16_;
                    auVar66 = auVar67._0_16_;
                    auVar58 = auVar65._0_16_;
                    if ((int)uStack_160 != 0) {
                      uVar24 = CONCAT22(uVar19,(short)uVar24);
                      uVar25 = (uVar19 ^ uVar24) * -0x7a143595;
                      uVar25 = (uVar25 >> 0xd ^ uVar25) * -0x3d4d51cb;
                      uVar25 = uVar25 >> 0x10 ^ uVar25;
                      uVar26 = uVar25 >> 7;
                      bVar28 = (byte)uVar25;
                      bVar27 = bVar28 & 0x7f;
                      auVar39._0_8_ =
                           CONCAT17(bVar28,CONCAT16(bVar28,CONCAT15(bVar28,CONCAT14(bVar28,CONCAT13(
                                                  bVar28,CONCAT12(bVar28,CONCAT11(bVar28,bVar28)))))
                                                  )) & 0x7f7f7f7f7f7f7f7f;
                      auVar39[8] = bVar27;
                      auVar39[9] = bVar27;
                      auVar39[10] = bVar27;
                      auVar39[0xb] = bVar27;
                      auVar39[0xc] = bVar27;
                      auVar39[0xd] = bVar27;
                      auVar39[0xe] = bVar27;
                      auVar39[0xf] = bVar27;
                      while( true ) {
                        uVar26 = uVar26 & uStack_19c;
                        auVar37 = *(undefined1 (*) [16])(lStack_190 + (ulonglong)uVar26 * 0x90);
                        auVar38 = vpcmpeqb_avx(auVar37,auVar39);
                        uVar19 = (ushort)(SUB161(auVar38 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar38 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar38 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar38 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar38 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar38 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar38 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar38 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar38 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar38 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar38 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar38 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar38 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar38 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar38 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(byte)(auVar38[0xf] >> 7) << 0xf;
                        if (uVar19 != 0) {
                          uVar25 = (uint)uVar19;
                          do {
                            uVar32 = 0;
                            for (uVar33 = uVar25; (uVar33 & 1) == 0;
                                uVar33 = uVar33 >> 1 | 0x80000000) {
                              uVar32 = uVar32 + 1;
                            }
                            if (*(uint *)((ulonglong)uVar26 * 0x90 + lStack_190 + 0x10 +
                                         (ulonglong)uVar32 * 8) == uVar24) {
                              if ((uVar32 | uVar26 << 4) != 0xffffffff) goto code_r0x00014311069a;
                              goto code_r0x0001431102f5;
                            }
                            uVar25 = uVar25 - 1 & uVar25;
                          } while (uVar25 != 0);
                        }
                        auVar37 = vpsignb_avx(auVar37,auVar37);
                        if ((((((((((((((((SUB161(auVar37 >> 7,0) & 1) != 0 ||
                                         (SUB161(auVar37 >> 0xf,0) & 1) != 0) ||
                                        (SUB161(auVar37 >> 0x17,0) & 1) != 0) ||
                                       (SUB161(auVar37 >> 0x1f,0) & 1) != 0) ||
                                      (SUB161(auVar37 >> 0x27,0) & 1) != 0) ||
                                     (SUB161(auVar37 >> 0x2f,0) & 1) != 0) ||
                                    (SUB161(auVar37 >> 0x37,0) & 1) != 0) ||
                                   (SUB161(auVar37 >> 0x3f,0) & 1) != 0) ||
                                  (SUB161(auVar37 >> 0x47,0) & 1) != 0) ||
                                 (SUB161(auVar37 >> 0x4f,0) & 1) != 0) ||
                                (SUB161(auVar37 >> 0x57,0) & 1) != 0) ||
                               (SUB161(auVar37 >> 0x5f,0) & 1) != 0) ||
                              (SUB161(auVar37 >> 0x67,0) & 1) != 0) ||
                             (SUB161(auVar37 >> 0x6f,0) & 1) != 0) ||
                            (SUB161(auVar37 >> 0x77,0) & 1) != 0) || auVar37[0xf] < '\0') break;
                        uVar26 = uVar26 + 1;
                      }
                    }
                  }
code_r0x0001431102f5:
                  auVar39 = auVar70._0_16_;
                  auVar37 = vblendps_avx(auVar58,auVar39,4);
                  fVar61 = auVar37._0_4_;
                  auVar49._0_4_ = fVar61 * fVar61;
                  fVar4 = auVar37._4_4_;
                  auVar49._4_4_ = fVar4 * fVar4;
                  fVar6 = auVar37._8_4_;
                  auVar49._8_4_ = fVar6 * fVar6;
                  fVar8 = auVar37._12_4_;
                  auVar49._12_4_ = fVar8 * fVar8;
                  auVar37 = vblendps_avx(auVar49,auVar39,8);
                  auVar37 = vhaddps_avx(auVar37,auVar37);
                  auVar37 = vhaddps_avx(auVar37,auVar37);
                  auVar58 = vrsqrtps_avx(auVar37);
                  auVar37 = vcmpps_avx(auVar39,auVar37,1);
                  auVar72._8_8_ = uStack_180;
                  auVar72._0_8_ = uStack_188;
                  fVar48 = (float)(auVar37._0_4_ & (uint)(auVar58._0_4_ * fVar61));
                  fVar52 = (float)(auVar37._4_4_ & (uint)(auVar58._4_4_ * fVar4));
                  fVar53 = (float)(auVar37._8_4_ & (uint)(auVar58._8_4_ * fVar6));
                  fVar54 = (float)(auVar37._12_4_ & (uint)(auVar58._12_4_ * fVar8));
                  fVar61 = auVar64._0_4_;
                  auVar40._0_4_ = fVar48 * fVar61;
                  fVar4 = auVar64._4_4_;
                  auVar40._4_4_ = fVar52 * fVar4;
                  fVar6 = auVar64._8_4_;
                  auVar40._8_4_ = fVar53 * fVar6;
                  fVar8 = auVar64._12_4_;
                  auVar40._12_4_ = fVar54 * fVar8;
                  auVar37 = vblendps_avx(auVar40,auVar39,8);
                  auVar37 = vhaddps_avx(auVar37,auVar37);
                  auVar38 = vhaddps_avx(auVar37,auVar37);
                  auVar37 = vcmpps_avx(auVar72,auVar38,5);
                  auVar58._8_8_ = uStack_100;
                  auVar58._0_8_ = uStack_108;
                  auVar58 = vcmpps_avx(auVar58,auVar66,5);
                  iVar21 = vmovmskps_avx(auVar58);
                  auVar72 = auVar73._0_16_;
                  if (((((SUB161(auVar37 >> 0x1f,0) & 1) != 0 ||
                        (SUB161(auVar37 >> 0x3f,0) & 1) != 0) ||
                       (SUB161(auVar37 >> 0x5f,0) & 1) != 0) || auVar37[0xf] < '\0') ==
                      (iVar21 == 0)) {
                    auVar37 = vcmpps_avx(auVar39,auVar38,5);
                    auVar58 = auVar58 | auVar37;
                    if ((((SUB161(auVar58 >> 0x1f,0) & 1) == 0 &&
                         (SUB161(auVar58 >> 0x3f,0) & 1) == 0) &&
                        (SUB161(auVar58 >> 0x5f,0) & 1) == 0) && -1 < auVar58[0xf]) {
                      auVar59._0_4_ = auVar45._0_4_ + (float)uStack_148;
                      auVar59._4_4_ = auVar45._4_4_ + uStack_148._4_4_;
                      auVar59._8_4_ = auVar45._8_4_ + (float)uStack_140;
                      auVar59._12_4_ = auVar45._12_4_ + uStack_140._4_4_;
                      auVar37 = vsubps_avx(auVar59,auVar72);
                      auVar37 = vblendps_avx(auVar37,auVar39,4);
                      fVar3 = auVar37._0_4_;
                      auVar62._0_4_ = fVar3 * fVar3;
                      fVar5 = auVar37._4_4_;
                      auVar62._4_4_ = fVar5 * fVar5;
                      fVar7 = auVar37._8_4_;
                      auVar62._8_4_ = fVar7 * fVar7;
                      fVar9 = auVar37._12_4_;
                      auVar62._12_4_ = fVar9 * fVar9;
                      auVar37 = vblendps_avx(auVar62,auVar39,8);
                      auVar37 = vhaddps_avx(auVar37,auVar37);
                      auVar37 = vhaddps_avx(auVar37,auVar37);
                      auVar58 = vrsqrtps_avx(auVar37);
                      auVar37 = vcmpps_avx(auVar39,auVar37,1);
                      auVar14._8_8_ = uStack_180;
                      auVar14._0_8_ = uStack_188;
                      auVar60._0_4_ =
                           (float)(auVar37._0_4_ & (uint)(auVar58._0_4_ * fVar3)) * fVar61;
                      auVar60._4_4_ = (float)(auVar37._4_4_ & (uint)(auVar58._4_4_ * fVar5)) * fVar4
                      ;
                      auVar60._8_4_ = (float)(auVar37._8_4_ & (uint)(auVar58._8_4_ * fVar7)) * fVar6
                      ;
                      auVar60._12_4_ =
                           (float)(auVar37._12_4_ & (uint)(auVar58._12_4_ * fVar9)) * fVar8;
                      auVar37 = vblendps_avx(auVar60,auVar39,8);
                      auVar37 = vhaddps_avx(auVar37,auVar37);
                      auVar37 = vhaddps_avx(auVar37,auVar37);
                      auVar37 = vcmpps_avx(auVar14,auVar37,5);
                      if ((((SUB161(auVar37 >> 0x1f,0) & 1) == 0 &&
                           (SUB161(auVar37 >> 0x3f,0) & 1) == 0) &&
                          (SUB161(auVar37 >> 0x5f,0) & 1) == 0) && -1 < auVar37[0xf]) {
                        cVar35 = '\x02';
                        goto code_r0x00014311036b;
                      }
                    }
                  }
                  else {
                    cVar35 = (char)iVar21 == '\0';
code_r0x00014311036b:
                    auVar37 = vcmpps_avx(*(undefined1 (*) [16])
                                          ((ulonglong)(cVar35 != '\0') * 0x10 + 0x147f56dd0),auVar66
                                         ,5);
                    if ((((SUB161(auVar37 >> 0x1f,0) & 1) == 0 &&
                         (SUB161(auVar37 >> 0x3f,0) & 1) == 0) &&
                        (SUB161(auVar37 >> 0x5f,0) & 1) == 0) && -1 < auVar37[0xf]) {
                      auVar50._0_4_ = (float)puVar30[5] * fVar48;
                      auVar50._4_4_ = (float)puVar30[6] * fVar52;
                      auVar50._8_4_ = (float)puVar30[7] * fVar53;
                      auVar50._12_4_ = (float)puVar30[8] * fVar54;
                      auVar37 = vhaddps_avx(auVar50,auVar50);
                      if (0.0 <= auVar37._0_4_) {
                        auVar55._0_4_ = (float)puVar30[5] * fStack_138 + auVar45._0_4_;
                        auVar55._4_4_ = (float)puVar30[6] * fStack_134 + auVar45._4_4_;
                        auVar55._8_4_ = (float)puVar30[7] * fStack_130 + auVar45._8_4_;
                        auVar55._12_4_ = (float)puVar30[8] * fStack_12c + auVar45._12_4_;
                        fVar48 = fStack_1bc;
                        if ((cVar35 == '\0') &&
                           (auVar45 = vcmpps_avx(auVar39,auVar38,5), fVar48 = fStack_1c0,
                           (((SUB161(auVar45 >> 0x1f,0) & 1) == 0 &&
                            (SUB161(auVar45 >> 0x3f,0) & 1) == 0) &&
                           (SUB161(auVar45 >> 0x5f,0) & 1) == 0) && -1 < auVar45[0xf])) {
                          auVar41._0_4_ = auVar55._0_4_ + (float)uStack_148;
                          auVar41._4_4_ = auVar55._4_4_ + uStack_148._4_4_;
                          auVar41._8_4_ = auVar55._8_4_ + (float)uStack_140;
                          auVar41._12_4_ = auVar55._12_4_ + uStack_140._4_4_;
                          auVar45 = vsubps_avx(auVar41,auVar72);
                          auVar45 = vblendps_avx(auVar45,auVar39,4);
                          fVar48 = auVar45._0_4_;
                          auVar51._0_4_ = fVar48 * fVar48;
                          fVar52 = auVar45._4_4_;
                          auVar51._4_4_ = fVar52 * fVar52;
                          fVar53 = auVar45._8_4_;
                          auVar51._8_4_ = fVar53 * fVar53;
                          fVar54 = auVar45._12_4_;
                          auVar51._12_4_ = fVar54 * fVar54;
                          auVar45 = vblendps_avx(auVar51,auVar39,8);
                          auVar45 = vhaddps_avx(auVar45,auVar45);
                          auVar45 = vhaddps_avx(auVar45,auVar45);
                          auVar37 = vrsqrtps_avx(auVar45);
                          auVar45 = vcmpps_avx(auVar39,auVar45,1);
                          auVar13._8_8_ = uStack_180;
                          auVar13._0_8_ = uStack_188;
                          auVar42._0_4_ =
                               (float)(auVar45._0_4_ & (uint)(auVar37._0_4_ * fVar48)) * fVar61;
                          auVar42._4_4_ =
                               (float)(auVar45._4_4_ & (uint)(auVar37._4_4_ * fVar52)) * fVar4;
                          auVar42._8_4_ =
                               (float)(auVar45._8_4_ & (uint)(auVar37._8_4_ * fVar53)) * fVar6;
                          auVar42._12_4_ =
                               (float)(auVar45._12_4_ & (uint)(auVar37._12_4_ * fVar54)) * fVar8;
                          auVar45 = vblendps_avx(auVar42,auVar39,8);
                          auVar45 = vhaddps_avx(auVar45,auVar45);
                          auVar45 = vhaddps_avx(auVar45,auVar45);
                          auVar45 = vcmpps_avx(auVar13,auVar45,5);
                          fVar48 = fStack_1bc;
                          if ((((SUB161(auVar45 >> 0x1f,0) & 1) != 0 ||
                               (SUB161(auVar45 >> 0x3f,0) & 1) != 0) ||
                              (SUB161(auVar45 >> 0x5f,0) & 1) != 0) || auVar45[0xf] < '\0') {
                            fVar48 = fStack_1c0;
                          }
                        }
                        auVar45 = vsubps_avx(auVar55,auVar72);
                        fVar61 = auVar45._0_4_;
                        auVar56._0_4_ = fVar61 * fVar61;
                        fVar4 = auVar45._4_4_;
                        auVar56._4_4_ = fVar4 * fVar4;
                        fVar6 = auVar45._8_4_;
                        auVar56._8_4_ = fVar6 * fVar6;
                        fVar8 = auVar45._12_4_;
                        auVar56._12_4_ = fVar8 * fVar8;
                        auVar45 = vblendps_avx(auVar56,auVar39,8);
                        auVar58 = vhaddps_avx(auVar56,auVar56);
                        auVar45 = vhaddps_avx(auVar45,auVar45);
                        auVar45 = vhaddps_avx(auVar45,auVar45);
                        auVar37 = vrsqrtps_avx(auVar45);
                        auVar43._0_4_ = auVar37._0_4_ * fVar61;
                        auVar43._4_4_ = auVar37._4_4_ * fVar4;
                        auVar43._8_4_ = auVar37._8_4_ * fVar6;
                        auVar43._12_4_ = auVar37._12_4_ * fVar8;
                        auVar63._8_4_ = 0x3727c5ac;
                        auVar63._0_8_ = 0x3727c5ac3727c5ac;
                        auVar63._12_4_ = 0x3727c5ac;
                        auVar45 = vcmpps_avx(auVar63,auVar45,1);
                        auVar45 = vblendvps_avx(auVar64._0_16_,auVar43,auVar45);
                        auVar37 = vrsqrtss_avx(auVar58,auVar58);
                        auVar44._0_4_ = auVar45._0_4_ * (float)uStack_118;
                        auVar44._4_4_ = auVar45._4_4_ * uStack_118._4_4_;
                        auVar44._8_4_ = auVar45._8_4_ * (float)uStack_110;
                        auVar44._12_4_ = auVar45._12_4_ * uStack_110._4_4_;
                        fVar61 = auVar37._0_4_;
                        auVar45 = vhaddps_avx(auVar44,auVar44);
                        auVar37 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar58,2);
                        auVar15._4_4_ = fStack_134;
                        auVar15._0_4_ = fStack_138;
                        auVar15._8_4_ = fStack_130;
                        auVar15._12_4_ = fStack_12c;
                        auVar45 = ZEXT416((uint)(auVar45._0_4_ * fStack_1a8));
                        auVar38 = vminss_avx(auVar15,auVar45);
                        auVar45 = vcmpss_avx(auVar45,auStack_128,1);
                        auVar45 = vblendvps_avx(auVar38,auStack_128,auVar45);
                        fVar61 = (float)(auVar37._0_4_ &
                                        (uint)(((fVar61 * fVar61 * auVar58._0_4_ * -0.5 + 0.5) *
                                                fVar61 + fVar61) * auVar58._0_4_)) - auVar45._0_4_;
                        auVar57._0_4_ = (uint)fVar61 ^ auStack_158._0_4_;
                        auVar57._4_4_ = auStack_158._4_4_;
                        auVar57._8_4_ = auStack_158._8_4_;
                        auVar57._12_4_ = auStack_158._12_4_;
                        auVar45 = vmaxss_avx(auVar57,ZEXT416((uint)fVar61));
                        if (fVar48 < auVar45._0_4_) goto code_r0x00014311069a;
                      }
                    }
                    LOCK();
                    UNLOCK();
                    uVar24 = uRam0000000147f56204 + 1;
                    if (0x800 < uVar24) {
                      LOCK();
                      UNLOCK();
                      uRam0000000147f56204 = 0x800;
                      return;
                    }
                    if ((char)puVar30[0xc] == '\x01') {
                      LOCK();
                      iRam0000000147f56210 = iRam0000000147f56210 + 1;
                      UNLOCK();
                    }
                    lVar23 = (ulonglong)uRam0000000147f56204 * 0x78;
                    uRam0000000147f56204 = uRam0000000147f56204 + 1;
                    *(uint **)(lVar23 + 0x147f0e0a0) = puVar30;
                    *(char *)(lVar23 + 0x147f0e110) = cVar35;
                    *(undefined1 *)(lVar23 + 0x147f0e111) =
                         *(undefined1 *)((longlong)puVar30 + 0x2f);
                    uVar25 = 0xffffffff;
                    if ((int)uStack_168 != 0) {
                      uVar26 = *puVar30;
                      uVar32 = (uVar26 >> 0x10 ^ uVar26) * -0x7a143595;
                      uVar32 = (uVar32 >> 0xd ^ uVar32) * -0x3d4d51cb;
                      uVar32 = uVar32 >> 0x10 ^ uVar32;
                      uVar33 = uVar32 >> 7;
                      bVar28 = (byte)uVar32;
                      bVar27 = bVar28 & 0x7f;
                      auVar46._0_8_ =
                           CONCAT17(bVar28,CONCAT16(bVar28,CONCAT15(bVar28,CONCAT14(bVar28,CONCAT13(
                                                  bVar28,CONCAT12(bVar28,CONCAT11(bVar28,bVar28)))))
                                                  )) & 0x7f7f7f7f7f7f7f7f;
                      auVar46[8] = bVar27;
                      auVar46[9] = bVar27;
                      auVar46[10] = bVar27;
                      auVar46[0xb] = bVar27;
                      auVar46[0xc] = bVar27;
                      auVar46[0xd] = bVar27;
                      auVar46[0xe] = bVar27;
                      auVar46[0xf] = bVar27;
                      while( true ) {
                        uVar33 = uVar33 & uStack_1a4;
                        auVar45 = *(undefined1 (*) [16])((ulonglong)uVar33 * 0x50 + 0x147f4a150);
                        auVar37 = vpcmpeqb_avx(auVar45,auVar46);
                        uVar19 = (ushort)(SUB161(auVar37 >> 7,0) & 1) |
                                 (ushort)(SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                                 (ushort)(SUB161(auVar37 >> 0x17,0) & 1) << 2 |
                                 (ushort)(SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                                 (ushort)(SUB161(auVar37 >> 0x27,0) & 1) << 4 |
                                 (ushort)(SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                                 (ushort)(SUB161(auVar37 >> 0x37,0) & 1) << 6 |
                                 (ushort)(SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                                 (ushort)(SUB161(auVar37 >> 0x47,0) & 1) << 8 |
                                 (ushort)(SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                                 (ushort)(SUB161(auVar37 >> 0x57,0) & 1) << 10 |
                                 (ushort)(SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                                 (ushort)(SUB161(auVar37 >> 0x67,0) & 1) << 0xc |
                                 (ushort)(SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                                 (ushort)(SUB161(auVar37 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(byte)(auVar37[0xf] >> 7) << 0xf;
                        if (uVar19 != 0) {
                          uVar32 = (uint)uVar19;
                          do {
                            uVar10 = 0;
                            for (uVar11 = uVar32; (uVar11 & 1) == 0;
                                uVar11 = uVar11 >> 1 | 0x80000000) {
                              uVar10 = uVar10 + 1;
                            }
                            if (*(uint *)((ulonglong)uVar33 * 0x50 + 0x147f4a160 +
                                         (ulonglong)uVar10 * 4) == uVar26) {
                              uVar25 = uVar10 | uVar33 << 4;
                              goto code_r0x000143110681;
                            }
                            uVar32 = uVar32 - 1 & uVar32;
                          } while (uVar32 != 0);
                        }
                        auVar45 = vpsignb_avx(auVar45,auVar45);
                        if ((((((((((((((((SUB161(auVar45 >> 7,0) & 1) != 0 ||
                                         (SUB161(auVar45 >> 0xf,0) & 1) != 0) ||
                                        (SUB161(auVar45 >> 0x17,0) & 1) != 0) ||
                                       (SUB161(auVar45 >> 0x1f,0) & 1) != 0) ||
                                      (SUB161(auVar45 >> 0x27,0) & 1) != 0) ||
                                     (SUB161(auVar45 >> 0x2f,0) & 1) != 0) ||
                                    (SUB161(auVar45 >> 0x37,0) & 1) != 0) ||
                                   (SUB161(auVar45 >> 0x3f,0) & 1) != 0) ||
                                  (SUB161(auVar45 >> 0x47,0) & 1) != 0) ||
                                 (SUB161(auVar45 >> 0x4f,0) & 1) != 0) ||
                                (SUB161(auVar45 >> 0x57,0) & 1) != 0) ||
                               (SUB161(auVar45 >> 0x5f,0) & 1) != 0) ||
                              (SUB161(auVar45 >> 0x67,0) & 1) != 0) ||
                             (SUB161(auVar45 >> 0x6f,0) & 1) != 0) ||
                            (SUB161(auVar45 >> 0x77,0) & 1) != 0) || auVar45[0xf] < '\0') break;
                        uVar33 = uVar33 + 1;
                      }
                    }
code_r0x000143110681:
                    *(bool *)(lVar23 + 0x147f0e112) = uVar25 != 0xffffffff;
                    if (uVar24 == 0x800) {
                      return;
                    }
                  }
                }
              }
            }
code_r0x00014311069a:
            puVar30 = puVar30 + 0xd;
          } while (puVar30 != (uint *)(lVar29 * 0x34 + lVar1));
        }
        uVar22 = uStack_170;
        iVar21 = iStack_1a0;
      }
      bVar36 = iVar12 != iVar21;
      iVar12 = iVar12 + 1;
    } while (bVar36);
    uVar34 = (uint)uStack_1b8 + 1;
    if ((uint)uStack_1b8 == uStack_1ac) {
      return;
    }
  } while( true );
}

