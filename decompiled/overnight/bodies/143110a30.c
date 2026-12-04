/* 143110a30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143110a30(uint *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  undefined1 auVar8 [16];
  char cVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  longlong *plVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  uint uVar21;
  longlong lVar22;
  undefined1 (*pauVar23) [16];
  uint uVar24;
  uint uVar25;
  ulonglong uVar26;
  bool bVar27;
  undefined1 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  ulonglong uVar32;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  ulonglong uVar33;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  float fVar51;
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  undefined1 auVar52 [64];
  undefined8 unaff_XMM7_Qa;
  undefined8 unaff_XMM7_Qb;
  undefined1 auVar53 [64];
  undefined8 unaff_XMM8_Qa;
  undefined8 unaff_XMM8_Qb;
  undefined1 auVar54 [64];
  undefined1 auVar55 [64];
  undefined1 auVar56 [64];
  float fVar57;
  undefined1 in_ZMM10 [64];
  undefined1 auVar58 [64];
  undefined1 auVar60 [16];
  float fVar59;
  undefined1 auVar61 [64];
  undefined1 auVar62 [64];
  undefined1 auVar63 [16];
  float fStack_1b8;
  undefined4 uStack_1b4;
  float fStack_1b0;
  uint uStack_1ac;
  float fStack_1a8;
  uint uStack_1a4;
  uint uStack_1a0;
  uint uStack_19c;
  float afStack_198 [8];
  undefined1 auStack_178 [16];
  ulonglong uStack_160;
  ulonglong uStack_158;
  ulonglong uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined1 auStack_a8 [16];
  undefined8 uStack_48;
  
  uVar14 = *param_1;
  uVar24 = param_1[1];
  auStack_a8 = in_ZMM10._0_16_;
  uStack_148 = uRam000000014a15e240;
  uStack_140 = uRam000000014a15e248;
  uStack_e8 = unaff_XMM6_Qa;
  uStack_e0 = unaff_XMM6_Qb;
  uStack_d8 = unaff_XMM7_Qa;
  uStack_d0 = unaff_XMM7_Qb;
  uStack_c8 = unaff_XMM8_Qa;
  uStack_c0 = unaff_XMM8_Qb;
  iVar12 = FUN_14310f9c0();
  uVar13 = iVar12 - iRam000000014a210db8;
  if (uVar13 < 0x33) {
    auStack_178 = SUB6416(ZEXT464(0x3f800000),0);
    uStack_1b4 = 0;
  }
  else {
    auVar50._8_4_ = 0x3f800000;
    auVar50._0_8_ = 0x3f8000003f800000;
    auVar50._12_4_ = 0x3f800000;
    fVar29 = ((float)iRam000000014a210dac * 2.5) / (float)(int)uVar13;
    auVar40 = ZEXT416((uint)(fVar29 + -1.0));
    auVar60 = vcmpss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar40,1);
    auVar40 = vcmpss_avx(auVar40,ZEXT816(0),1);
    auStack_178 = vblendvps_avx(ZEXT416(~auVar60._0_4_ & (uint)(2.0 - fVar29)),auVar50,auVar40);
    uStack_1b4 = CONCAT31((int3)(uVar13 >> 8),auStack_178._0_4_ < 1.0);
  }
  cVar9 = FUN_143109240();
  if (uVar14 < uVar24) {
    auVar61 = ZEXT464(0x3f800000);
    auVar62 = ZEXT464(0x7f7fffff);
    fVar29 = 400.0;
    uVar32 = (ulonglong)uVar14;
    uStack_160 = (ulonglong)uVar24;
    auVar54 = ZEXT864(0);
    auVar55 = ZEXT864(0);
    fStack_1b0 = fRam000000014a4a7d18;
    uStack_128 = uRam0000000147f0e050;
    uStack_120 = uRam0000000147f0e058;
    uStack_138 = uRam0000000147f0e060;
    uStack_130 = uRam0000000147f0e068;
    fStack_1a8 = 1.0 - (float)auStack_178._0_4_;
    do {
      lVar19 = uVar32 * 0x78;
      *(undefined1 *)(lVar19 + 0x147f0e0c1) = 0;
      *(undefined8 *)(lVar19 + 0x147f0e0a8) = 0;
      *(undefined4 *)(lVar19 + 0x147f0e0bc) = 0;
      *(undefined8 *)(lVar19 + 0x147f0e108) = 0;
      plVar1 = (longlong *)(lVar19 + 0x147f0e0a0);
      bVar3 = *(byte *)(lVar19 + 0x147f0e111);
      uVar14 = (uint)bVar3;
      auVar60 = *(undefined1 (*) [16])(*(longlong *)(lVar19 + 0x147f0e0a0) + 8);
      auVar56 = ZEXT1664(auVar60);
      if (*(char *)(lVar19 + 0x147f0e112) == '\x01') {
        if (auVar61._0_4_ <= fRam0000000146ab4cd0) {
          uVar14 = (uint)bVar3 + *(int *)((ulonglong)bVar3 * 4 + 0x147f56180);
          if (0xe < (int)uVar14) {
            uVar14 = 0xf;
          }
          goto code_r0x000143110c53;
        }
      }
      else {
        uVar14 = (uint)bVar3 - *(int *)((ulonglong)bVar3 * 4 + 0x147f561c0);
        if ((int)uVar14 < 2) {
          uVar14 = 1;
        }
code_r0x000143110c53:
        *(char *)(lVar19 + 0x147f0e111) = (char)uVar14;
      }
      if (cVar9 != '\0') {
        fStack_1b8 = 1.0;
        auStack_f8 = auVar60;
        cVar10 = FUN_143109290(auStack_f8,&fStack_1b8);
        if (cVar10 == '\0') {
          uVar14 = (uint)*(byte *)(lVar19 + 0x147f0e111);
        }
        else {
          auVar40._8_4_ = 0xbf000000;
          auVar40._0_8_ = 0xbf000000bf000000;
          auVar40._12_4_ = 0xbf000000;
          auVar46._8_4_ = 0x3f000000;
          auVar46._0_8_ = 0x3f0000003f000000;
          auVar46._12_4_ = 0x3f000000;
          fVar57 = (float)*(byte *)(*plVar1 + 0x2f) * fStack_1b8;
          auVar60 = vcmpss_avx(ZEXT416((uint)fVar57),auVar54._0_16_,1);
          auVar60 = vblendvps_avx(auVar46,auVar40,auVar60);
          uVar14 = (uint)(auVar60._0_4_ + fVar57);
          *(char *)(lVar19 + 0x147f0e111) = (char)uVar14;
        }
        if ((char)uVar14 == '\0') {
          *(undefined4 *)(lVar19 + 0x147f0e0a8) = 0x447a0000;
        }
      }
      auVar60 = auVar61._0_16_;
      uStack_158 = uVar32;
      if ((char)uStack_1b4 != '\0') {
        auVar63._8_8_ = uStack_140;
        auVar63._0_8_ = uStack_148;
        auVar40 = vsubps_avx(auVar56._0_16_,auVar63);
        auVar34._0_4_ = auVar40._0_4_ * auVar40._0_4_;
        auVar34._4_4_ = auVar40._4_4_ * auVar40._4_4_;
        auVar34._8_4_ = auVar40._8_4_ * auVar40._8_4_;
        auVar34._12_4_ = auVar40._12_4_ * auVar40._12_4_;
        auVar40 = vblendps_avx(auVar34,auVar55._0_16_,8);
        auVar40 = vhaddps_avx(auVar40,auVar40);
        auVar50 = vhaddps_avx(auVar40,auVar40);
        auVar40 = vrsqrtss_avx(auVar50,auVar50);
        fVar57 = auVar40._0_4_;
        auVar40 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar50,2);
        fVar57 = (float)(auVar40._0_4_ &
                        (uint)(((fVar57 * fVar57 * auVar50._0_4_ * -0.5 + 0.5) * fVar57 + fVar57) *
                              auVar50._0_4_));
        auVar58 = ZEXT464((uint)fVar57);
        if (100.0 < fVar57) {
          fVar57 = *(float *)(*plVar1 + 0x20) * 0.99999994;
          auVar52 = ZEXT464((uint)fVar57);
          auVar53._0_8_ = Import_cosf_145f40770(fVar57);
          auVar53._8_56_ = extraout_var;
          auVar53 = ZEXT1664(auVar53._0_16_);
          uVar32 = Import_sinf_145f407b0(auVar52._0_8_);
          auVar60 = auVar61._0_16_;
          auVar35._0_8_ = uVar32 ^ 0x8000000080000000;
          auVar35._8_4_ = extraout_var_00._0_4_ ^ 0x80000000;
          auVar35._12_4_ = extraout_var_00._4_4_ ^ 0x80000000;
          auVar8._8_8_ = uStack_140;
          auVar8._0_8_ = uStack_148;
          auVar50 = vinsertps_avx(auVar35,auVar53._0_16_,0x1c);
          auVar40 = vsubps_avx(auVar8,auVar56._0_16_);
          auVar63 = auVar55._0_16_;
          auVar40 = vblendps_avx(auVar40,auVar63,4);
          fVar57 = auVar40._0_4_;
          auVar43._0_4_ = fVar57 * fVar57;
          fVar30 = auVar40._4_4_;
          auVar43._4_4_ = fVar30 * fVar30;
          fVar59 = auVar40._8_4_;
          auVar43._8_4_ = fVar59 * fVar59;
          fVar5 = auVar40._12_4_;
          auVar43._12_4_ = fVar5 * fVar5;
          auVar41._8_4_ = 0xbe4ccccd;
          auVar41._0_8_ = 0xbe4ccccdbe4ccccd;
          auVar41._12_4_ = 0xbe4ccccd;
          auVar40 = vblendps_avx(auVar43,auVar63,8);
          auVar40 = vhaddps_avx(auVar40,auVar40);
          auVar40 = vhaddps_avx(auVar40,auVar40);
          auVar46 = vrsqrtps_avx(auVar40);
          fVar51 = auVar46._0_4_;
          fVar31 = auVar46._4_4_;
          fVar4 = auVar46._8_4_;
          fVar6 = auVar46._12_4_;
          auVar36._0_4_ =
               auVar50._0_4_ * fVar57 *
               ((fVar51 * fVar51 * auVar40._0_4_ * -0.5 - -0.5) * fVar51 + fVar51);
          auVar36._4_4_ =
               auVar50._4_4_ * fVar30 *
               ((fVar31 * fVar31 * auVar40._4_4_ * -0.5 - -0.5) * fVar31 + fVar31);
          auVar36._8_4_ =
               auVar50._8_4_ * fVar59 *
               ((fVar4 * fVar4 * auVar40._8_4_ * -0.5 - -0.5) * fVar4 + fVar4);
          auVar36._12_4_ =
               auVar50._12_4_ * fVar5 *
               ((fVar6 * fVar6 * auVar40._12_4_ * -0.5 - -0.5) * fVar6 + fVar6);
          auVar40 = vblendps_avx(auVar36,auVar63,8);
          auVar40 = vhaddps_avx(auVar40,auVar40);
          auVar40 = vhaddps_avx(auVar40,auVar40);
          auVar40 = vcmpps_avx(auVar40,auVar41,5);
          if ((((SUB161(auVar40 >> 0x1f,0) & 1) == 0 && (SUB161(auVar40 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar40 >> 0x5f,0) & 1) == 0) && -1 < auVar40[0xf]) goto code_r0x000143110e6b;
        }
        auVar44._8_4_ = 0xbf000000;
        auVar44._0_8_ = 0xbf000000bf000000;
        auVar44._12_4_ = 0xbf000000;
        auVar47._8_4_ = 0x3f000000;
        auVar47._0_8_ = 0x3f0000003f000000;
        auVar47._12_4_ = 0x3f000000;
        auVar61._4_60_ = auVar58._4_60_;
        auVar61._0_4_ = auVar58._0_4_ * 0.01 + -1.0;
        auVar40 = vminss_avx(auVar60,auVar61._0_16_);
        auVar60 = vcmpss_avx(auVar61._0_16_,auVar54._0_16_,1);
        fVar57 = (fStack_1a8 * (float)(~auVar60._0_4_ & auVar40._0_4_) + (float)auStack_178._0_4_) *
                 (float)(uVar14 & 0xff);
        auVar60 = vcmpss_avx(ZEXT416((uint)fVar57),auVar54._0_16_,1);
        auVar60 = vblendvps_avx(auVar47,auVar44,auVar60);
        uVar14 = (uint)(auVar60._0_4_ + fVar57);
        if ((int)uVar14 < 2) {
          uVar14 = 1;
        }
        *(char *)(lVar19 + 0x147f0e111) = (char)uVar14;
      }
code_r0x000143110e6b:
      bVar3 = *(byte *)(*plVar1 + 0x31);
      uVar32 = (ulonglong)((uVar14 & 0xff) << 2);
      fVar57 = *(float *)(uVar32 + 0x14a15e260);
      auVar61 = ZEXT464(*(uint *)(uVar32 + 0x147f56330));
      bRam0000000147f563b1 = bRam0000000147f563b1 & 1 | bVar3;
      fVar51 = fVar57 * 4.0;
      if (bVar3 == 0) {
        fVar51 = fVar57;
      }
      auStack_108 = auVar56._0_16_;
      fStack_1b8 = 0.0;
      uStack_1ac = 0;
      FUN_14074b500(auStack_108,fVar51,&fStack_1b8,&uStack_1ac);
      uVar24 = (uint)fStack_1b8 >> 1 & 0xffff;
      uVar32 = (ulonglong)uVar24;
      uVar14 = uStack_1ac >> 1 & 0xffff;
      if (uVar24 <= uVar14) {
        uStack_1a0 = (uint)fStack_1b8 >> 0x11;
        uStack_1a4 = uStack_1ac >> 0x11;
        fVar51 = fVar51 * fVar51;
        auVar58 = ZEXT1664(auVar62._0_16_);
        uVar24 = uStack_1a4;
        uVar13 = uStack_1a0;
        uVar15 = uStack_1a4;
        if (uStack_1a4 < uStack_1a0) {
          uVar24 = uStack_1a0;
        }
        do {
          uVar33 = uVar32;
          if (uVar13 <= uVar15) {
            uStack_19c = uVar14;
            uStack_150 = uVar32;
            do {
              plVar16 = (longlong *)FUN_1407ddfd0(uVar13 << 0x11 | (int)uVar32 * 2 | 1);
              if (plVar16 != (longlong *)0x0) {
                uVar33 = (ulonglong)*(uint *)(*plVar16 + 0x824);
                if (uVar33 != 0) {
                  pauVar23 = *(undefined1 (**) [16])(*plVar16 + 0x828);
                  lVar22 = uVar33 << 6;
                  do {
                    cVar10 = FUN_1431107d0(plVar1,pauVar23[2] + 0xc);
                    if (cVar10 != '\0') {
                      auVar60 = vsubps_avx(auVar56._0_16_,*pauVar23);
                      auVar37._0_4_ = auVar60._0_4_ * auVar60._0_4_;
                      auVar37._4_4_ = auVar60._4_4_ * auVar60._4_4_;
                      auVar37._8_4_ = auVar60._8_4_ * auVar60._8_4_;
                      auVar37._12_4_ = auVar60._12_4_ * auVar60._12_4_;
                      auVar60 = vblendps_avx(auVar37,auVar55._0_16_,8);
                      auVar60 = vhaddps_avx(auVar60,auVar60);
                      auVar60 = vhaddps_avx(auVar60,auVar60);
                      auVar53 = ZEXT1664(auVar60);
                      fVar30 = auVar61._0_4_;
                      if ((auVar60._0_4_ < fVar51) && (bVar3 != 0)) {
                        fVar30 = fVar57 * *(float *)(pauVar23[2] + 4);
                        fVar30 = fVar30 * fVar30;
                      }
                      if (auVar60._0_4_ <= fVar30) {
                        fVar30 = *(float *)(pauVar23[3] + 0xc);
                        uVar33 = (ulonglong)(uint)fVar30;
                        if ((fVar30 == auVar62._0_4_) && (!NAN(fVar30) && !NAN(auVar62._0_4_))) {
                          uStack_118 = *(undefined8 *)pauVar23[1];
                          uStack_110 = *(undefined8 *)(pauVar23[1] + 8);
                          uVar33 = Call_14047df00_14047dee0(&uStack_118);
                          *(int *)(pauVar23[3] + 0xc) = (int)uVar33;
                        }
                        fVar31 = (float)FUN_143110860(*(undefined4 *)(*plVar1 + 0x20),
                                                      *(undefined1 *)(lVar19 + 0x147f0e111),uVar33);
                        *(float *)(lVar19 + 0x147f0e0a8) = fVar31 + *(float *)(lVar19 + 0x147f0e0a8)
                        ;
                        fVar30 = *(float *)(lVar19 + 0x147f0e0bc);
                        fVar59 = auVar53._0_4_;
                        if ((fVar30 < fVar31) ||
                           (((fVar31 == fVar30 && (!NAN(fVar31) && !NAN(fVar30))) &&
                            (fVar59 < auVar58._0_4_)))) {
                          auVar58 = ZEXT1664(auVar53._0_16_);
                          *(float *)(lVar19 + 0x147f0e0bc) = fVar31;
                          *(undefined1 (**) [16])(lVar19 + 0x147f0e108) = pauVar23;
                        }
                        if (fVar59 < fVar29) {
                          cVar10 = *(char *)(lVar19 + 0x147f0e0c1);
                          if (cVar10 == *(char *)(lVar19 + 0x147f0e0c0)) {
                            auVar60 = vmaxss_avx(ZEXT416((uint)afStack_198[0]),auVar54._0_16_);
                            auVar40 = vmaxss_avx(ZEXT416((uint)afStack_198[1]),auVar60);
                            bVar11 = -(afStack_198[0] <= auVar54._0_4_);
                            if (auVar60._0_4_ < afStack_198[1]) {
                              bVar11 = 1;
                            }
                            auVar60 = vmaxss_avx(ZEXT416((uint)afStack_198[2]),auVar40);
                            if (auVar40._0_4_ < afStack_198[2]) {
                              bVar11 = 2;
                            }
                            auVar40 = vmaxss_avx(ZEXT416((uint)afStack_198[3]),auVar60);
                            if (auVar60._0_4_ < afStack_198[3]) {
                              bVar11 = 3;
                            }
                            auVar60 = vmaxss_avx(ZEXT416((uint)afStack_198[4]),auVar40);
                            if (auVar40._0_4_ < afStack_198[4]) {
                              bVar11 = 4;
                            }
                            auVar40 = vmaxss_avx(ZEXT416((uint)afStack_198[5]),auVar60);
                            if (auVar60._0_4_ < afStack_198[5]) {
                              bVar11 = 5;
                            }
                            auVar60 = vmaxss_avx(ZEXT416((uint)afStack_198[6]),auVar40);
                            if (auVar40._0_4_ < afStack_198[6]) {
                              bVar11 = 6;
                            }
                            if (auVar60._0_4_ < afStack_198[7]) {
                              bVar11 = 7;
                            }
                            if (-1 < (char)bVar11) {
                              *(undefined1 (**) [16])(lVar19 + 0x147f0e0c8 + (ulonglong)bVar11 * 8)
                                   = pauVar23;
                              afStack_198[bVar11] = fVar59;
                            }
                          }
                          else {
                            afStack_198[cVar10] = fVar59;
                            *(char *)(lVar19 + 0x147f0e0c1) = cVar10 + '\x01';
                            *(undefined1 (**) [16])(lVar19 + 0x147f0e0c8 + (longlong)cVar10 * 8) =
                                 pauVar23;
                          }
                        }
                      }
                    }
                    pauVar23 = pauVar23 + 4;
                    lVar22 = lVar22 + -0x40;
                  } while (lVar22 != 0);
                }
              }
              bVar27 = uVar13 != uVar24;
              uVar13 = uVar13 + 1;
            } while (bVar27);
            uVar33 = uStack_150;
            uVar14 = uStack_19c;
            uVar13 = uStack_1a0;
            uVar15 = uStack_1a4;
          }
          uVar32 = (ulonglong)((uint)uVar33 + 1);
        } while ((uint)uVar33 < uVar14);
      }
      auVar61 = ZEXT464(0x3f800000);
      lVar22 = *plVar1;
      uVar32 = auVar61._0_8_;
      if ((fStack_1b0 != 1.0) || (NAN(fStack_1b0))) {
        auVar58 = ZEXT464(*(uint *)(lVar22 + 0x20));
        auVar56._0_8_ = Import_sinf_145f407b0(*(uint *)(lVar22 + 0x20));
        auVar56._8_56_ = extraout_var_01;
        auVar56 = ZEXT1664(auVar56._0_16_);
        auVar58._0_8_ = Import_cosf_145f40770(auVar58._0_8_);
        auVar58._8_56_ = extraout_var_02;
        auVar60._8_8_ = uStack_120;
        auVar60._0_8_ = uStack_128;
        auVar40 = vinsertps_avx(auVar58._0_16_,auVar56._0_16_,0x10);
        auVar60 = vsubps_avx(auVar60,*(undefined1 (*) [16])(lVar22 + 8));
        fVar57 = auVar60._0_4_;
        auVar48._0_4_ = fVar57 * fVar57;
        fVar30 = auVar60._4_4_;
        auVar48._4_4_ = fVar30 * fVar30;
        fVar59 = auVar60._8_4_;
        auVar48._8_4_ = fVar59 * fVar59;
        fVar5 = auVar60._12_4_;
        auVar48._12_4_ = fVar5 * fVar5;
        auVar60 = vhaddps_avx(auVar48,auVar48);
        auVar49._0_4_ = auVar60._0_4_;
        auVar49._4_4_ = auVar49._0_4_;
        auVar49._8_4_ = auVar49._0_4_;
        auVar49._12_4_ = auVar49._0_4_;
        auVar60 = vrsqrtps_avx(auVar49);
        fVar51 = auVar60._0_4_;
        fVar31 = auVar60._4_4_;
        fVar4 = auVar60._8_4_;
        fVar6 = auVar60._12_4_;
        auVar42._0_4_ =
             auVar40._0_4_ * fVar57 *
             ((fVar51 * fVar51 * auVar49._0_4_ * -0.5 - -0.5) * fVar51 + fVar51);
        auVar42._4_4_ =
             auVar40._4_4_ * fVar30 *
             ((fVar31 * fVar31 * auVar49._0_4_ * -0.5 - -0.5) * fVar31 + fVar31);
        auVar42._8_4_ =
             auVar40._8_4_ * fVar59 *
             ((fVar4 * fVar4 * auVar49._0_4_ * -0.5 - -0.5) * fVar4 + fVar4);
        auVar42._12_4_ =
             auVar40._12_4_ * fVar5 *
             ((fVar6 * fVar6 * auVar49._0_4_ * -0.5 - -0.5) * fVar6 + fVar6);
        auVar60 = vhaddps_avx(auVar42,auVar42);
        uVar32 = auVar61._0_8_;
        if (auVar54._0_4_ < auVar60._0_4_) {
          auVar60 = vshufps_avx(auVar40,auVar58._0_16_,4);
          auVar38._0_4_ = auVar60._0_4_ * (float)uStack_138;
          auVar38._4_4_ = auVar60._4_4_ * uStack_138._4_4_;
          auVar38._8_4_ = auVar60._8_4_ * (float)uStack_130;
          auVar38._12_4_ = auVar60._12_4_ * uStack_130._4_4_;
          auVar60 = vhaddps_avx(auVar38,auVar38);
          if (auVar60._0_4_ < auVar54._0_4_) {
            uVar32 = (ulonglong)(uint)fStack_1b0;
          }
        }
      }
      auVar39._0_4_ = (float)*(byte *)(lVar19 + 0x147f0e111);
      auVar39._4_12_ = auVar62._4_12_;
      fVar57 = (float)FUN_144fd3bc0(auVar39._0_8_,uVar32);
      uVar32 = uStack_158;
      auVar45._8_4_ = -1.0;
      auVar45._0_8_ = 0xbf800000bf800000;
      auVar45._12_4_ = -1.0;
      fVar57 = fVar57 * *(float *)(lVar22 + 0x24) * (float)*(byte *)(lVar22 + 0x2e);
      fVar51 = -1.0;
      if ((fVar57 != auVar54._0_4_) || (NAN(fVar57) || NAN(auVar54._0_4_))) {
        fVar51 = fVar57 - *(float *)(lVar19 + 0x147f0e0a8);
        fVar57 = auVar61._0_4_ / fVar57;
        auVar60 = vblendps_avx(ZEXT416((uint)*(float *)(lVar19 + 0x147f0e0a8)),_DAT_146159bc0,0xe);
        auVar45._0_4_ = auVar60._0_4_ * fVar57;
        auVar45._4_4_ = auVar60._4_4_ * fVar57;
        auVar45._8_4_ = auVar60._8_4_ * fVar57;
        auVar45._12_4_ = auVar60._12_4_ * fVar57;
      }
      *(float *)(lVar19 + 0x147f0e0b0) = fVar51;
      uVar2 = vmovlps_avx(auVar45);
      *(undefined8 *)(lVar19 + 0x147f0e0b4) = uVar2;
      FUN_143110900(plVar1);
      uVar32 = uVar32 + 1;
    } while (uVar32 != uStack_160);
  }
  LOCK();
  iRam0000000147f56298 = iRam0000000147f56298 + -1;
  UNLOCK();
  if (iRam0000000147f56298 != 0) {
    return;
  }
  if ((bRam0000000147f563b1 & 1) == 0) {
    uRam000000014a21b690 = 0;
  }
  auVar54 = ZEXT1664(CONCAT88(uStack_c0,uStack_c8));
  uStack_48 = &UNK_1431113b6;
  lVar19 = FUN_145647140();
  lVar19 = -lVar19;
  *(undefined1 (*) [16])((longlong)register0x00000020 + lVar19 + 0x2020) = auVar54._0_16_;
  *(undefined8 *)((longlong)register0x00000020 + lVar19 + 0x2010) = uStack_d8;
  *(undefined8 *)((longlong)register0x00000020 + lVar19 + 0x2018) = uStack_d0;
  *(undefined8 *)((longlong)register0x00000020 + lVar19 + 0x2000) = uStack_e8;
  *(undefined8 *)((longlong)register0x00000020 + lVar19 + 0x2008) = uStack_e0;
  *(undefined4 *)((longlong)register0x00000020 + lVar19 + -8) = 0x800;
  if (uRam0000000147f56208 == 0) {
                    /* WARNING: Read-only address (ram,0x000146159bc0) is written */
    return;
  }
  auVar54 = ZEXT1664(CONCAT115(0x80,CONCAT114(0x80,CONCAT113(0x80,CONCAT112(0x80,CONCAT111(0x80,
                                                  CONCAT110(0x80,CONCAT19(0x80,CONCAT18(0x80,
                                                  0x8080808080808080)))))))));
  fVar29 = 0.0;
  uVar33 = 0;
  uVar32 = 0;
