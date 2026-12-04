/* 1412e2bb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_14550c7c0(longlong param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong *plVar14;
  char cVar15;
  int iVar16;
  longlong lVar17;
  longlong lVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  uint uVar24;
  ulonglong uVar25;
  uint uVar26;
  longlong lVar27;
  float *pfVar28;
  byte bVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  longlong unaff_GS_OFFSET;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar37;
  float fVar38;
  undefined1 auVar35 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar36 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar48;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 in_ZMM15 [64];
  undefined1 auVar56 [64];
  undefined *apuStack_2e0 [5];
  undefined2 auStack_2b8 [4];
  undefined *puStack_2b0;
  longlong lStack_2a8;
  int iStack_2a0;
  int iStack_29c;
  undefined4 uStack_298;
  undefined8 uStack_294;
  undefined8 uStack_288;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined8 uStack_274;
  undefined1 uStack_26c;
  float fStack_268;
  undefined2 uStack_264;
  undefined2 uStack_262;
  float afStack_260 [6];
  undefined8 uStack_248;
  float fStack_240;
  float fStack_23c;
  undefined1 auStack_238 [12];
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [8];
  float fStack_1d0;
  float fStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  uint uStack_198;
  uint uStack_194;
  uint uStack_190;
  uint uStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  undefined4 uStack_16e;
  undefined2 uStack_16a;
  undefined1 auStack_168 [16];
  ulonglong uStack_150;
  ulonglong uStack_148;
  undefined1 *puStack_140;
  ulonglong uStack_138;
  longlong lStack_130;
  longlong lStack_128;
  ulonglong uStack_120;
  longlong lStack_118;
  longlong lStack_110;
  int iStack_108;
  uint uStack_104;
  ulonglong uStack_100;
  uint uStack_f4;
  int iStack_f0;
  uint uStack_ec;
  undefined1 auStack_58 [16];
  
  auStack_58 = in_ZMM15._0_16_;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    apuStack_2e0[2] = &UNK_14550d1df;
    FUN_1455db994();
  }
  lStack_110 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12a8);
  puStack_2b0 = &UNK_14550c872;
  lVar17 = FUN_145647140();
  lVar17 = -lVar17;
  puVar30 = (undefined1 *)((longlong)afStack_260 + lVar17 + -0x48);
  *(undefined **)((longlong)apuStack_2e0 + lVar17 + 0x10) = &UNK_14550c88c;
  Import_memset_145f40580((longlong)afStack_260 + lVar17 + -0x48,0,270000);
  *(undefined **)((longlong)apuStack_2e0 + lVar17 + 0x10) = &UNK_14550c898;
  FUN_144f2b0e0(&fStack_1f8);
  plVar14 = plRam0000000148527c28;
  uStack_298 = 0;
  uStack_294 = 0;
  lStack_2a8 = 0;
  iStack_2a0 = 0;
  iStack_29c = 0;
  uStack_288 = 0;
  uStack_280 = 0;
  uStack_27c = 0;
  uStack_278 = 0;
  uStack_274 = 0;
  uStack_26c = 1;
  *(undefined **)((longlong)apuStack_2e0 + lVar17 + 0x10) = &UNK_14550c8d9;
  cVar15 = JumpTo_145121550_144db7900(plRam0000000148527c28);
  if (cVar15 != '\0') {
    iStack_29c = (*(ushort *)(*plVar14 + 0xc) & 0xfff) * *(int *)(*plVar14 + 8);
    iStack_2a0 = iStack_29c;
    uVar26 = *(uint *)(param_1 + 0x1204);
    if (uVar26 != 0) {
      lVar18 = *(longlong *)(param_1 + 0x1208);
      uVar22 = 0;
      auVar55._12_4_ = 0;
      auVar55._0_12_ = ZEXT812(0);
      auVar55 = auVar55 << 0x20;
      uVar24 = 0;
      puStack_140 = (undefined1 *)((longlong)afStack_260 + lVar17 + -0x48);
      lStack_130 = param_1;
      lStack_128 = lStack_2a8;
      auVar44 = vroundss_avx(ZEXT416((uint)(fStack_1f4 * 0.0625)),
                             ZEXT416((uint)(fStack_1f4 * 0.0625)),0xb);
      auVar35 = vroundss_avx(ZEXT416((uint)(fStack_1f8 * 0.0625)),
                             ZEXT416((uint)(fStack_1f8 * 0.0625)),0xb);
      auVar35 = ZEXT416((uint)(auVar35._0_4_ * -16.0 + fStack_1f8 + -8.0));
      auVar44 = vinsertps_avx(auVar35,ZEXT416((uint)(auVar44._0_4_ * -16.0 + fStack_1f4 + -8.0)),
                              0x1c);
      _auStack_1d8 = vinsertps_avx(auVar44,auVar35,0x34);
      iStack_1c8 = -0xf;
      iStack_1c4 = -0xf;
      iStack_1c0 = -0xf;
      iStack_1bc = -0xf;
      auVar44 = vrcpps_avx(_UNK_14616e780);
      uStack_1b8 = 0xffffffe2;
      uStack_1b4 = 0xffffffe2;
      uStack_1b0 = 0xffffffe2;
      uStack_1ac = 0xffffffe2;
      fVar33 = auVar44._0_4_;
      fVar34 = auVar44._4_4_;
      fVar48 = auVar44._8_4_;
      fVar37 = auVar44._12_4_;
      auVar35._0_4_ = (-(fVar33 * (float)UNK_14616e780) + 1.0) * fVar33 + fVar33 + 239.0;
      auVar35._4_4_ = (-(fVar34 * UNK_14616e780._4_4_) + 1.0) * fVar34 + fVar34 + 239.0;
      auVar35._8_4_ = (-(fVar48 * UNK_14616e780._8_4_) + 1.0) * fVar48 + fVar48 + 111.0;
      auVar35._12_4_ = (-(fVar37 * UNK_14616e780._12_4_) + 1.0) * fVar37 + fVar37 + 239.0;
      uStack_198 = 0x7fffffff;
      uStack_194 = 0x7fffffff;
      uStack_190 = 0x7fffffff;
      uStack_18c = 0x7fffffff;
      auVar46._8_4_ = 0x3dcccccd;
      auVar46._0_8_ = 0x3dcccccd3dcccccd;
      auVar46._12_4_ = 0x3dcccccd;
      auVar44 = vrcpps_avx(auVar35);
      fVar33 = auVar44._0_4_;
      fVar48 = auVar44._4_4_;
      fVar38 = auVar44._8_4_;
      fVar40 = auVar44._12_4_;
      auVar44 = vrcpps_avx(auVar46);
      fVar34 = auVar44._0_4_;
      fVar37 = auVar44._4_4_;
      fVar39 = auVar44._8_4_;
      fVar41 = auVar44._12_4_;
      fStack_1a8 = (fVar33 * -auVar35._0_4_ + 1.0) * fVar33 + fVar33;
      fStack_1a4 = (fVar48 * -auVar35._4_4_ + 1.0) * fVar48 + fVar48;
      fStack_1a0 = (fVar38 * -auVar35._8_4_ + 1.0) * fVar38 + fVar38;
      fStack_19c = (fVar40 * -auVar35._12_4_ + 1.0) * fVar40 + fVar40;
      fStack_188 = (-(fVar34 * 0.1) + 1.0) * fVar34 + fVar34;
      fStack_184 = (-(fVar37 * 0.1) + 1.0) * fVar37 + fVar37;
      fStack_180 = (-(fVar39 * 0.1) + 1.0) * fVar39 + fVar39;
      fStack_17c = (-(fVar41 * 0.1) + 1.0) * fVar41 + fVar41;
      puVar30 = (undefined1 *)((longlong)afStack_260 + lVar17 + -0x48);
      do {
        lVar27 = uVar22 * 0x5c;
        auVar42._8_8_ = 0;
        auVar42._0_8_ = *(ulonglong *)(lVar18 + lVar27);
        auVar44 = vinsertps_avx(auVar42,ZEXT416((uint)(fStack_1f0 + *(float *)(lVar18 + 8 + lVar27))
                                               ),0x20);
        auVar44 = vinsertps_avx(auVar44,auVar42,0x30);
        auVar47._0_4_ = auVar44._0_4_ + (float)auStack_1d8._0_4_;
        auVar47._4_4_ = auVar44._4_4_ + (float)auStack_1d8._4_4_;
        auVar47._8_4_ = auVar44._8_4_ + fStack_1d0;
        auVar47._12_4_ = auVar44._12_4_ + fStack_1cc;
        auVar42 = vshufpd_avx(auVar47,auVar47,1);
        auVar43._0_4_ = auVar47._0_4_ * 0.0625;
        auVar43._4_4_ = auVar47._4_4_ * 0.0625;
        auVar43._8_4_ = auVar47._8_4_ * 0.0625;
        auVar43._12_4_ = auVar47._12_4_ * 0.0625;
        auVar46 = vroundps_avx(auVar43,10);
        auVar44._0_4_ = (int)auVar46._0_4_ + iStack_1c8;
        auVar44._4_4_ = (int)auVar46._4_4_ + iStack_1c4;
        auVar44._8_4_ = (int)auVar46._8_4_ + iStack_1c0;
        auVar44._12_4_ = (int)auVar46._12_4_ + iStack_1bc;
        auVar3._4_4_ = uStack_1b4;
        auVar3._0_4_ = uStack_1b8;
        auVar3._8_4_ = uStack_1b0;
        auVar3._12_4_ = uStack_1ac;
        auVar35 = vpmaxud_avx(auVar44,auVar3);
        auVar44 = vpcmpeqd_avx(auVar35,auVar44);
        auVar44 = vpmovsxdq_avx(auVar44 ^ _UNK_145f41010);
        uVar19 = vmovmskpd_avx(auVar44);
        if (((uVar19 & 1) == 0) && ((byte)((byte)uVar19 >> 1) == 0)) {
          auVar44 = ZEXT416((uint)(auVar42._0_4_ * 0.0625));
          auVar44 = vroundss_avx(auVar44,auVar44,10);
          if (0xfffffff0 < (int)auVar44._0_4_ - 0xeU) {
            puVar1 = (undefined8 *)(lVar18 + lVar27);
            auVar35 = *(undefined1 (*) [16])(*(longlong *)(param_1 + 0x1218) + uVar22 * 0x20);
            auVar42 = *(undefined1 (*) [16])(*(longlong *)(param_1 + 0x1218) + 0x10 + uVar22 * 0x20)
            ;
            auVar3 = vsubps_avx(auVar35,auVar42);
            auVar49._8_4_ = 0x3f800000;
            auVar49._0_8_ = 0x3f8000003f800000;
            auVar49._12_4_ = 0x3f800000;
            auVar45._0_4_ =
                 ((auVar3._0_4_ * 0.5 -
                  (float)((uint)((auVar42._0_4_ + auVar35._0_4_) * 0.5) & uStack_198)) * fStack_1a8
                 + 1.0) * fStack_188;
            auVar45._4_4_ =
                 ((auVar3._4_4_ * 0.5 -
                  (float)((uint)((auVar42._4_4_ + auVar35._4_4_) * 0.5) & uStack_194)) * fStack_1a4
                 + 1.0) * fStack_184;
            auVar45._8_4_ =
                 ((auVar3._8_4_ * 0.5 -
                  (float)((uint)((auVar42._8_4_ + auVar35._8_4_) * 0.5) & uStack_190)) * fStack_1a0
                 + 1.0) * fStack_180;
            auVar45._12_4_ =
                 ((auVar3._12_4_ * 0.5 -
                  (float)((uint)((auVar42._12_4_ + auVar35._12_4_) * 0.5) & uStack_18c)) *
                  fStack_19c + 1.0) * fStack_17c;
            auVar35 = vmaxps_avx(auVar45,auVar55);
            auVar35 = vminps_avx(auVar35,auVar49);
            auVar42 = vmovshdup_avx(auVar35);
            auVar3 = vshufpd_avx(auVar35,auVar35,1);
            fVar33 = auVar35._0_4_ * auVar42._0_4_ * auVar3._0_4_ * *(float *)(puVar1 + 7);
            *(float *)(puVar1 + 7) = fVar33;
            if ((fVar33 != 0.0) || (NAN(fVar33))) {
              uStack_138 = uVar22;
              uVar6 = *puVar1;
              uVar7 = puVar1[1];
              uVar8 = puVar1[2];
              uVar9 = puVar1[3];
              uVar10 = puVar1[4];
              uVar11 = puVar1[5];
              uVar12 = puVar1[6];
              uVar13 = puVar1[7];
              iVar20 = (int)auVar44._0_4_ + 1;
              uStack_ec = uVar24;
              lVar18 = (ulonglong)uVar24 * 0x5c;
              uVar26 = (int)auVar46._0_4_ + 0xf;
              uVar19 = (int)auVar46._4_4_ + 0xf;
              uStack_150 = (ulonglong)uVar26;
              uStack_120 = (ulonglong)uVar19;
              *(undefined1 (*) [32])(lStack_128 + 0x3c + lVar18) =
                   *(undefined1 (*) [32])((longlong)puVar1 + 0x3c);
              puVar1 = (undefined8 *)(lStack_128 + 0x20 + lVar18);
              *puVar1 = uVar10;
              puVar1[1] = uVar11;
              puVar1[2] = uVar12;
              puVar1[3] = uVar13;
              puVar1 = (undefined8 *)(lStack_128 + lVar18);
              *puVar1 = uVar6;
              puVar1[1] = uVar7;
              puVar1[2] = uVar8;
              puVar1[3] = uVar9;
              lStack_118 = *(longlong *)(param_1 + 0x1208);
              auVar44 = ZEXT416((uint)(*(float *)(lStack_118 + 0xc + lVar27) * 0.0625));
              auVar44 = vroundss_avx(auVar44,auVar44,10);
              iVar16 = (int)auVar44._0_4_;
              iStack_108 = uVar26 + iVar16;
              uVar26 = ~((int)(uVar26 - iVar16) >> 0x1f) & uVar26 - iVar16;
              iStack_f0 = uVar19 + iVar16;
              uStack_100 = (ulonglong)uVar26;
              if (0x1c < iStack_108) {
                iStack_108 = 0x1d;
              }
              if (0x1c < iStack_f0) {
                iStack_f0 = 0x1d;
              }
              uVar21 = iVar20 + iVar16;
              uVar22 = (ulonglong)uVar21;
              if (0xd < (int)uVar21) {
                uVar22 = 0xe;
              }
              if ((((int)uVar26 <= iStack_108) &&
                  (uStack_104 = ~((int)(uVar19 - iVar16) >> 0x1f) & uVar19 - iVar16,
                  (int)uStack_104 <= iStack_f0)) &&
                 (uVar26 = iVar20 - iVar16, uVar26 = ~((int)uVar26 >> 0x1f) & uVar26,
                 (int)uVar26 <= (int)uVar22)) {
                lVar27 = lVar27 + lStack_118;
                uStack_148 = (ulonglong)uVar26;
                uStack_f4 = uVar24 & 0x7ff;
                do {
                  auStack_168 = ZEXT416((uint)((float)((int)uStack_100 + -0xf) * 16.0 + -8.0));
                  uVar26 = uStack_104;
                  do {
                    iVar16 = (int)uStack_100;
                    bVar2 = uVar26 == (uint)uStack_120;
                    bVar5 = iVar16 == (int)uStack_150;
                    auStack_1e8 = vinsertps_avx(auStack_168,
                                                ZEXT416((uint)((float)(int)(uVar26 - 0xf) * 16.0 +
                                                              -8.0)),0x10);
                    uVar23 = uStack_148;
                    puVar31 = puVar30;
                    do {
                      pfVar28 = &fStack_268;
                      auVar56 = ZEXT1664(SUB6416(ZEXT464(0x3f800000),0));
                      puVar30 = puVar31;
                      if (bVar2 && bVar5) {
code_r0x00014550cf57:
                        lVar18 = (longlong)(int)((int)uVar23 * 900 + uVar26 * 0x1e + iVar16);
                        uVar24 = *(uint *)(puVar31 + lVar18 * 0x14 + 0x10);
                        fVar33 = auVar56._0_4_;
                        if (uVar24 < 8) {
                          *(uint *)(puVar31 + (ulonglong)(uVar24 >> 1) * 4 + lVar18 * 0x14) =
                               (int)(longlong)(fVar33 * 31.0) * 0x800 + uStack_f4 <<
                               (uVar24 << 4 & 0x1f) |
                               ~(0xffff << (uVar24 << 4 & 0x1f)) &
                               *(uint *)(puVar31 + (ulonglong)(uVar24 >> 1) * 4 + lVar18 * 0x14);
                          *(int *)(puVar31 + lVar18 * 0x14 + 0x10) =
                               *(int *)(puVar31 + lVar18 * 0x14 + 0x10) + 1;
                        }
                        else {
                          auVar56 = ZEXT464(0x7f7fffff);
                          bVar29 = 0;
                          uVar21 = 0;
                          uVar19 = 0;
                          do {
                            fVar34 = (float)((*(uint *)(puVar31 +
                                                       (ulonglong)(uVar21 >> 1) * 4 + lVar18 * 0x14)
                                             >> (bVar29 & 0x10)) >> 0xb & 0x1f) * 0.032258064;
                            fVar48 = auVar56._0_4_;
                            auVar44 = vminss_avx(ZEXT416((uint)fVar34),auVar56._0_16_);
                            auVar56 = ZEXT1664(auVar44);
                            if (fVar34 < fVar48) {
                              uVar19 = uVar21;
                            }
                            uVar21 = uVar21 + 1;
                            bVar29 = bVar29 + 0x10;
                          } while (uVar24 != uVar21);
                          puVar30 = puStack_140;
                          if (auVar44._0_4_ < fVar33) {
                            *(uint *)(puVar31 + (ulonglong)(uVar19 >> 1) * 4 + lVar18 * 0x14) =
                                 (int)(longlong)(fVar33 * 31.0) * 0x800 + uStack_f4 <<
                                 (uVar19 << 4 & 0x1f) |
                                 ~(0xffff << (uVar19 << 4 & 0x1f)) &
                                 *(uint *)(puVar31 + (ulonglong)(uVar19 >> 1) * 4 + lVar18 * 0x14);
                          }
                        }
                      }
                      else {
                        auVar56 = ZEXT464(0);
                        auVar4._4_12_ = auVar47._4_12_;
                        auVar4._0_4_ = (float)((int)uVar23 + -1) * 16.0 + -8.0;
                        auVar44 = vinsertps_avx(auStack_1e8,auVar4,0x20);
                        auVar44 = vinsertps_avx(auVar44,ZEXT416((uint)auStack_168._0_4_),0x30);
                        fStack_268 = -8.0;
                        uStack_264 = 0;
                        uStack_262 = 0;
                        afStack_260[0] = 0.0;
                        afStack_260[1] = -8.0;
                        afStack_260[2] = 8.0;
                        afStack_260[3] = 0.0;
                        afStack_260[4] = 0.0;
                        afStack_260[5] = 8.0;
                        uStack_248 = 0xc100000000000000;
                        fStack_240 = 0.0;
                        fStack_23c = 0.0;
                        auStack_238 = auVar55._0_12_;
                        uStack_22c = SUB124(ZEXT812(0),4);
                        uStack_22c = 0;
                        uStack_228 = 0x4100000000000000;
                        uStack_220 = 0;
                        uStack_218 = 0;
                        uStack_210 = 0xc1000000;
                        uStack_208 = 0;
                        uStack_200 = 0x41000000;
                        auVar50._8_8_ = 0;
                        auVar50._0_8_ = *(ulonglong *)(lVar27 + 0x14);
                        auVar35 = vmovlhps_avx(ZEXT416(*(uint *)(lVar27 + 0x10)),auVar50);
                        auVar35 = vshufps_avx(auVar35,auVar50,0xd8);
                        uVar25 = 0;
                        do {
                          auVar51._0_4_ = auVar44._0_4_ + *pfVar28;
                          auVar51._4_4_ = auVar44._4_4_ + pfVar28[1];
                          auVar51._8_4_ = auVar44._8_4_ + pfVar28[2];
                          auVar51._12_4_ = auVar44._12_4_ + pfVar28[3];
                          auVar46 = vsubps_avx(auVar47,auVar51);
                          fVar33 = auVar46._0_4_;
                          auVar54._0_4_ = fVar33 * fVar33;
                          fVar48 = auVar46._4_4_;
                          auVar54._4_4_ = fVar48 * fVar48;
                          fVar38 = auVar46._8_4_;
                          auVar54._8_4_ = fVar38 * fVar38;
                          fVar40 = auVar46._12_4_;
                          auVar54._12_4_ = fVar40 * fVar40;
                          auVar46 = vblendps_avx(auVar54,auVar55,8);
                          auVar46 = vhaddps_avx(auVar46,auVar46);
                          auVar42 = vhaddps_avx(auVar46,auVar46);
                          auVar46 = vrsqrtps_avx(auVar42);
                          fVar34 = auVar46._0_4_;
                          fVar37 = auVar46._4_4_;
                          fVar39 = auVar46._8_4_;
                          fVar41 = auVar46._12_4_;
                          auVar36._8_4_ = 0x80000000;
                          auVar36._0_8_ = 0x8000000080000000;
                          auVar36._12_4_ = 0x80000000;
                          auVar46 = vcmpps_avx(auVar55,auVar42,1);
                          auVar52._0_4_ =
                               (-((auVar42._0_4_ * fVar34 * fVar34 * -0.5 - -0.5) * fVar34) - fVar34
                               ) * fVar33;
                          auVar52._4_4_ =
                               (-((auVar42._4_4_ * fVar37 * fVar37 * -0.5 - -0.5) * fVar37) - fVar37
                               ) * fVar48;
                          auVar52._8_4_ =
                               (-((auVar42._8_4_ * fVar39 * fVar39 * -0.5 - -0.5) * fVar39) - fVar39
                               ) * fVar38;
                          auVar52._12_4_ =
                               (-((auVar42._12_4_ * fVar41 * fVar41 * -0.5 - -0.5) * fVar41) -
                               fVar41) * fVar40;
                          auVar46 = vblendvps_avx(auVar36,auVar52,auVar46);
                          auVar53._0_4_ = auVar35._0_4_ * auVar46._0_4_;
                          auVar53._4_4_ = auVar35._4_4_ * auVar46._4_4_;
                          auVar53._8_4_ = auVar35._8_4_ * auVar46._8_4_;
                          auVar53._12_4_ = auVar35._12_4_ * auVar46._12_4_;
                          auVar46 = vblendps_avx(auVar53,auVar55,8);
                          auVar46 = vhaddps_avx(auVar46,auVar46);
                          auVar46 = vhaddps_avx(auVar46,auVar46);
                          fVar33 = 1.0;
                          if (auVar46._0_4_ <= 1.0) {
                            fVar33 = auVar46._0_4_;
                          }
                          auVar46 = vcmpss_avx(auVar46,ZEXT816(0),1);
                          auVar46 = ZEXT416((uint)(*(float *)(lVar27 + 0x34) *
                                                  ((float)(~auVar46._0_4_ & (uint)fVar33) -
                                                  *(float *)(lVar27 + 0x2c))));
                          auVar42 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),auVar46);
                          auVar46 = vcmpss_avx(auVar46,ZEXT816(0),1);
                          fVar48 = (float)(~auVar46._0_4_ & auVar42._0_4_);
                          fVar33 = fVar48 * fVar48;
                          fVar34 = (fVar33 * -2.0 + 3.0) * fVar33 * fVar33;
                          auVar46 = vmaxss_avx(auVar56._0_16_,
                                               ZEXT416((uint)(fVar33 * (fVar48 - fVar34) + fVar34)))
                          ;
                          auVar56 = ZEXT1664(auVar46);
                          fVar33 = auVar46._0_4_;
                          if (0.8 < fVar33) break;
                          pfVar28 = pfVar28 + 4;
                          bVar32 = uVar25 < 6;
                          uVar25 = uVar25 + 1;
                        } while (bVar32);
                        if ((fVar33 != 0.0) || (NAN(fVar33))) goto code_r0x00014550cf57;
                      }
                      bVar32 = uVar23 < uVar22;
                      uVar23 = uVar23 + 1;
                      puVar31 = puVar30;
                    } while (bVar32);
                    bVar2 = (int)uVar26 < iStack_f0;
                    uVar26 = uVar26 + 1;
                  } while (bVar2);
                  iVar16 = (int)uStack_100;
                  uStack_100 = (ulonglong)(iVar16 + 1);
                } while (iVar16 < iStack_108);
              }
              uVar26 = *(uint *)(lStack_130 + 0x1204);
              uVar24 = uStack_ec + 1;
              param_1 = lStack_130;
              uVar22 = uStack_138;
              lVar18 = lStack_118;
            }
          }
        }
        uVar22 = uVar22 + 1;
      } while (uVar22 < uVar26);
    }
    *(undefined **)((longlong)apuStack_2e0 + lVar17 + 0x10) = &UNK_14550d08c;
    JumpTo_144e8abe0_144e8abd0(&lStack_2a8);
    plVar14 = plRam0000000148527c28;
    *(undefined **)((longlong)apuStack_2e0 + lVar17 + 0x10) = &UNK_14550d0a3;
    uVar26 = FUN_144e6cf90(plRam0000000148527c28);
    lVar18 = lStack_110;
    if ((plVar14[uVar26] != 0) &&
       ((ushort)(*(short *)(plVar14[uVar26] + 0x12) - 1U) < _DAT_14a943ab8)) {
      *(undefined1 *)(lStack_110 + 0x121a4) = 1;
      fStack_268 = -NAN;
      uStack_264 = 0xffff;
      *(undefined2 *)((longlong)auStack_2b8 + lVar17) = 0x103;
      *(undefined **)((longlong)apuStack_2e0 + lVar17) = &UNK_14550d21a;
      FUN_144dbce00(lVar18,0);
    }
    plVar14 = plRam0000000148527c30;
    auStack_238 = ZEXT812(0);
    afStack_260[2] = 0.0;
    afStack_260[3] = 0.0;
    afStack_260[1] = 0.0;
    fStack_268 = 0.0;
    uStack_264 = 0;
    uStack_262 = 0;
    afStack_260[0] = 0.0;
    uStack_248 = 0;
    uStack_22c = CONCAT31(uStack_22c._1_3_,1);
    afStack_260[4] = afStack_260[1];
    fStack_240 = afStack_260[0];
    fStack_23c = fStack_268;
    *(undefined **)((longlong)apuStack_2e0 + lVar17 + 0x10) = &UNK_14550d0f8;
    cVar15 = JumpTo_145121550_144db7900(plRam0000000148527c30);
    if (cVar15 != '\0') {
      afStack_260[0] = (float)((*(ushort *)(*plVar14 + 0xc) & 0xfff) * *(int *)(*plVar14 + 8));
      uVar6 = CONCAT26(uStack_262,CONCAT24(uStack_264,fStack_268));
      afStack_260[1] = afStack_260[0];
      *(undefined **)((longlong)apuStack_2e0 + lVar17 + 0x10) = &UNK_14550d130;
      Import_memcpy_145f40560(uVar6,puVar30,270000);
      *(undefined **)((longlong)apuStack_2e0 + lVar17 + 0x10) = &UNK_14550d138;
      JumpTo_144e8abe0_144e8abd0(&fStack_268);
      plVar14 = plRam0000000148527c30;
      *(undefined **)((longlong)apuStack_2e0 + lVar17 + 0x10) = &UNK_14550d14f;
      uVar26 = FUN_144e6cf90(plRam0000000148527c30);
      lVar18 = lStack_110;
      if ((plVar14[uVar26] != 0) &&
         ((ushort)(*(short *)(plVar14[uVar26] + 0x12) - 1U) < _DAT_14a943ab8)) {
        *(undefined1 *)(lStack_110 + 0x121a4) = 1;
        uStack_16e = 0xffffffff;
        uStack_16a = 0xffff;
        *(undefined2 *)((longlong)auStack_2b8 + lVar17) = 0x103;
        *(undefined **)((longlong)apuStack_2e0 + lVar17) = &UNK_14550d258;
        FUN_144dbce00(lVar18,0);
      }
    }
  }
  return;
}

