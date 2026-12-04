/* 144a6d7b0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144a6bf66) */
/* WARNING: Removing unreachable block (ram,0x000144a6bf8f) */
/* WARNING: Removing unreachable block (ram,0x000144a6bfdd) */
/* WARNING: Removing unreachable block (ram,0x000144a6bfe5) */
/* WARNING: Removing unreachable block (ram,0x000144a6c012) */
/* WARNING: Removing unreachable block (ram,0x000144a6c022) */
/* WARNING: Removing unreachable block (ram,0x000144a6c02a) */
/* WARNING: Removing unreachable block (ram,0x000144a6c02e) */
/* WARNING: Removing unreachable block (ram,0x000144a6c03b) */
/* WARNING: Removing unreachable block (ram,0x000144a6c044) */
/* WARNING: Removing unreachable block (ram,0x000144a6c054) */
/* WARNING: Removing unreachable block (ram,0x000144a6c088) */
/* WARNING: Removing unreachable block (ram,0x000144a6c08d) */
/* WARNING: Removing unreachable block (ram,0x000144a6c08f) */
/* WARNING: Removing unreachable block (ram,0x000144a6c094) */
/* WARNING: Removing unreachable block (ram,0x000144a6c09c) */
/* WARNING: Removing unreachable block (ram,0x000144a6c139) */
/* WARNING: Removing unreachable block (ram,0x000144a6c0a5) */
/* WARNING: Removing unreachable block (ram,0x000144a6c0d1) */
/* WARNING: Removing unreachable block (ram,0x000144a6c0da) */
/* WARNING: Removing unreachable block (ram,0x000144a6c0e1) */
/* WARNING: Removing unreachable block (ram,0x000144a6c0e8) */
/* WARNING: Removing unreachable block (ram,0x000144a6c0f4) */
/* WARNING: Removing unreachable block (ram,0x000144a6c108) */
/* WARNING: Removing unreachable block (ram,0x000144a6c124) */
/* WARNING: Removing unreachable block (ram,0x000144a6c12c) */
/* WARNING: Removing unreachable block (ram,0x000144a6c12f) */
/* WARNING: Removing unreachable block (ram,0x000144a6c137) */
/* WARNING: Removing unreachable block (ram,0x000144a6c13c) */
/* WARNING: Removing unreachable block (ram,0x000144a6c149) */
/* WARNING: Removing unreachable block (ram,0x000144a6c14e) */
/* WARNING: Removing unreachable block (ram,0x000144a6c184) */
/* WARNING: Removing unreachable block (ram,0x000144a6c198) */
/* WARNING: Removing unreachable block (ram,0x000144a6c1cb) */
/* WARNING: Removing unreachable block (ram,0x000144a6c1dc) */
/* WARNING: Removing unreachable block (ram,0x000144a6c1f4) */
/* WARNING: Removing unreachable block (ram,0x000144a6c1f7) */
/* WARNING: Removing unreachable block (ram,0x000144a6c1fb) */
/* WARNING: Removing unreachable block (ram,0x000144a6c1ff) */
/* WARNING: Removing unreachable block (ram,0x000144a6c207) */
/* WARNING: Removing unreachable block (ram,0x000144a6c283) */
/* WARNING: Removing unreachable block (ram,0x000144a6c20b) */
/* WARNING: Removing unreachable block (ram,0x000144a6c214) */
/* WARNING: Removing unreachable block (ram,0x000144a6c23a) */
/* WARNING: Removing unreachable block (ram,0x000144a6c25f) */
/* WARNING: Removing unreachable block (ram,0x000144a6c268) */
/* WARNING: Removing unreachable block (ram,0x000144a6c76c) */
/* WARNING: Removing unreachable block (ram,0x000144a6c271) */
/* WARNING: Removing unreachable block (ram,0x000144a6c274) */
/* WARNING: Removing unreachable block (ram,0x000144a6c27b) */
/* WARNING: Removing unreachable block (ram,0x000144a6c2bf) */

