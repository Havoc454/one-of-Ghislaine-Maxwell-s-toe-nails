/* 143413eb0 | Ghidra decompilation */

undefined8 FUN_143413eb0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined1 auVar14 [16];
  
  piVar2 = *(int **)(param_2 + 0x120);
  if ((*piVar2 == 0) && (FUN_1403be5d0(), *piVar2 == 0)) {
    uVar12 = 0;
  }
  else {
    uVar12 = FUN_1403be570(piVar2);
    if ((int)uVar12 == 2) {
      auVar14 = ZEXT816(0);
      uVar12 = 2;
      auVar3 = vcmpps_avx(ZEXT816(0),auVar14,0);
      uVar13 = vmovmskps_avx(auVar3);
      if ((~(byte)uVar13 & 7) != 0) {
        lVar1 = *(longlong *)(param_2 + 0x128);
        auVar3 = vsubps_avx(*(undefined1 (*) [16])(lVar1 + 0x10),ZEXT816(0));
        auVar3 = vblendps_avx(auVar3,auVar14,4);
        auVar14 = vcmpps_avx(auVar3,auVar14,0);
        uVar13 = vmovmskps_avx(auVar14);
        if ((~(byte)uVar13 & 7) == 0) {
          uVar12 = 1;
        }
        else {
          fVar4 = auVar3._0_4_;
          auVar14._0_4_ = fVar4 * fVar4;
          fVar6 = auVar3._4_4_;
          auVar14._4_4_ = fVar6 * fVar6;
          fVar8 = auVar3._8_4_;
          auVar14._8_4_ = fVar8 * fVar8;
          fVar10 = auVar3._12_4_;
          auVar14._12_4_ = fVar10 * fVar10;
          auVar3 = vblendps_avx(auVar14,ZEXT816(0),8);
          auVar3 = vhaddps_avx(auVar3,auVar3);
          auVar14 = vhaddps_avx(auVar3,auVar3);
          auVar3 = vrsqrtps_avx(auVar14);
          fVar5 = auVar3._0_4_;
          fVar7 = auVar3._4_4_;
          fVar9 = auVar3._8_4_;
          fVar11 = auVar3._12_4_;
          auVar3 = vcmpps_avx(ZEXT816(0),auVar14,1);
          *(float *)(lVar1 + 0x10) =
               (float)(auVar3._0_4_ &
                      (uint)(((fVar5 * fVar5 * auVar14._0_4_ * -0.5 - -0.5) * fVar5 + fVar5) *
                            fVar4 * 0.3)) + 0.0;
          *(float *)(lVar1 + 0x14) =
               (float)(auVar3._4_4_ &
                      (uint)(((fVar7 * fVar7 * auVar14._4_4_ * -0.5 - -0.5) * fVar7 + fVar7) *
                            fVar6 * 0.3)) + 0.0;
          *(float *)(lVar1 + 0x18) =
               (float)(auVar3._8_4_ &
                      (uint)(((fVar9 * fVar9 * auVar14._8_4_ * -0.5 - -0.5) * fVar9 + fVar9) *
                            fVar8 * 0.3)) + 0.0;
          *(float *)(lVar1 + 0x1c) =
               (float)(auVar3._12_4_ &
                      (uint)(((fVar11 * fVar11 * auVar14._12_4_ * -0.5 - -0.5) * fVar11 + fVar11) *
                            fVar10 * 0.3)) + 0.0;
        }
      }
    }
  }
  return uVar12;
}