code_r0x000143111405:
  lVar17 = uVar33 * 0x78;
  lVar22 = lVar17 + 0x147f0e0a0;
  if (((*(longlong *)(lVar17 + 0x147f0e108) != 0) &&
      (fVar29 < *(float *)(lVar17 + 0x147f0e0bc) + *(float *)(lVar17 + 0x147f0e0b0))) &&
     (uVar14 = *(uint *)(*(longlong *)(lVar17 + 0x147f0e108) + 0x38), uVar14 != 0x1ffff)) {
    *(int *)(auStack_a8 + lVar19 + 0x8c) = (int)uVar32;
    *(longlong *)((longlong)register0x00000020 + lVar19 + -0x10) = lVar22;
    uVar24 = (uVar14 >> 0x10 ^ uVar14) * -0x7a143595;
    uVar24 = (uVar24 >> 0xd ^ uVar24) * -0x3d4d51cb;
    uVar24 = uVar24 >> 0x10 ^ uVar24;
    uVar13 = uVar24 & 0xffffff7f;
    *(uint *)((longlong)register0x00000020 + lVar19 + -0x14) = uVar24 >> 7;
    *(uint *)(auStack_a8 + lVar19 + 0x90) = uVar13;
    uVar28 = (undefined1)uVar13;
    auVar55 = ZEXT1664(CONCAT115(uVar28,CONCAT114(uVar28,CONCAT113(uVar28,CONCAT112(uVar28,CONCAT111
                                                  (uVar28,CONCAT110(uVar28,CONCAT19(uVar28,CONCAT18(
                                                  uVar28,CONCAT17(uVar28,CONCAT16(uVar28,CONCAT15(
                                                  uVar28,CONCAT14(uVar28,CONCAT13(uVar28,CONCAT12(
                                                  uVar28,CONCAT11(uVar28,uVar28))))))))))))))));
    lVar17 = lRam0000000147f4acb0;
    uVar24 = uRam0000000147f4aca8;
code_r0x000143111493:
    if (uVar24 == 0) {
      uVar13 = 0;
    }
    else {
      uVar15 = *(uint *)((longlong)register0x00000020 + lVar19 + -0x14);
      while( true ) {
        uVar15 = uVar15 & uVar24 - 1;
        auVar60 = *(undefined1 (*) [16])(lVar17 + (ulonglong)uVar15 * 0x50);
        lVar18 = lVar17 + (ulonglong)uVar15 * 0x50;
        auVar40 = vpcmpeqb_avx(auVar55._0_16_,auVar60);
        uVar7 = (ushort)(SUB161(auVar40 >> 7,0) & 1) | (ushort)(SUB161(auVar40 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar40 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar40 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar40 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar40 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar40 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar40 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar40 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar40 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar40 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar40 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar40 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar40 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar40 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar40[0xf] >> 7) << 0xf;
        if (uVar7 != 0) {
          uVar13 = (uint)uVar7;
          do {
            uVar25 = 0;
            for (uVar21 = uVar13; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
              uVar25 = uVar25 + 1;
            }
            if (*(uint *)(lVar18 + 0x10 + (ulonglong)uVar25 * 4) == uVar14) {
              uVar32 = (ulonglong)*(uint *)(auStack_a8 + lVar19 + 0x8c);
              uVar25 = uVar25 | uVar15 << 4;
              if (uVar25 == uVar24 * 0x10) goto code_r0x000143111767;
              goto code_r0x0001431116c1;
            }
            uVar13 = uVar13 - 1 & uVar13;
          } while (uVar13 != 0);
        }
        auVar60 = vpsignb_avx(auVar60,auVar60);
        uVar7 = (ushort)(SUB161(auVar60 >> 7,0) & 1) | (ushort)(SUB161(auVar60 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar60 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar60 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar60 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar60 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar60 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar60 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar60 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar60 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar60 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar60 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar60 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar60 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar60 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar60[0xf] >> 7) << 0xf;
        if (uVar7 != 0) break;
        uVar15 = uVar15 + 1;
      }
      uVar13 = uRam0000000147f4acac;
      if (uRam0000000147f4acac != (uVar24 * 0x570) / 100) goto code_r0x0001431116ef;
    }
    uVar32 = (ulonglong)(uVar13 * 2);
    if (uVar13 * 2 < 0x11) {
      uVar32 = 0x10;
    }
    uVar32 = (uVar32 * 100 + 0x56) / 0x57 - 1;
    uVar32 = uVar32 >> 1 | uVar32;
    uVar32 = uVar32 >> 2 | uVar32;
    uVar32 = uVar32 >> 4 | uVar32;
    uVar32 = uVar32 >> 8 | uVar32;
    uVar32 = (uVar32 >> 0x10 | uVar32) + 1;
    lVar22 = (uVar32 & 0xfffffffffffffff0) * 5;
    *(undefined **)((longlong)&uStack_48 + lVar19) = &UNK_143111592;
    lVar18 = AllocateGameMemoryAligned(0x10,lVar22);
    lVar20 = 0;
    uVar13 = (uint)(uVar32 >> 4);
    uRam0000000147f4aca8 = uVar13;
    lRam0000000147f4acb0 = lVar18;
    do {
      *(undefined1 (*) [16])(lVar18 + lVar20) = auVar54._0_16_;
      lVar20 = lVar20 + 0x50;
    } while (lVar22 != lVar20);
    if (uVar24 != 0) {
      lVar22 = lVar17;
      do {
        lVar20 = 0;
        do {
          if (!SBORROW1('\0',*(char *)(lVar22 + lVar20))) {
            uVar15 = *(uint *)(lVar22 + 0x10 + lVar20 * 4);
            uVar15 = (uVar15 >> 0x10 ^ uVar15) * -0x7a143595;
            uVar25 = (uVar15 >> 0xd ^ uVar15) * -0x3d4d51cb;
            uVar25 = uVar25 >> 0x10 ^ uVar25;
            uVar15 = uVar25 >> 7 & uVar13 - 1;
            uVar32 = (ulonglong)uVar15;
            uVar26 = (ulonglong)(uVar15 * 0x50);
            while( true ) {
              auVar60 = vpsignb_avx(*(undefined1 (*) [16])(lVar18 + uVar26),
                                    *(undefined1 (*) [16])(lVar18 + uVar26));
              uVar7 = (ushort)(SUB161(auVar60 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar60 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar60 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar60 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar60 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar60 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar60 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar60 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar60 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar60 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar60 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar60 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar60 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar60 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar60 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar60[0xf] >> 7) << 0xf;
              if (uVar7 != 0) break;
              uVar32 = (ulonglong)((int)uVar32 + 1U & uVar13 - 1);
              uVar26 = uVar32 * 0x50;
            }
            uVar15 = 0;
            for (uVar21 = (uint)uVar7; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
              uVar15 = uVar15 + 1;
            }
            *(byte *)(uVar26 + lVar18 + (ulonglong)uVar15) = (byte)uVar25 & 0x7f;
            *(undefined4 *)(uVar26 + lVar18 + 0x10 + (ulonglong)uVar15 * 4) =
                 *(undefined4 *)(lVar22 + 0x10 + lVar20 * 4);
            *(undefined1 *)(lVar22 + lVar20) = 0x80;
          }
          lVar20 = lVar20 + 1;
        } while (lVar20 != 0x10);
        lVar22 = lVar22 + 0x50;
      } while (lVar22 != (ulonglong)uVar24 * 0x50 + lVar17);
    }
    lVar22 = *(longlong *)((longlong)register0x00000020 + lVar19 + -0x10);
    bVar27 = lVar17 != 0;
    lVar17 = lVar18;
    uVar24 = uVar13;
    if (bVar27) {
      *(undefined **)((longlong)&uStack_48 + lVar19) = &UNK_14311168c;
      FreeGameMemory();
      lVar17 = lRam0000000147f4acb0;
      uVar24 = uRam0000000147f4aca8;
    }
    goto code_r0x000143111493;
  }
  goto code_r0x000143111767;
  while (bVar27 = uVar24 * 0x10 - 1 != uVar25, uVar25 = uVar25 + 1, bVar27) {
code_r0x0001431116c1:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar25 & 0xf) +
                                (ulonglong)(uVar25 >> 4) * 0x50 + lVar17))) break;
  }
  goto code_r0x000143111767;
