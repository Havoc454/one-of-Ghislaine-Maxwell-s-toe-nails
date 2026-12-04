/* 143d76920 | Ghidra decompilation */

void thunk_FUN_1435d2a80(void)

{
  uint *puVar1;
  undefined1 *puVar2;
  ushort uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 *puVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  short sVar21;
  bool bVar22;
  undefined1 auVar23 [16];
  float fVar24;
  float fVar27;
  float fVar28;
  undefined1 auVar25 [16];
  float fVar29;
  undefined1 auVar26 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [64];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 in_ZMM7 [64];
  undefined1 auVar37 [64];
  undefined1 auVar38 [16];
  undefined1 in_ZMM9 [64];
  undefined1 in_ZMM10 [64];
  float fVar39;
  undefined1 auVar40 [64];
  undefined1 auVar41 [64];
  undefined1 auVar42 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [16];
  undefined1 in_ZMM15 [64];
  undefined *apuStack_a10 [5];
  longlong lStack_9e8;
  undefined *puStack_9e0;
  undefined1 auStack_9d8 [240];
  undefined8 uStack_8e8;
  undefined8 uStack_8e0;
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined1 auStack_1d8 [8];
  float fStack_1d0;
  float fStack_1cc;
  undefined1 auStack_1c8 [8];
  float fStack_1c0;
  float fStack_1bc;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined1 auStack_178 [16];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  longlong lStack_130;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined1 *puStack_108;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined1 *puStack_f8;
  float fStack_f0;
  char acStack_e9 [17];
  undefined1 auStack_d8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_58 [16];
  
  auStack_58 = in_ZMM15._0_16_;
  auStack_a8 = in_ZMM10._0_16_;
  auStack_b8 = in_ZMM9._0_16_;
  auStack_d8 = in_ZMM7._0_16_;
  apuStack_a10[2] = &UNK_1435d2afb;
  uVar10 = AddressAt_10_144e3bfa0(uRam000000014a94d9f0);
  apuStack_a10[2] = &UNK_1435d2b10;
  Import_memcpy_145f40560(auStack_9d8,uVar10,0x730);
  fStack_f0 = 0.0;
  apuStack_a10[2] = &UNK_1435d2b2c;
  FUN_144fa0510(auStack_9d8,0,0);
  apuStack_a10[2] = &UNK_1435d2b3b;
  FUN_1410c8710(auStack_9d8,auStack_2a8);
  uStack_1e8 = uStack_8e8;
  uStack_1e0 = uStack_8e0;
  uStack_148 = uStack_8e8;
  uStack_140 = uStack_8e0;
  apuStack_a10[2] = &UNK_1435d2b60;
  lStack_130 = ReadGlobalU64_148527dc8_14525e770();
  uVar19 = uRam0000000148d3bbe8;
  LOCK();
  uRam0000000148d3bbe8 = uRam0000000148d3bbe8 + 1;
  UNLOCK();
  if (lStack_130 != 0) {
    apuStack_a10[2] = &UNK_1435d2b87;
    lVar11 = FUN_144db8000(lStack_130);
    fStack_f0 = *(float *)(lVar11 + 0x110);
  }
  puStack_9e0 = &UNK_1435d2bac;
  lVar11 = FUN_145647140();
  lVar11 = -lVar11;
  puStack_f8 = auStack_9d8 + lVar11;
  uStack_100 = 0x1000;
  *(undefined **)((longlong)apuStack_a10 + lVar11 + 0x30) = &UNK_1435d2bcd;
  lVar12 = FUN_145647140();
  uVar9 = uRam0000000148d3b7d4;
  lVar12 = -lVar12;
  puStack_108 = auStack_9d8 + lVar12 + lVar11;
  if (uVar19 < uRam0000000148d3b7d4) {
    *(undefined **)((longlong)apuStack_a10 + lVar12 + lVar11 + 0x10) = &UNK_1435d2bf7;
    lVar13 = AddressAt_C8_144ded1e0(0x14a024230);
    auVar33._12_4_ = 0;
    auVar33._0_12_ = ZEXT812(0);
    auVar33 = auVar33 << 0x20;
    auVar34 = ZEXT1264(ZEXT812(0)) << 0x20;
    auVar43 = ZEXT1664(auStack_248);
    auVar41 = ZEXT1664(auStack_268);
    auVar42 = ZEXT1664(auStack_258);
    auVar37 = ZEXT1664(auStack_2a8);
    auStack_1a8 = vcmpps_avx(auVar33,auStack_248,1);
    uStack_1b8 = uStack_238;
    uStack_1b0 = uStack_230;
    auStack_188 = vcmpps_avx(auVar33,auStack_258,1);
    auStack_198 = auStack_288;
    auStack_168 = vcmpps_avx(auVar33,auStack_288,1);
    _auStack_1d8 = auStack_298;
    auStack_158 = vcmpps_avx(auVar33,auStack_298,1);
    _auStack_1c8 = auStack_278;
    auStack_178 = vcmpps_avx(auVar33,auStack_268,1);
    do {
      lVar14 = lRam0000000148d3b7d8;
      uVar15 = *(uint *)(lRam0000000148d3b7d8 + 0x30 + (ulonglong)uVar19 * 0x38);
      uVar20 = uVar15 & 0x3fffff;
      uVar16 = 0xffffffff;
      if (uVar20 != 0x3fffff) {
        uVar16 = (ulonglong)uVar20;
      }
      if ((*(ushort *)(*(longlong *)(lVar13 + 0x18) + uVar16 * 2) & 0x180) == 0x80) {
        LOCK();
        UNLOCK();
        uVar19 = uRam0000000148d3bbe8;
      }
      else {
        auVar33 = vcmpps_avx(auVar34._0_16_,auVar37._0_16_,1);
        auVar40 = ZEXT1664(auVar33);
        *(undefined **)((longlong)apuStack_a10 + lVar12 + lVar11 + 0x10) = &UNK_1435d2d08;
        FUN_1452557a0(0x14a0242f8,&fStack_128,uVar15);
        auVar4._4_4_ = fStack_124;
        auVar4._0_4_ = fStack_128;
        auVar4._8_4_ = fStack_120;
        auVar4._12_4_ = fStack_11c;
        auVar5._4_4_ = fStack_114;
        auVar5._0_4_ = fStack_118;
        auVar5._8_4_ = fStack_110;
        auVar5._12_4_ = fStack_10c;
        auVar44._4_4_ = fStack_118;
        auVar44._0_4_ = fStack_118;
        auVar44._8_4_ = fStack_118;
        auVar44._12_4_ = fStack_118;
        auVar30._4_4_ = fStack_124;
        auVar30._0_4_ = fStack_124;
        auVar30._8_4_ = fStack_124;
        auVar30._12_4_ = fStack_124;
        auVar35._4_4_ = fStack_114;
        auVar35._0_4_ = fStack_114;
        auVar35._8_4_ = fStack_114;
        auVar35._12_4_ = fStack_114;
        auVar31._4_4_ = fStack_120;
        auVar31._0_4_ = fStack_120;
        auVar31._8_4_ = fStack_120;
        auVar31._12_4_ = fStack_120;
        auVar38._4_4_ = fStack_110;
        auVar38._0_4_ = fStack_110;
        auVar38._8_4_ = fStack_110;
        auVar38._12_4_ = fStack_110;
        auVar33 = vsubps_avx(auVar5,auVar4);
        auVar23._0_4_ = auVar33._0_4_ * 0.5;
        auVar23._4_4_ = auVar33._4_4_ * 0.5;
        auVar23._8_4_ = auVar33._8_4_ * 0.5;
        auVar23._12_4_ = auVar33._12_4_ * 0.5;
        auVar33 = vmovshdup_avx(auVar23);
        auVar33 = vmaxss_avx(auVar23,auVar33);
        auVar25._4_4_ = fStack_128;
        auVar25._0_4_ = fStack_128;
        auVar25._8_4_ = fStack_128;
        auVar25._12_4_ = fStack_128;
        fVar39 = auVar33._0_4_ + fStack_f0;
        auVar33 = vblendvps_avx(auVar44,auVar25,auVar40._0_16_);
        auVar4 = vblendvps_avx(auVar44,auVar25,auStack_178);
        auVar5 = vblendvps_avx(auVar35,auVar30,auStack_158);
        auVar23 = vblendvps_avx(auVar35,auVar30,auStack_188);
        auVar25 = vblendvps_avx(auVar38,auVar31,auStack_168);
        auVar26 = vblendvps_avx(auVar38,auVar31,auStack_1a8);
        auVar32._0_4_ =
             auVar41._0_4_ * auVar4._0_4_ +
             auVar42._0_4_ * auVar23._0_4_ + auVar43._0_4_ * auVar26._0_4_ + (float)uStack_1b8;
        auVar32._4_4_ =
             auVar41._4_4_ * auVar4._4_4_ +
             auVar42._4_4_ * auVar23._4_4_ + auVar43._4_4_ * auVar26._4_4_ + uStack_1b8._4_4_;
        auVar32._8_4_ =
             auVar41._8_4_ * auVar4._8_4_ +
             auVar42._8_4_ * auVar23._8_4_ + auVar43._8_4_ * auVar26._8_4_ + (float)uStack_1b0;
        auVar32._12_4_ =
             auVar41._12_4_ * auVar4._12_4_ +
             auVar42._12_4_ * auVar23._12_4_ + auVar43._12_4_ * auVar26._12_4_ + uStack_1b0._4_4_;
        auVar36._0_4_ =
             auVar37._0_4_ * auVar33._0_4_ +
             auVar5._0_4_ * (float)auStack_1d8._0_4_ +
             auStack_198._0_4_ * auVar25._0_4_ + (float)auStack_1c8._0_4_;
        auVar36._4_4_ =
             auVar37._4_4_ * auVar33._4_4_ +
             auVar5._4_4_ * (float)auStack_1d8._4_4_ +
             auStack_198._4_4_ * auVar25._4_4_ + (float)auStack_1c8._4_4_;
        auVar36._8_4_ =
             auVar37._8_4_ * auVar33._8_4_ +
             auVar5._8_4_ * fStack_1d0 + auStack_198._8_4_ * auVar25._8_4_ + fStack_1c0;
        auVar36._12_4_ =
             auVar37._12_4_ * auVar33._12_4_ +
             auVar5._12_4_ * fStack_1cc + auStack_198._12_4_ * auVar25._12_4_ + fStack_1bc;
        fVar39 = fVar39 * fVar39;
        auVar33 = vmaxps_avx(auVar36,auVar32);
        auVar33 = vcmpps_avx(auVar33,auVar34._0_16_,6);
        fVar24 = (fStack_118 + fStack_128) * -0.5 + (float)uStack_1e8;
        fVar27 = (fStack_114 + fStack_124) * -0.5 + uStack_1e8._4_4_;
        fVar28 = (fStack_110 + fStack_120) * -0.5 + (float)uStack_1e0;
        fVar29 = (fStack_10c + fStack_11c) * -0.5 + uStack_1e0._4_4_;
        auVar26._0_4_ = fVar24 * fVar24;
        auVar26._4_4_ = fVar27 * fVar27;
        auVar26._8_4_ = fVar28 * fVar28;
        auVar26._12_4_ = fVar29 * fVar29;
        auVar4 = vhaddps_avx(auVar26,auVar26);
        auVar40 = ZEXT1664(auVar4);
        fVar24 = auVar4._0_4_;
        if ((((SUB161(auVar33 >> 0x1f,0) & 1) == 0 && (SUB161(auVar33 >> 0x3f,0) & 1) == 0) &&
            (SUB161(auVar33 >> 0x5f,0) & 1) == 0) && -1 < auVar33[0xf]) {
          *(undefined **)((longlong)apuStack_a10 + lVar12 + lVar11 + 0x10) = &UNK_1435d2e51;
          cVar7 = FUN_144dd42b0(auStack_208,auStack_1f8,&uStack_148);
          fVar24 = auVar40._0_4_;
          if (cVar7 != '\0') goto code_r0x0001435d2e59;
code_r0x0001435d2e64:
          plVar17 = (longlong *)(lVar14 + (ulonglong)uVar19 * 0x38);
          uStack_fc = 0;
          acStack_e9[0] = '\0';
          uStack_218 = uStack_148;
          uStack_210 = uStack_140;
          lVar14 = *plVar17;
          *(char **)((longlong)apuStack_a10 + lVar12 + lVar11 + 0x30) = acStack_e9;
          *(longlong *)((longlong)apuStack_a10 + lVar12 + lVar11 + 0x28) = lStack_130;
          *(undefined **)((longlong)apuStack_a10 + lVar12 + lVar11) = &UNK_1435d2ec1;
          iVar8 = FUN_144dd3f40(lVar14);
          if (iVar8 == 0) {
            if ((uVar20 != 0x3fffff) && (acStack_e9[0] != '\0')) {
              *(undefined **)((longlong)apuStack_a10 + lVar12 + lVar11 + 0x10) = &UNK_1435d2f56;
              FUN_144d9ed60(uRam000000014a024238,uVar15);
            }
          }
          else {
            if (uVar20 != 0x3fffff) {
              *(undefined **)((longlong)apuStack_a10 + lVar12 + lVar11 + 0x10) = &UNK_1435d2ee6;
              FUN_144d9ed60(uRam000000014a024238);
            }
            lVar14 = lRam0000000148d3b7e8;
            uVar9 = uRam0000000148d3b7e4;
            do {
              if (uVar9 == uRam0000000148d3b7e0) {
                uVar9 = uRam0000000148d3b7e0;
                goto code_r0x0001435d2f6c;
              }
              LOCK();
              bVar22 = uVar9 == uRam0000000148d3b7e4;
              if (bVar22) {
                uRam0000000148d3b7e4 = uVar9 + 1;
              }
              else {
                uVar9 = uRam0000000148d3b7e4;
              }
              UNLOCK();
            } while (!bVar22);
            if (lRam0000000148d3b7e8 == 0) {
              lVar14 = 0;
            }
            else {
              *(undefined8 *)(lRam0000000148d3b7e8 + (ulonglong)uVar9 * 0x18) = 0;
              *(undefined4 *)(lVar14 + 8 + (ulonglong)uVar9 * 0x18) = 0;
            }
code_r0x0001435d2f6c:
            uVar16 = (ulonglong)uVar9;
            *(short *)(lVar14 + 0x14 + uVar16 * 0x18) = (short)uVar19;
            *(int *)(lVar14 + 0x10 + uVar16 * 0x18) = iVar8;
            iVar8 = *(int *)(*plVar17 + 4);
            if (*(longlong *)(lVar14 + uVar16 * 0x18) != 0) {
              *(undefined **)((longlong)apuStack_a10 + lVar12 + lVar11 + 0x10) = &UNK_1435d30e5;
              FreeGameMemory();
            }
            plVar17 = (longlong *)(lVar14 + uVar16 * 0x18);
            uVar15 = iVar8 + 0x1f;
            *plVar17 = 0;
            sVar21 = (short)iVar8;
            *(short *)((longlong)plVar17 + 10) = sVar21;
            uVar9 = uVar15 >> 5;
            *(short *)(plVar17 + 1) = (short)uVar9;
            if ((uVar15 & 0x1fffe0) != 0) {
              *(undefined **)((longlong)apuStack_a10 + lVar12 + lVar11 + 0x10) = &UNK_1435d2fcc;
              lVar14 = AllocateGameMemory16((uVar9 & 0xffff) << 2);
              *plVar17 = lVar14;
              if (sVar21 != 0) {
                *(undefined **)((longlong)apuStack_a10 + lVar12 + lVar11 + 0x10) = &UNK_1435d2fea;
                Import_memset_145f40580(lVar14);
              }
            }
            if ((ulonglong)uStack_fc != 0) {
              lVar14 = 0;
              do {
                uVar3 = *(ushort *)(puStack_f8 + lVar14);
                if ((uVar3 >> 0xe & 1) != 0) {
                  puVar1 = (uint *)(*plVar17 + (ulonglong)((uVar3 & 0x3fe0) >> 5) * 4);
                  *puVar1 = *puVar1 | 1 << (uVar3 & 0x1f);
                }
                lVar14 = lVar14 + 2;
              } while ((ulonglong)uStack_fc * 2 != lVar14);
            }
          }
          puVar6 = puStack_108;
          if ((acStack_e9[0] == '\x01') && ((ulonglong)uStack_fc != 0)) {
            lVar14 = 0;
            uVar16 = 0;
            do {
              uVar18 = uVar16;
              if ((short)*(ushort *)(puStack_f8 + lVar14) < 0) {
                uVar18 = (ulonglong)((int)uVar16 + 1);
                *(uint *)(puStack_108 + uVar16 * 4) =
                     (*(ushort *)(puStack_f8 + lVar14) & 0x3fff) << 0x10 | uVar19 & 0xffff;
              }
              lVar14 = lVar14 + 2;
              uVar16 = uVar18;
            } while ((ulonglong)uStack_fc * 2 != lVar14);
            if ((int)uVar18 != 0) {
              puVar2 = puStack_108 + uVar18 * 4;
              *(undefined **)((longlong)apuStack_a10 + lVar12 + lVar11 + 0x10) = &UNK_1435d30b1;
              FUN_1435d3160(puVar6,puVar2);
            }
          }
        }
        else {
code_r0x0001435d2e59:
          if (fVar24 <= fVar39) goto code_r0x0001435d2e64;
        }
        LOCK();
        UNLOCK();
        uVar19 = uRam0000000148d3bbe8;
        uVar9 = uRam0000000148d3b7d4;
      }
      uRam0000000148d3bbe8 = uVar19 + 1;
    } while (uVar19 < uVar9);
  }
  return;
}

