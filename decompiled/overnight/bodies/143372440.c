/* 143372440 | Ghidra decompilation */

void FUN_143372440(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined1 auVar10 [64];
  undefined1 auVar11 [64];
  float fVar12;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  
  auVar10 = ZEXT464(*(uint *)(param_1 + 1));
  lVar3 = *param_1;
  if (uRam000000014a226be4 != 0) {
    fVar20 = 0.5;
    plVar8 = (longlong *)0x14a226bf0;
    uVar9 = 0;
    auVar21 = ZEXT864(0);
    uVar5 = uRam000000014a226be4;
    if (lVar3 == 0) {
      do {
        if ((*(byte *)(plVar8[2] + 0x99) & 0x10) != 0) {
          auVar19 = vmaxss_avx(ZEXT416(*(uint *)(plVar8 + 0x16)),
                               ZEXT416(*(uint *)((longlong)plVar8 + 0xb4)));
          auVar14 = vinsertps_avx(*(undefined1 (*) [16])(plVar8 + 0xe),
                                  ZEXT416((uint)(auVar19._0_4_ * fVar20)),0x30);
          auVar19 = *(undefined1 (*) [16])(param_1 + 2);
          auVar13 = vsubps_avx(auVar19,auVar14);
          fVar12 = auVar14._0_4_ + auVar19._0_4_;
          fVar15 = auVar14._4_4_ + auVar19._4_4_;
          fVar16 = auVar14._8_4_ + auVar19._8_4_;
          fVar17 = auVar14._12_4_ + auVar19._12_4_;
          auVar19._0_4_ = auVar13._0_4_ * auVar13._0_4_;
          auVar19._4_4_ = auVar13._4_4_ * auVar13._4_4_;
          auVar19._8_4_ = auVar13._8_4_ * auVar13._8_4_;
          auVar19._12_4_ = auVar13._12_4_ * auVar13._12_4_;
          auVar14._0_4_ = fVar12 * fVar12;
          auVar14._4_4_ = fVar15 * fVar15;
          auVar14._8_4_ = fVar16 * fVar16;
          auVar14._12_4_ = fVar17 * fVar17;
          auVar19 = vblendps_avx(auVar19,auVar21._0_16_,8);
          auVar14 = vshufps_avx(auVar14,auVar14,0xff);
          auVar19 = vhaddps_avx(auVar19,auVar19);
          auVar19 = vhaddps_avx(auVar19,auVar19);
          auVar19 = vcmpps_avx(auVar19,auVar14,6);
          if ((((SUB161(auVar19 >> 0x1f,0) & 1) == 0 && (SUB161(auVar19 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar19 >> 0x5f,0) & 1) == 0) && -1 < auVar19[0xf]) {
            auVar11 = ZEXT1664(auVar10._0_16_);
            auVar19 = vmaxss_avx(ZEXT416((uint)(*(float *)((longlong)plVar8 + 0xe4) - auVar10._0_4_)
                                        ),ZEXT816(0));
            *(int *)((longlong)plVar8 + 0xe4) = auVar19._0_4_;
            FUN_1439d1740(plVar8);
            auVar10 = ZEXT1664(auVar11._0_16_);
            uVar5 = uRam000000014a226be4;
          }
        }
        uVar9 = uVar9 + 1;
        plVar8 = plVar8 + 0x52;
      } while (uVar9 < uVar5);
    }
    else {
      do {
        auVar11 = auVar10;
        if ((*(byte *)(plVar8[2] + 0x99) & 0x10) != 0) {
          auVar19 = vmaxss_avx(ZEXT416(*(uint *)(plVar8 + 0x16)),
                               ZEXT416(*(uint *)((longlong)plVar8 + 0xb4)));
          auVar14 = vinsertps_avx(*(undefined1 (*) [16])(plVar8 + 0xe),
                                  ZEXT416((uint)(auVar19._0_4_ * fVar20)),0x30);
          auVar19 = *(undefined1 (*) [16])(param_1 + 2);
          auVar13 = vsubps_avx(auVar19,auVar14);
          fVar12 = auVar14._0_4_ + auVar19._0_4_;
          fVar15 = auVar14._4_4_ + auVar19._4_4_;
          fVar16 = auVar14._8_4_ + auVar19._8_4_;
          fVar17 = auVar14._12_4_ + auVar19._12_4_;
          auVar18._0_4_ = auVar13._0_4_ * auVar13._0_4_;
          auVar18._4_4_ = auVar13._4_4_ * auVar13._4_4_;
          auVar18._8_4_ = auVar13._8_4_ * auVar13._8_4_;
          auVar18._12_4_ = auVar13._12_4_ * auVar13._12_4_;
          auVar13._0_4_ = fVar12 * fVar12;
          auVar13._4_4_ = fVar15 * fVar15;
          auVar13._8_4_ = fVar16 * fVar16;
          auVar13._12_4_ = fVar17 * fVar17;
          auVar19 = vblendps_avx(auVar18,auVar21._0_16_,8);
          auVar14 = vshufps_avx(auVar13,auVar13,0xff);
          auVar19 = vhaddps_avx(auVar19,auVar19);
          auVar19 = vhaddps_avx(auVar19,auVar19);
          auVar19 = vcmpps_avx(auVar19,auVar14,6);
          if ((((SUB161(auVar19 >> 0x1f,0) & 1) == 0 && (SUB161(auVar19 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar19 >> 0x5f,0) & 1) == 0) && -1 < auVar19[0xf]) {
            auVar22 = ZEXT1664(auVar10._0_16_);
            if (*plVar8 == 0) {
code_r0x0001439df4fb:
              lVar7 = 0;
            }
            else {
              uVar1 = *(uint *)(*plVar8 + 4);
              uVar6 = (ulonglong)uVar1 & 0x1ffff;
              if ((uVar6 == 0x1ffff) ||
                 (plVar4 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
                 plVar4 == (longlong *)0x0)) goto code_r0x0001439df4fb;
              uVar2 = *(uint *)(plVar4[5] + uVar6 * 4);
              lVar7 = 0;
              if (uVar1 >> 0x16 == (uVar2 >> 0x11 & 0x3ff) &&
                  (uVar2 & *(uint *)(plVar4 + 6)) == *(uint *)(plVar4 + 6)) {
                lVar7 = (ulonglong)(uint)((int)plVar4[1] * (int)uVar6) + *plVar4;
              }
            }
            auVar11 = ZEXT1664(auVar10._0_16_);
            if (lVar7 == lVar3) {
              auVar19 = vmaxss_avx(ZEXT416((uint)(*(float *)((longlong)plVar8 + 0xe4) -
                                                 auVar10._0_4_)),ZEXT816(0));
              *(int *)((longlong)plVar8 + 0xe4) = auVar19._0_4_;
              FUN_1439d1740(plVar8);
              auVar11 = ZEXT1664(auVar22._0_16_);
              uVar5 = uRam000000014a226be4;
            }
          }
        }
        uVar9 = uVar9 + 1;
        plVar8 = plVar8 + 0x52;
        auVar10 = auVar11;
      } while (uVar9 < uVar5);
    }
  }
  return;
}

