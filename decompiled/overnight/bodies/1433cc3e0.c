/* 1433cc3e0 | Ghidra decompilation */

ulonglong FUN_1433cc3e0(longlong *param_1,int *param_2)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [64];
  uint uVar17;
  undefined1 auVar18 [64];
  
  lVar1 = *param_1;
  piVar2 = *(int **)(lVar1 + 0x480);
  if (piVar2 != (int *)0x0) {
    uVar6 = CONCAT71((int7)((ulonglong)(lVar1 + 0x310) >> 8),1);
    if (*piVar2 == *param_2) goto code_r0x000143619da7;
    if ((ulonglong)*(uint *)(lVar1 + 0x394) != 0) {
      lVar7 = 0;
      do {
        piVar3 = *(int **)(*(longlong *)(lVar1 + 0x398) + lVar7);
        if (*piVar3 == *param_2) {
          if (piVar2 == piVar3) goto code_r0x000143619da7;
          auVar10._0_4_ = -((float)piVar2[0x1c] - (float)piVar3[0x1c]);
          auVar10._4_4_ = 0x80000000;
          auVar10._8_4_ = 0x80000000;
          auVar11._12_4_ = 0x80000000;
          auVar11._0_12_ = auVar10;
          auVar11 = vmaxss_avx(auVar11,ZEXT416((uint)((float)piVar2[0x1c] - (float)piVar3[0x1c])));
          if (auVar11._0_4_ <= 0.05) {
            auVar15._8_4_ = 0x40490fdb;
            auVar15._0_8_ = 0x40490fdb40490fdb;
            auVar15._12_4_ = 0x40490fdb;
            auVar16 = ZEXT1664(auVar15);
            auVar13._8_4_ = 0xc0490fdb;
            auVar13._0_8_ = 0xc0490fdbc0490fdb;
            auVar13._12_4_ = 0xc0490fdb;
            auVar4._8_8_ = 0;
            auVar4._0_8_ = auVar10._4_8_ ^ 0x8000000080000000;
            auVar11 = vcmpss_avx(auVar4 << 0x20,
                                 ZEXT416((uint)((float)piVar2[0x1d] - (float)piVar3[0x1d])),2);
            auVar11 = vblendvps_avx(auVar13,auVar15,auVar11);
            auVar18 = ZEXT1664(auVar11);
            fVar8 = (float)Import_fmodf_145f40820
                                     (auVar11._0_4_ + ((float)piVar2[0x1d] - (float)piVar3[0x1d]),
                                      0x40c90fdb);
            fVar8 = fVar8 - auVar18._0_4_;
            uVar6 = 0;
            if ((fVar8 <= -3.1415927) || (uVar17 = 0x7fffffff, 0.17453292 <= ABS(fVar8)))
            goto code_r0x000143619da7;
            auVar14._0_4_ = (float)piVar2[0x10] + -0.1;
            auVar14._4_4_ = (float)piVar2[0x11] + -0.1;
            auVar14._8_4_ = (float)piVar2[0x12] + -1.5;
            auVar14._12_4_ = (float)piVar2[0x13] + -0.1;
            auVar12._0_4_ = (float)piVar2[0x10] + 0.1;
            auVar12._4_4_ = (float)piVar2[0x11] + 0.1;
            auVar12._8_4_ = (float)piVar2[0x12] + 1.5;
            auVar12._12_4_ = (float)piVar2[0x13] + 0.1;
            auVar11 = vcmpps_avx(auVar14,*(undefined1 (*) [16])(piVar3 + 0x10),2);
            auVar4 = vcmpps_avx(*(undefined1 (*) [16])(piVar3 + 0x10),auVar12,2);
            auVar9._0_4_ = auVar11._0_4_ & auVar4._0_4_;
            auVar9._4_4_ = auVar11._4_4_ & auVar4._4_4_;
            auVar9._8_4_ = auVar11._8_4_ & auVar4._8_4_;
            auVar9._12_4_ = auVar11._12_4_ & auVar4._12_4_;
            uVar5 = vmovmskps_avx(auVar9);
            if ((~(byte)uVar5 & 7) == 0) {
              auVar18 = ZEXT464(0xc0490fdb);
              auVar11 = vcmpss_avx(ZEXT416(0),
                                   ZEXT416((uint)((float)piVar2[0x18] - (float)piVar3[0x18])),2);
              auVar11 = vblendvps_avx(auVar18._0_16_,auVar16._0_16_,auVar11);
              auVar16 = ZEXT1664(auVar11);
              fVar8 = (float)Import_fmodf_145f40820
                                       (auVar11._0_4_ + ((float)piVar2[0x18] - (float)piVar3[0x18]),
                                        0x40c90fdb);
              fVar8 = fVar8 - auVar16._0_4_;
              auVar11 = vcmpps_avx(ZEXT416((uint)fVar8),auVar18._0_16_,6);
              auVar4 = vcmpps_avx(ZEXT416((uint)fVar8 & uVar17),SUB6416(ZEXT464(0x3e32b8c2),0),1);
              uVar6 = (ulonglong)(auVar11._0_4_ & auVar4._0_4_);
              goto code_r0x000143619da7;
            }
          }
          break;
        }
        lVar7 = lVar7 + 8;
      } while ((ulonglong)*(uint *)(lVar1 + 0x394) * 8 != lVar7);
    }
  }
  uVar6 = 0;
code_r0x000143619da7:
  return uVar6 & 0xffffffffffffff01;
}

