/* 142d9aa00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142d9aa00(longlong param_1)

{
  float fVar1;
  short sVar2;
  longlong *plVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined2 uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 (*pauVar15) [16];
  int iVar16;
  longlong lVar17;
  longlong unaff_GS_OFFSET;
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
  float fVar33;
  float fVar35;
  float fVar36;
  undefined1 auVar34 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [64];
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auStack_198 [16];
  undefined1 uStack_188;
  longlong lStack_178;
  byte bStack_170;
  undefined8 uStack_160;
  undefined1 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined2 uStack_14c;
  undefined1 auStack_148 [16];
  undefined8 uStack_138;
  ulonglong uStack_130;
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [48];
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  
  plVar3 = *(longlong **)(param_1 + 8);
  if (((char)plVar3[6] == '\x04') && (lVar13 = FUN_144fd5150(), lVar13 != 0)) {
    FUN_1412160d0(plVar3,0,0);
    lVar13 = (**(code **)(*plVar3 + 0xa0))(plVar3);
    if (lVar13 != 0) {
      lVar14 = FUN_144e258f0(plVar3);
      if (lVar14 != 0) {
        *(byte *)(lVar14 + 0x1b8) = *(byte *)(lVar14 + 0x1b8) | 2;
        *(byte *)(lVar14 + 0x1bb) = *(byte *)(lVar14 + 0x1bb) | 0x80;
        if (*(longlong *)(lVar14 + 0x30) != 0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
            sVar2 = *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a2);
            if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
              FUN_1455db994();
            }
          }
          else {
            sVar2 = *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a2);
          }
          auStack_198 = ZEXT816(0);
          uStack_188 = sVar2 == 0;
          if ((bool)uStack_188) {
            lVar17 = 0x14aad4568;
            auStack_198._8_8_ = **(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a0;
            sVar2 = *(short *)auStack_198._8_8_;
            auStack_198._0_8_ = 0x14aad4568;
            *(short *)auStack_198._8_8_ = sVar2 + 1;
            if (sVar2 == 0) {
              lVar17 = 0x14aad4568;
              FUN_1400716e0(0x14aad4568);
            }
          }
          else {
            lVar17 = 0;
          }
          FUN_1454526b0(&lStack_178,lVar14,0);
          uStack_160 = 0;
          uStack_158 = 0xff;
          uStack_154 = 0xffffffff;
          uStack_150 = 0;
          uStack_14c = 0;
          if (bStack_170 != 0xff || lStack_178 != 0) {
            fVar40 = 1.0;
            fVar38 = 1.0;
            fVar39 = 1.0;
            fVar41 = 1.0;
            fVar45 = 0.5;
            fVar43 = 0.5;
            fVar44 = 0.5;
            fVar46 = 0.5;
            auVar42 = ZEXT864(0);
            do {
              uVar12 = FUN_1401c0010(lStack_178,
                                     *(undefined2 *)
                                      (*(longlong *)(*(longlong *)(lStack_178 + 0x30) + 0x18) +
                                       0x182 + (ulonglong)bStack_170 * 0x1b0));
              if (lStack_178 == 0) {
                iVar16 = 0;
              }
              else {
                iVar16 = *(int *)(lStack_178 + 0x10) + (uint)(*(int *)(lStack_178 + 0x10) == 0);
              }
              iVar16 = FUN_141765c40(lVar14,(ulonglong)CONCAT24(uVar12,iVar16) | 0xffff000000000000)
              ;
              FUN_14542b8d0(lVar13,iVar16,auStack_118);
              pauVar15 = (undefined1 (*) [16])FUN_144da1090(lVar13,iVar16,auStack_148);
              auVar19 = *pauVar15;
              fVar1 = *(float *)(*pauVar15 + 0xc);
              auVar20._0_4_ = auVar19._0_4_ + auVar19._0_4_;
              auVar20._4_4_ = auVar19._4_4_ + auVar19._4_4_;
              auVar20._8_4_ = auVar19._8_4_ + auVar19._8_4_;
              auVar20._12_4_ = auVar19._12_4_ + auVar19._12_4_;
              auVar24 = vshufps_avx(auVar19,auVar19,0xc9);
              auVar19 = vshufps_avx(auVar19,auVar19,0xd2);
              auVar11 = vshufps_avx(auVar20,auVar20,0xc9);
              auVar26 = vshufps_avx(auVar20,auVar20,0xd2);
              auVar48._0_4_ = auVar19._0_4_ * auVar20._0_4_ + auVar11._0_4_ * fVar1;
              auVar48._4_4_ = auVar19._4_4_ * auVar20._4_4_ + auVar11._4_4_ * fVar1;
              auVar48._8_4_ = auVar19._8_4_ * auVar20._8_4_ + auVar11._8_4_ * fVar1;
              auVar48._12_4_ = auVar19._12_4_ * auVar20._12_4_ + auVar11._12_4_ * fVar1;
              auVar25._0_4_ = -(fVar1 * auVar26._0_4_) + auVar24._0_4_ * auVar20._0_4_;
              auVar25._4_4_ = -(fVar1 * auVar26._4_4_) + auVar24._4_4_ * auVar20._4_4_;
              auVar25._8_4_ = -(fVar1 * auVar26._8_4_) + auVar24._8_4_ * auVar20._8_4_;
              auVar25._12_4_ = -(fVar1 * auVar26._12_4_) + auVar24._12_4_ * auVar20._12_4_;
              auVar29._0_4_ =
                   -(auVar26._0_4_ * auVar19._0_4_) - (auVar24._0_4_ * auVar11._0_4_ - fVar38);
              auVar29._4_4_ =
                   -(auVar26._4_4_ * auVar19._4_4_) - (auVar24._4_4_ * auVar11._4_4_ - fVar39);
              auVar29._8_4_ =
                   -(auVar26._8_4_ * auVar19._8_4_) - (auVar24._8_4_ * auVar11._8_4_ - fVar40);
              auVar29._12_4_ =
                   -(auVar26._12_4_ * auVar19._12_4_) - (auVar24._12_4_ * auVar11._12_4_ - fVar41);
              auVar19 = vblendps_avx(auVar48,auVar25,2);
              auVar24 = vblendps_avx(auVar29,auVar48,2);
              auVar11 = vblendps_avx(auVar25,auVar29,2);
              auVar26 = vblendps_avx(auVar29,auVar19,3);
              auVar20 = vblendps_avx(auVar25,auVar24,3);
              auVar11 = vblendps_avx(auVar48,auVar11,3);
              auVar18 = vunpcklps_avx(auVar24,auVar19);
              auVar19 = vinsertps_avx(auVar25,auVar29,0x6a);
              auVar24 = vunpckhps_avx(auVar25,auVar29);
              auVar23 = auVar42._0_16_;
              auVar25 = vunpckhps_avx(auVar48,auVar23);
              auVar24 = vunpcklps_avx(auVar24,auVar25);
              auVar25 = vunpcklps_avx(auVar18,auVar19);
              auVar19 = vunpckhps_avx(auVar18,auVar19);
              auVar18._0_4_ =
                   auVar24._0_4_ * auVar24._0_4_ +
                   auVar19._0_4_ * auVar19._0_4_ + auVar25._0_4_ * auVar25._0_4_;
              auVar18._4_4_ =
                   auVar24._4_4_ * auVar24._4_4_ +
                   auVar19._4_4_ * auVar19._4_4_ + auVar25._4_4_ * auVar25._4_4_;
              auVar18._8_4_ =
                   auVar24._8_4_ * auVar24._8_4_ +
                   auVar19._8_4_ * auVar19._8_4_ + auVar25._8_4_ * auVar25._8_4_;
              auVar18._12_4_ =
                   auVar24._12_4_ * auVar24._12_4_ +
                   auVar19._12_4_ * auVar19._12_4_ + auVar25._12_4_ * auVar25._12_4_;
              auVar19 = vrsqrtps_avx(auVar18);
              fVar1 = auVar19._0_4_;
              fVar4 = auVar19._4_4_;
              fVar5 = auVar19._8_4_;
              fVar6 = auVar19._12_4_;
              auVar19._0_4_ = auVar18._0_4_ * auVar18._0_4_;
              auVar19._4_4_ = auVar18._4_4_ * auVar18._4_4_;
              auVar19._8_4_ = auVar18._8_4_ * auVar18._8_4_;
              auVar19._12_4_ = auVar18._12_4_ * auVar18._12_4_;
              auVar19 = vblendps_avx(auVar19,auVar23,8);
              auVar19 = vhaddps_avx(auVar19,auVar19);
              auVar21._0_4_ = (-(fVar43 * fVar1 * fVar1 * auVar18._0_4_) + fVar43) * fVar1 + fVar1;
              auVar21._4_4_ = (-(fVar44 * fVar4 * fVar4 * auVar18._4_4_) + fVar44) * fVar4 + fVar4;
              auVar21._8_4_ = (-(fVar45 * fVar5 * fVar5 * auVar18._8_4_) + fVar45) * fVar5 + fVar5;
              auVar21._12_4_ = (-(fVar46 * fVar6 * fVar6 * auVar18._12_4_) + fVar46) * fVar6 + fVar6
              ;
              auVar25 = vhaddps_avx(auVar19,auVar19);
              auVar30._0_4_ = auVar21._0_4_ * auVar20._0_4_;
              auVar30._4_4_ = auVar21._0_4_ * auVar20._4_4_;
              auVar30._8_4_ = auVar21._0_4_ * auVar20._8_4_;
              auVar30._12_4_ = auVar21._0_4_ * auVar20._12_4_;
              auVar19 = vshufps_avx(auVar21,auVar21,0x55);
              auVar34._0_4_ = auVar11._0_4_ * auVar19._0_4_;
              auVar34._4_4_ = auVar11._4_4_ * auVar19._4_4_;
              auVar34._8_4_ = auVar11._8_4_ * auVar19._8_4_;
              auVar34._12_4_ = auVar11._12_4_ * auVar19._12_4_;
              auVar19 = vshufps_avx(auVar21,auVar21,0xaa);
              auVar22._0_4_ = auVar26._0_4_ * auVar19._0_4_;
              auVar22._4_4_ = auVar26._4_4_ * auVar19._4_4_;
              auVar22._8_4_ = auVar26._8_4_ * auVar19._8_4_;
              auVar22._12_4_ = auVar26._12_4_ * auVar19._12_4_;
              auVar19 = vblendps_avx(auVar30,auVar34,2);
              auVar24 = vblendps_avx(auVar30,auVar34,3);
              auVar11 = vcmpps_avx(auVar25,auVar23,4);
              auVar19 = vblendps_avx(auVar22,auVar19,3);
              auVar24 = vblendps_avx(auVar24,auVar22,2);
              auVar26 = vshufps_avx(auVar19,auVar19,0x49);
              auVar20 = vshufps_avx(auVar19,auVar19,0x92);
              auVar25 = vshufps_avx(auVar19,auVar19,0x24);
              auVar18 = vshufps_avx(auVar24,auVar24,9);
              auVar50._0_4_ = auVar20._0_4_ + auVar26._0_4_;
              auVar50._4_4_ = auVar20._4_4_ + auVar26._4_4_;
              auVar50._8_4_ = auVar20._8_4_ + auVar26._8_4_;
              auVar50._12_4_ = auVar20._12_4_ + auVar26._12_4_;
              auVar26._0_4_ = auVar50._0_4_ + auVar25._0_4_;
              auVar26._4_4_ = auVar50._4_4_ + auVar25._4_4_;
              auVar26._8_4_ = auVar50._8_4_ + auVar25._8_4_;
              auVar26._12_4_ = auVar50._12_4_ + auVar25._12_4_;
              auVar19 = vsubps_avx(auVar19,auVar50);
              auVar19 = vblendps_avx(auVar19,auVar26,8);
              auVar24 = vcmpps_avx(auVar23,auVar26,1);
              auVar49._0_4_ = auVar19._0_4_ + fVar38;
              auVar49._4_4_ = auVar19._4_4_ + fVar39;
              auVar49._8_4_ = auVar19._8_4_ + fVar40;
              auVar49._12_4_ = auVar19._12_4_ + fVar41;
              auVar27._0_4_ = auVar24._0_4_;
              auVar27._4_4_ = auVar27._0_4_;
              auVar27._8_4_ = auVar27._0_4_;
              auVar27._12_4_ = auVar27._0_4_;
              auVar19 = vrsqrtps_avx(auVar49);
              fVar1 = auVar19._0_4_;
              fVar4 = auVar19._4_4_;
              fVar5 = auVar19._8_4_;
              fVar6 = auVar19._12_4_;
              auVar19 = vblendps_avx(auVar34,auVar22,3);
              auVar26 = vshufps_avx(auVar34,auVar34,0x55);
              auVar20 = vshufps_avx(auVar22,auVar22,0xaa);
              auVar19 = vshufps_avx(auVar19,auVar30,0x12);
              auVar31._4_4_ = auVar30._0_4_;
              auVar31._0_4_ = auVar30._0_4_;
              auVar31._8_4_ = auVar30._0_4_;
              auVar31._12_4_ = auVar30._0_4_;
              auVar54._0_4_ = auVar19._0_4_ + auVar18._0_4_;
              auVar54._4_4_ = auVar19._4_4_ + auVar18._4_4_;
              auVar54._8_4_ = auVar19._8_4_ + auVar18._8_4_;
              auVar54._12_4_ = auVar19._12_4_ + auVar18._12_4_;
              auVar25 = vsubps_avx(auVar19,auVar18);
              auVar51._0_4_ =
                   ((-(fVar43 * fVar1 * fVar1 * auVar49._0_4_) + fVar43) * fVar1 + fVar1) * fVar43;
              auVar51._4_4_ =
                   ((-(fVar44 * fVar4 * fVar4 * auVar49._4_4_) + fVar44) * fVar4 + fVar4) * fVar44;
              auVar51._8_4_ =
                   ((-(fVar45 * fVar5 * fVar5 * auVar49._8_4_) + fVar45) * fVar5 + fVar5) * fVar45;
              auVar51._12_4_ =
                   ((-(fVar46 * fVar6 * fVar6 * auVar49._12_4_) + fVar46) * fVar6 + fVar6) * fVar46;
              auVar19 = vblendps_avx(auVar54,auVar25,1);
              auVar24 = vblendps_avx(auVar54,auVar25,2);
              auVar19 = vshufps_avx(auVar19,auVar19,0x18);
              auVar24 = vshufpd_avx(auVar24,auVar24,1);
              auVar19 = vblendps_avx(auVar19,auVar49,1);
              auVar24 = vblendps_avx(auVar24,auVar49,2);
              auVar47._0_4_ = auVar51._0_4_ * auVar19._0_4_;
              auVar47._4_4_ = auVar51._0_4_ * auVar19._4_4_;
              auVar47._8_4_ = auVar51._0_4_ * auVar19._8_4_;
              auVar47._12_4_ = auVar51._0_4_ * auVar19._12_4_;
              auVar19 = vshufps_avx(auVar51,auVar51,0x55);
              auVar52._0_4_ = auVar19._0_4_ * auVar24._0_4_;
              auVar52._4_4_ = auVar19._4_4_ * auVar24._4_4_;
              auVar52._8_4_ = auVar19._8_4_ * auVar24._8_4_;
              auVar52._12_4_ = auVar19._12_4_ * auVar24._12_4_;
              auVar24 = vcmpps_avx(auVar31,auVar26,1);
              auVar26 = vcmpps_avx(auVar26,auVar20,1);
              auVar20 = vcmpps_avx(auVar31,auVar20,1);
              auVar19 = vblendps_avx(auVar25,auVar49,8);
              auVar23._0_4_ = auVar20._0_4_ & auVar26._0_4_;
              auVar23._4_4_ = auVar20._4_4_ & auVar26._4_4_;
              auVar23._8_4_ = auVar20._8_4_ & auVar26._8_4_;
              auVar23._12_4_ = auVar20._12_4_ & auVar26._12_4_;
              auVar26 = vshufps_avx(auVar51,auVar51,0xff);
              auVar32._0_4_ = auVar26._0_4_ * auVar19._0_4_;
              auVar32._4_4_ = auVar26._4_4_ * auVar19._4_4_;
              auVar32._8_4_ = auVar26._8_4_ * auVar19._8_4_;
              auVar32._12_4_ = auVar26._12_4_ * auVar19._12_4_;
              auVar24 = vblendvps_avx(auVar47,auVar52,auVar24);
              auVar19 = vshufps_avx(auVar54,auVar25,0xa1);
              auVar26 = vshufps_avx(auVar51,auVar51,0xaa);
              auVar19 = vblendps_avx(auVar19,auVar49,4);
              auVar53._0_4_ = auVar26._0_4_ * auVar19._0_4_;
              auVar53._4_4_ = auVar26._4_4_ * auVar19._4_4_;
              auVar53._8_4_ = auVar26._8_4_ * auVar19._8_4_;
              auVar53._12_4_ = auVar26._12_4_ * auVar19._12_4_;
              auVar19 = vblendvps_avx(auVar24,auVar53,auVar23);
              auVar19 = vblendvps_avx(auVar19,auVar32,auVar27);
              fVar1 = auVar19._0_4_;
              auVar28._0_4_ = fVar1 * fVar1;
              fVar5 = auVar19._4_4_;
              auVar28._4_4_ = fVar5 * fVar5;
              fVar7 = auVar19._8_4_;
              auVar28._8_4_ = fVar7 * fVar7;
              fVar9 = auVar19._12_4_;
              auVar28._12_4_ = fVar9 * fVar9;
              auVar19 = vhaddps_avx(auVar28,auVar28);
              auVar19 = vhaddps_avx(auVar19,auVar19);
              auVar24 = vrsqrtps_avx(auVar19);
              fVar4 = auVar24._0_4_;
              fVar6 = auVar24._4_4_;
              fVar8 = auVar24._8_4_;
              fVar10 = auVar24._12_4_;
              auVar24 = vrcpps_avx(auVar21);
              fVar33 = auVar24._0_4_;
              fVar35 = auVar24._4_4_;
              fVar36 = auVar24._8_4_;
              fVar37 = auVar24._12_4_;
              auVar24._0_4_ =
                   fVar1 * ((-(fVar43 * fVar4 * fVar4 * auVar19._0_4_) + fVar43) * fVar4 + fVar4);
              auVar24._4_4_ =
                   fVar5 * ((-(fVar44 * fVar6 * fVar6 * auVar19._4_4_) + fVar44) * fVar6 + fVar6);
              auVar24._8_4_ =
                   fVar7 * ((-(fVar45 * fVar8 * fVar8 * auVar19._8_4_) + fVar45) * fVar8 + fVar8);
              auVar24._12_4_ =
                   fVar9 * ((-(fVar46 * fVar10 * fVar10 * auVar19._12_4_) + fVar46) * fVar10 +
                           fVar10);
              auStack_148 = vblendvps_avx(_UNK_145fc6ee0,auVar24,auVar11);
              auStack_128._0_4_ =
                   auVar11._0_4_ & (uint)(-((fVar33 * auVar21._0_4_ - fVar38) * fVar33) + fVar33);
              auStack_128._4_4_ =
                   auVar11._4_4_ & (uint)(-((fVar35 * auVar21._4_4_ - fVar39) * fVar35) + fVar35);
              auStack_128._8_4_ =
                   auVar11._8_4_ & (uint)(-((fVar36 * auVar21._8_4_ - fVar40) * fVar36) + fVar36);
              auStack_128._12_4_ =
                   auVar11._12_4_ & (uint)(-((fVar37 * auVar21._12_4_ - fVar41) * fVar37) + fVar37);
              uStack_138 = uStack_e8;
              uStack_130._0_4_ = (undefined4)uStack_e0;
              uStack_130 = CONCAT44(iVar16 << 0x10,(undefined4)uStack_130) | 0x20000000000;
              Call_144e2b9f0_144e2a370(lVar14,1,auStack_148,1,1);
              bStack_170 = bStack_170 + 1;
              FUN_145452990(&lStack_178);
            } while (bStack_170 != 0xff || lStack_178 != 0);
            lVar17 = auStack_198._0_8_;
          }
          FUN_1406a2840(&uStack_160);
          FUN_1406a2840(&lStack_178);
          if (lVar17 != 0) {
            FUN_1405e9f40(auStack_198);
          }
        }
        FUN_140f51b10(lVar14);
      }
      FUN_144da4db0(lVar13);
    }
  }
  return;
}

