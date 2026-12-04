/* 1403b7900 | Ghidra decompilation */

undefined8 FUN_1403b7900(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined1 auVar18 [16];
  
  puVar3 = *(uint **)(*(longlong *)(param_2 + 0x128) + 0x40);
  if (puVar3 != (uint *)0x0) {
    uVar1 = *puVar3;
    if ((((((ulonglong)uVar1 & 0x1ffff) != 0x1ffff) &&
         (plVar5 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
         plVar5 != (longlong *)0x0)) &&
        (uVar2 = *(uint *)(plVar5[5] + ((ulonglong)uVar1 & 0x1ffff) * 4),
        (uVar2 >> 0x11 & 0x3ff) == uVar1 >> 0x16)) &&
       (((uVar2 & *(uint *)(plVar5 + 6)) == *(uint *)(plVar5 + 6) && (*plVar5 != 0)))) {
      return 2;
    }
  }
  piVar4 = *(int **)(param_2 + 0x120);
  if ((*piVar4 == 0) && (FUN_1403be5d0(), *piVar4 == 0)) {
    uVar16 = 0;
  }
  else {
    uVar16 = FUN_1403be570(piVar4);
    if (((int)uVar16 == 2) && (uVar16 = 2, puVar3 == (uint *)0x0)) {
      auVar18 = ZEXT816(0);
      uVar16 = 2;
      auVar7 = vcmpps_avx(ZEXT816(0),auVar18,0);
      uVar17 = vmovmskps_avx(auVar7);
      if ((~(byte)uVar17 & 7) != 0) {
        lVar6 = *(longlong *)(param_2 + 0x128);
        auVar7 = vsubps_avx(*(undefined1 (*) [16])(lVar6 + 0x10),ZEXT816(0));
        auVar7 = vblendps_avx(auVar7,auVar18,4);
        auVar18 = vcmpps_avx(auVar7,auVar18,0);
        uVar17 = vmovmskps_avx(auVar18);
        if ((~(byte)uVar17 & 7) == 0) {
          uVar16 = 1;
        }
        else {
          fVar8 = auVar7._0_4_;
          auVar18._0_4_ = fVar8 * fVar8;
          fVar10 = auVar7._4_4_;
          auVar18._4_4_ = fVar10 * fVar10;
          fVar12 = auVar7._8_4_;
          auVar18._8_4_ = fVar12 * fVar12;
          fVar14 = auVar7._12_4_;
          auVar18._12_4_ = fVar14 * fVar14;
          auVar7 = vblendps_avx(auVar18,ZEXT816(0),8);
          auVar7 = vhaddps_avx(auVar7,auVar7);
          auVar18 = vhaddps_avx(auVar7,auVar7);
          auVar7 = vrsqrtps_avx(auVar18);
          fVar9 = auVar7._0_4_;
          fVar11 = auVar7._4_4_;
          fVar13 = auVar7._8_4_;
          fVar15 = auVar7._12_4_;
          auVar7 = vcmpps_avx(ZEXT816(0),auVar18,1);
          *(float *)(lVar6 + 0x10) =
               (float)(auVar7._0_4_ &
                      (uint)(((fVar9 * fVar9 * auVar18._0_4_ * -0.5 - -0.5) * fVar9 + fVar9) *
                            fVar8 * 0.3)) + 0.0;
          *(float *)(lVar6 + 0x14) =
               (float)(auVar7._4_4_ &
                      (uint)(((fVar11 * fVar11 * auVar18._4_4_ * -0.5 - -0.5) * fVar11 + fVar11) *
                            fVar10 * 0.3)) + 0.0;
          *(float *)(lVar6 + 0x18) =
               (float)(auVar7._8_4_ &
                      (uint)(((fVar13 * fVar13 * auVar18._8_4_ * -0.5 - -0.5) * fVar13 + fVar13) *
                            fVar12 * 0.3)) + 0.0;
          *(float *)(lVar6 + 0x1c) =
               (float)(auVar7._12_4_ &
                      (uint)(((fVar15 * fVar15 * auVar18._12_4_ * -0.5 - -0.5) * fVar15 + fVar15) *
                            fVar14 * 0.3)) + 0.0;
        }
      }
    }
  }
  return uVar16;
}