code_r0x0001431116ef:
  uVar13 = 0;
  for (uVar25 = (uint)uVar7; (uVar25 & 1) == 0; uVar25 = uVar25 >> 1 | 0x80000000) {
    uVar13 = uVar13 + 1;
  }
  uRam0000000147f4acac = uRam0000000147f4acac + 1;
  uVar24 = uVar24 * 0x10;
  uVar15 = uVar15 << 4 | uVar13;
  *(char *)(lVar18 + (ulonglong)uVar13) = (char)*(undefined4 *)(auStack_a8 + lVar19 + 0x90);
  if (uVar15 == uVar24) {
    uVar32 = (ulonglong)*(uint *)(auStack_a8 + lVar19 + 0x8c);
  }
  else {
    uVar32 = (ulonglong)*(uint *)(auStack_a8 + lVar19 + 0x8c);
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar15 & 0xf) +
                                  (ulonglong)(uVar15 >> 4) * 0x50 + lVar17))) {
        uVar24 = uVar15;
        break;
      }
      uVar15 = uVar15 + 1;
    } while (uVar24 != uVar15);
  }
  *(uint *)(lVar17 + (ulonglong)(uVar24 >> 4) * 0x50 + 0x10 + (ulonglong)(uVar24 & 0xf) * 4) =
       uVar14;
code_r0x000143111767:
  uVar26 = uVar32;
  if (fVar29 < *(float *)(lVar22 + 0xc)) {
    uVar26 = (ulonglong)((int)uVar32 + 1);
    *(int *)((longlong)register0x00000020 + uVar32 * 4 + lVar19) = (int)uVar33;
  }
  uVar33 = uVar33 + 1;
  uVar32 = uVar26;
  if (uRam0000000147f56208 <= uVar33) {
    *(int *)((longlong)register0x00000020 + lVar19 + -4) = (int)uVar26;
    if ((int)uVar26 == 0) {
      return;
    }
    *(undefined **)((longlong)&uStack_48 + lVar19) = &UNK_1431117a3;
    FUN_1431117e0((longlong)register0x00000020 + lVar19 + -8);
    return;
  }
  goto code_r0x000143111405;
}

