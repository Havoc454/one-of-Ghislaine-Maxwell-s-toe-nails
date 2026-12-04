/* 142c08950 | Ghidra decompilation */

ulonglong FUN_142c08950(longlong param_1,longlong param_2,longlong *param_3)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 unaff_RSI;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  float fVar10;
  undefined1 auVar11 [16];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 != 1) && (iVar1 != 0)) {
    return CONCAT71((uint7)(uint3)((uint)iVar1 >> 8),1);
  }
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if (param_3 != (longlong *)0x0) {
    lVar3 = 0;
    lVar8 = 0;
    if ((*(byte *)(param_2 + 0x154) & 1) != 0) {
      lVar8 = *(longlong *)(param_2 + 0x48);
    }
    lVar7 = 0;
    if ((*(byte *)((longlong)param_3 + 0x154) & 1) != 0) {
      lVar7 = param_3[9];
    }
    if (lVar7 != 0) {
      lVar3 = FUN_144de6230(*(undefined4 *)(lVar7 + 0x9c));
    }
    if ((((((lVar8 == 0) || ((0x1cU >> (*(uint *)(lVar8 + 0x30) & 0x1f) & 1) == 0)) ||
          (lVar4 = FUN_1450bb780(*(undefined4 *)(lVar8 + 0x9c)), lVar4 == 0)) ||
         (((lVar7 == 0 ||
           (cVar2 = FUN_143be3a00(*(undefined4 *)(lVar4 + 0x14c),*(undefined8 *)(lVar4 + 0x150),
                                  lVar7), cVar2 == '\0')) &&
          ((lVar3 == 0 ||
           (cVar2 = FUN_143be3a00(*(undefined4 *)(lVar4 + 0x14c),*(undefined8 *)(lVar4 + 0x150),
                                  lVar3), cVar2 == '\0')))))) &&
        (((lVar7 == 0 || ((0x1cU >> (*(uint *)(lVar7 + 0x30) & 0x1f) & 1) == 0)) ||
         ((lVar7 = FUN_1450bb780(*(undefined4 *)(lVar7 + 0x9c)), lVar8 == 0 ||
          ((lVar7 == 0 ||
           (cVar2 = FUN_143be3a00(*(undefined4 *)(lVar7 + 0x14c),*(undefined8 *)(lVar7 + 0x150),
                                  lVar8), cVar2 == '\0')))))))) &&
       ((lVar3 == 0 ||
        (((((0x1cU >> (*(uint *)(lVar3 + 0x30) & 0x1f) & 1) == 0 ||
           (lVar3 = FUN_1450bb780(*(undefined4 *)(lVar3 + 0x9c)), lVar8 == 0)) || (lVar3 == 0)) ||
         (cVar2 = FUN_143be3a00(*(undefined4 *)(lVar3 + 0x14c),*(undefined8 *)(lVar3 + 0x150),lVar8)
         , cVar2 == '\0')))))) {
      cVar2 = FUN_142c0b0b0(param_2,param_3);
      if (cVar2 != '\0') {
        auVar9 = vcvtps2ph_f16c(SUB6416(ZEXT464(0xbf800000),0),3);
        uVar5 = auVar9._0_2_ | 0x10000;
        FUN_14026db50(&fStack_48,param_3,uVar5);
        FUN_14026e160(&fStack_58,param_3,uVar5);
        auVar9._0_4_ = fStack_48 * fStack_48;
        auVar9._4_4_ = fStack_44 * fStack_44;
        auVar9._8_4_ = fStack_40 * fStack_40;
        auVar9._12_4_ = fStack_3c * fStack_3c;
        auVar9 = vblendps_avx(auVar9,ZEXT816(0),8);
        auVar9 = vhaddps_avx(auVar9,auVar9);
        auVar11 = vhaddps_avx(auVar9,auVar9);
        auVar9 = vrsqrtss_avx(auVar11,auVar11);
        fVar10 = auVar9._0_4_;
        auVar9 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar11,2);
        if ((float)(auVar9._0_4_ &
                   (uint)(((fVar10 * fVar10 * auVar11._0_4_ * -0.5 + 0.5) * fVar10 + fVar10) *
                         auVar11._0_4_)) < 0.1) {
          auVar11._0_4_ = fStack_58 * fStack_58;
          auVar11._4_4_ = fStack_54 * fStack_54;
          auVar11._8_4_ = fStack_50 * fStack_50;
          auVar11._12_4_ = fStack_4c * fStack_4c;
          auVar9 = vblendps_avx(auVar11,ZEXT816(0),8);
          auVar9 = vhaddps_avx(auVar9,auVar9);
          auVar11 = vhaddps_avx(auVar9,auVar9);
          auVar9 = vrsqrtss_avx(auVar11,auVar11);
          fVar10 = auVar9._0_4_;
          auVar9 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar11,2);
          if ((float)(auVar9._0_4_ &
                     (uint)(((fVar10 * fVar10 * auVar11._0_4_ * -0.5 + 0.5) * fVar10 + fVar10) *
                           auVar11._0_4_)) < 0.1) goto code_r0x000142c0b090;
        }
      }
      if ((((*(char *)((longlong)param_3 + 0x156) == '\x03') ||
           ((*(byte *)(param_3 + 3) & 0x20) != 0)) ||
          ((*(char *)((longlong)param_3 + 0x156) != '\x01' &&
           (cVar2 = (**(code **)(*param_3 + 0x308))(param_3,0x14ab440c8), cVar2 == '\0')))) &&
         ((cVar2 = (**(code **)(*param_3 + 200))(param_3,0,0), cVar2 == '\0' &&
          (cVar2 = (**(code **)(*param_3 + 0xf0))(param_3), cVar2 == '\0'))))
      goto code_r0x000142c0b090;
    }
    uVar6 = 0;
  }
code_r0x000142c0b090:
  return uVar6 & 0xffffffff;
}