void FUN_144a6d7b0(longlong *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  short sVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  char cVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  undefined1 uVar15;
  longlong lVar16;
  undefined1 auVar17 [16];
  undefined4 uVar18;
  undefined1 auVar19 [64];
  ulonglong in_stack_fffffffffffffe18;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined1 auStack_168 [8];
  float fStack_160;
  float fStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [16];
  undefined1 aauStack_68 [2] [16];
  
  lVar6 = *param_1;
  lVar12 = param_1[2];
  lVar16 = param_1[1];
  cVar8 = FUN_144eb5740(*(undefined2 *)(lVar6 + 0x950),*(undefined2 *)(lVar6 + 0x958));
  if (cVar8 != '\0') {
    lVar13 = lVar6 + 0x950;
    uVar14 = 1;
    if (1 < (short)*(uint *)(lVar6 + 0xa68)) {
      uVar14 = *(uint *)(lVar6 + 0xa68);
    }
    lVar10 = FUN_144eb7050(lVar13,(uVar14 & 0xffff) - 1);
    if ((lVar10 != 0) && (lVar11 = FUN_144eb7050(lVar13,uVar14 & 0xffff), lVar11 != 0)) {
      sVar4 = *(short *)(lVar6 + 0xb48);
      sVar5 = *(short *)(lVar6 + 0xb4a);
      FUN_144a69070(lVar6);
      if (**(char **)(lVar6 + 0xc38) == '\0') {
        uVar14 = 1;
        if (1 < (short)*(uint *)(lVar6 + 0xa68)) {
          uVar14 = *(uint *)(lVar6 + 0xa68);
        }
        if (*(short *)(lVar6 + 0x948 + (ulonglong)(uVar14 & 0xffff) * 8) == -1) {
          uVar15 = 0;
        }
        else {
          uVar15 = *(undefined1 *)(lVar6 + 0x94e + (ulonglong)(uVar14 & 0xffff) * 8);
        }
        iVar9 = FUN_144eb6c10(lVar13);
        if (2 < iVar9) {
          FUN_140e51440(lVar13);
          in_stack_fffffffffffffe18 = in_stack_fffffffffffffe18 & 0xffffffffffffff00;
          FUN_1406ee0b0(lVar13,0,lVar10 + 0x14,0xffff,in_stack_fffffffffffffe18);
          in_stack_fffffffffffffe18 = in_stack_fffffffffffffe18 & 0xffffffffffffff00;
          FUN_1406ee0b0(lVar13,1,lVar11 + 0x14,0xffff,in_stack_fffffffffffffe18);
          FUN_1406ee0f0(lVar13,0);
        }
        *(undefined1 *)(lVar6 + 0x956) = uVar15;
        *(undefined4 *)(lVar6 + 0xa70) = 0;
        *(undefined2 *)(lVar6 + 0xa68) = 1;
        FUN_144a687a0(lVar6);
        FUN_1400fe9d0(lVar6,lVar12 + 0x10be80 + (longlong)(int)lVar16 * 0x10,
                      *(undefined8 *)(lVar6 + 0xc28));
        if (**(char **)(lVar6 + 0xc38) == '\0') {
          lVar12 = FUN_144e929d0(*(undefined4 *)(lVar6 + 0xabc));
          if (lVar12 != 0) {
            FUN_14011bd30(lVar6,&uStack_158,0);
            uVar18 = *(undefined4 *)(lVar12 + 0x2c);
            aauStack_68[0]._4_4_ = uVar18;
            aauStack_68[0]._0_4_ = uVar18;
            aauStack_68[0]._8_4_ = uVar18;
            aauStack_68[0]._12_4_ = uVar18;
            auStack_98._8_4_ = 0x459c4000;
            auStack_98._0_8_ = 0x459c4000459c4000;
            auStack_98._12_4_ = 0x459c4000;
            iVar9 = FUN_140d29130(auStack_78,auStack_98,aauStack_68,0,
                                  in_stack_fffffffffffffe18 & 0xffffffffffffff00);
            auVar17 = ZEXT416(0);
            if (iVar9 == 5) {
              auVar17 = SUB6416(ZEXT464(0x3f800000),0);
            }
            auVar7 = ZEXT816(0);
            if (sVar4 == -1 || sVar5 == -1) {
              auVar7 = auVar17;
            }
            auVar19 = ZEXT1664(auVar7);
            FUN_1404530e0(lVar6 + 0xb48,lVar12,lVar6 + 0xac8,*(undefined4 *)(lVar6 + 0xb10),
                          &uStack_158,*(undefined8 *)(lVar6 + 0xb40),0,auVar7._0_4_);
            lVar12 = *(longlong *)(lVar6 + 0xc20);
            if (lVar12 != 0) {
              if ((ulonglong)*(uint *)(lVar12 + 4) != 0) {
                lVar16 = (ulonglong)*(uint *)(lVar12 + 4) * 0xe0;
                lVar12 = lVar12 + 200;
                do {
                  lVar13 = FUN_144e929d0(*(undefined4 *)(lVar12 + -0x14));
                  if (lVar13 != 0) {
                    uStack_178 = uStack_138;
                    uStack_170 = uStack_130;
                    uStack_198 = uStack_158;
                    uStack_190 = uStack_150;
                    uStack_188 = uStack_148;
                    uStack_180 = uStack_140;
                    fVar1 = *(float *)(lVar12 + 8);
                    fVar2 = *(float *)(lVar12 + 0xc);
                    fVar3 = *(float *)(lVar12 + 0x10);
                    auStack_168._0_4_ =
                         fVar3 * (float)uStack_138 +
                         fVar2 * (float)uStack_148 + fVar1 * (float)uStack_158 + fStack_128;
                    auStack_168._4_4_ =
                         fVar3 * uStack_138._4_4_ +
                         fVar2 * uStack_148._4_4_ + fVar1 * uStack_158._4_4_ + fStack_124;
                    fStack_160 = fVar3 * (float)uStack_130 +
                                 fVar2 * (float)uStack_140 + fVar1 * (float)uStack_150 + fStack_120;
                    fStack_15c = fVar3 * uStack_130._4_4_ +
                                 fVar2 * uStack_140._4_4_ + fVar1 * uStack_150._4_4_ + fStack_11c;
                    uVar18 = auVar19._0_4_;
                    auVar19 = ZEXT1664(auVar19._0_16_);
                    FUN_1404530e0(lVar12,lVar13,lVar12 + -0xb8,*(undefined4 *)(lVar12 + -0x70),
                                  &uStack_198,*(undefined8 *)(lVar12 + -8),2,uVar18);
                  }
                  lVar12 = lVar12 + 0xe0;
                  lVar16 = lVar16 + -0xe0;
                } while (lVar16 != 0);
                lVar12 = *(longlong *)(lVar6 + 0xc20);
              }
              uVar14 = *(uint *)(lVar12 + 0x554);
              if ((ulonglong)uVar14 != 0) {
                lVar16 = lVar12 + 0x560;
                do {
                  auVar19 = ZEXT1664(auVar19._0_16_);
                  lVar13 = FUN_144e929d0(*(undefined4 *)(lVar16 + 0xa4));
                  if (lVar13 != 0) {
                    uStack_e8 = *(undefined8 *)(lVar16 + 0x620);
                    uStack_e0 = *(undefined8 *)(lVar16 + 0x628);
                    uStack_f8 = uStack_148;
                    uStack_f0 = uStack_140;
                    FUN_14011be10(&uStack_198,&uStack_158,*(undefined4 *)(lVar6 + 0xc84),&uStack_e8,
                                  *(undefined4 *)(lVar16 + 0x614),&uStack_f8);
                    FUN_1404530e0(lVar16 + 0xb8,lVar13,lVar16,*(undefined4 *)(lVar16 + 0x48),
                                  &uStack_198,*(undefined8 *)(lVar16 + 0xb0),0,auVar19._0_4_);
                    if ((ulonglong)*(uint *)(lVar16 + 0xc4) != 0) {
                      lVar10 = (ulonglong)*(uint *)(lVar16 + 0xc4) * 0xe0;
                      lVar13 = lVar16 + 0xd0;
                      do {
                        lVar11 = FUN_144e929d0(*(undefined4 *)(lVar13 + 0xa4));
                        if (lVar11 != 0) {
                          uStack_b8 = uStack_178;
                          uStack_b0 = uStack_170;
                          uStack_d8 = uStack_198;
                          uStack_d0 = uStack_190;
                          uStack_c8 = uStack_188;
                          uStack_c0 = uStack_180;
                          fVar1 = *(float *)(lVar13 + 0xc0);
                          fVar2 = *(float *)(lVar13 + 0xc4);
                          fVar3 = *(float *)(lVar13 + 200);
                          auStack_a8._0_4_ =
                               fVar3 * (float)uStack_178 +
                               fVar2 * (float)uStack_188 +
                               fVar1 * (float)uStack_198 + (float)auStack_168._0_4_;
                          auStack_a8._4_4_ =
                               fVar3 * uStack_178._4_4_ +
                               fVar2 * uStack_188._4_4_ +
                               fVar1 * uStack_198._4_4_ + (float)auStack_168._4_4_;
                          auStack_a8._8_4_ =
                               fVar3 * (float)uStack_170 +
                               fVar2 * (float)uStack_180 + fVar1 * (float)uStack_190 + fStack_160;
                          auStack_a8._12_4_ =
                               fVar3 * uStack_170._4_4_ +
                               fVar2 * uStack_180._4_4_ + fVar1 * uStack_190._4_4_ + fStack_15c;
                          uVar18 = auVar19._0_4_;
                          auVar19 = ZEXT1664(auVar19._0_16_);
                          FUN_1404530e0(lVar13 + 0xb8,lVar11,lVar13,*(undefined4 *)(lVar13 + 0x48),
                                        &uStack_d8,*(undefined8 *)(lVar13 + 0xb0),2,uVar18);
                        }
                        lVar13 = lVar13 + 0xe0;
                        lVar10 = lVar10 + -0xe0;
                      } while (lVar10 != 0);
                    }
                    uStack_138 = uStack_178;
                    uStack_130 = uStack_170;
                    fStack_128 = auStack_168._0_4_;
                    fStack_124 = auStack_168._4_4_;
                    fStack_120 = auStack_168._8_4_;
                    fStack_11c = auStack_168._12_4_;
                    uStack_158 = uStack_198;
                    uStack_150 = uStack_190;
                    uStack_148 = uStack_188;
                    uStack_140 = uStack_180;
                  }
                  lVar16 = lVar16 + 0x640;
                } while (lVar16 != lVar12 + 0x560 + (ulonglong)uVar14 * 0x640);
              }
            }
          }
          uStack_88 = *(undefined8 *)(lVar6 + 0x910);
          uStack_80 = *(undefined8 *)(lVar6 + 0x918);
          FUN_145148d40(lVar6);
        }
      }
      return;
    }
  }
  **(undefined1 **)(lVar6 + 0xc38) = 1;
  return;
}

