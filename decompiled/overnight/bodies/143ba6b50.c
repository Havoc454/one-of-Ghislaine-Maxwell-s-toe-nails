/* 143ba6b50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143ba6b50(longlong *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  char cVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar14;
  float fVar15;
  undefined1 auVar13 [16];
  float fVar16;
  undefined1 auVar17 [64];
  undefined1 auVar18 [64];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  
  lVar7 = *param_1;
  uVar8 = *(undefined8 *)(lVar7 + 0x688);
  FUN_141236da0(*(undefined8 *)(lVar7 + 8),0);
  lVar4 = *(longlong *)(lVar7 + 0x860);
  lVar5 = *(longlong *)(lVar7 + 0x928);
  auVar11 = *(undefined1 (*) [16])(lVar4 + 0x80);
  auVar13 = vpunpckhwd_avx(auVar11,auVar11);
  auVar13 = vpsrad_avx(auVar13,0x10);
  auVar13 = vcvtdq2ps_avx(auVar13);
  auVar13 = vshufpd_avx(auVar13,auVar13,3);
  fVar12 = auVar13._0_4_ * 32.0 + auVar11._0_4_;
  fVar14 = auVar13._4_4_ * 32.0 + auVar11._4_4_;
  fVar15 = auVar13._8_4_ * 0.0 + auVar11._8_4_;
  fVar16 = auVar13._12_4_ * 0.0 + auVar11._12_4_;
  if (*(char *)(lVar5 + 0xc) == '\x04') {
    fVar12 = *(float *)(lVar4 + 0x50) * 0.0 + fVar12;
    fVar14 = *(float *)(lVar4 + 0x54) * 0.0 + fVar14;
    fVar15 = *(float *)(lVar4 + 0x58) * 0.0 + fVar15;
    fVar16 = *(float *)(lVar4 + 0x5c) * 0.0 + fVar16;
    fVar1 = *(float *)(lVar5 + 0xb0);
    fVar2 = *(float *)(lVar5 + 0xb4);
    auStack_d8 = *(undefined1 (*) [16])(lVar4 + 0x70);
    fVar3 = *(float *)(lVar5 + 0x28);
    auStack_e8._0_4_ = -(fVar3 * auStack_d8._0_4_) + *(float *)(lVar4 + 0x60) * fVar1 + fVar12;
    auStack_e8._4_4_ = -(fVar3 * auStack_d8._4_4_) + *(float *)(lVar4 + 100) * fVar1 + fVar14;
    auStack_e8._8_4_ = -(fVar3 * auStack_d8._8_4_) + *(float *)(lVar4 + 0x68) * fVar1 + fVar15;
    auStack_e8._12_4_ = -(fVar3 * auStack_d8._12_4_) + *(float *)(lVar4 + 0x6c) * fVar1 + fVar16;
    auVar11._0_4_ = -(auStack_d8._0_4_ * fVar3) + *(float *)(lVar4 + 0x60) * fVar2 + fVar12;
    auVar11._4_4_ = -(auStack_d8._4_4_ * fVar3) + *(float *)(lVar4 + 100) * fVar2 + fVar14;
    auVar11._8_4_ = -(auStack_d8._8_4_ * fVar3) + *(float *)(lVar4 + 0x68) * fVar2 + fVar15;
    auVar11._12_4_ = -(auStack_d8._12_4_ * fVar3) + *(float *)(lVar4 + 0x6c) * fVar2 + fVar16;
  }
  else {
    if (1 < (byte)(*(char *)(lVar5 + 0xc) - 1U)) goto code_r0x000141236652;
    fVar1 = *(float *)(lVar5 + 0x28);
    auStack_e8._0_4_ = -((float)DAT_14614f7f0 * fVar1) + fVar12;
    auStack_e8._4_4_ = -(DAT_14614f7f0._4_4_ * fVar1) + fVar14;
    auStack_e8._8_4_ = -(DAT_14614f7f0._8_4_ * fVar1) + fVar15;
    auStack_e8._12_4_ = -(DAT_14614f7f0._12_4_ * fVar1) + fVar16;
    auVar11 = auStack_e8;
    auStack_d8 = _DAT_14614f7f0;
  }
  auVar17 = ZEXT1664(auStack_d8);
  auVar18 = ZEXT1664(auVar11);
  uVar6 = *(undefined8 *)(lRam000000014a9b33c0 + 0x28);
  *(undefined1 (*) [16])(lVar7 + 0x6a0) = auStack_d8;
  FUN_1452790b0(&uStack_c8,lVar7,uVar8,auStack_e8,auStack_d8,uVar6,0,1);
  FUN_1412367c0(lVar7,0,&uStack_c8);
  auStack_d8 = auVar17._0_16_;
  *(undefined1 (*) [16])(lVar7 + 0x740) = auStack_d8;
  auStack_e8 = auVar18._0_16_;
  FUN_1452790b0(&uStack_c8,lVar7,uVar8,auStack_e8,auStack_d8,uVar6,0,1);
  FUN_1412367c0(lVar7,1,&uStack_c8);
  *(ulonglong *)(lVar7 + 0x234) = *(ulonglong *)(lVar7 + 0x234) | 0x2000000020;
code_r0x000141236652:
  if (((*(int *)(*(longlong *)(lVar7 + 0x860) + 0x10) != 0) &&
      ((*(byte *)(*(longlong *)(lVar7 + 0x860) + 0x1a) & 0x20) == 0)) &&
     ((*(byte *)(lVar7 + 0x22b) & 0x10) == 0)) {
    uStack_f0 = 0xffffffff00000000;
    auVar11 = vcvtps2ph_f16c(SUB6416(ZEXT464(0xbf800000),0),3);
    uVar10 = auVar11._0_2_ | 0x10000;
    uStack_c8 = uVar8;
    cVar9 = FUN_140c96050(lVar7,&uStack_c8,&uStack_f0,uVar10);
    if (cVar9 != '\0') {
      FUN_1401e42b0(*(undefined8 *)(lVar7 + 0x860),&uStack_f0);
      FUN_1409b4560(&uStack_c8,*(undefined8 *)(lVar7 + 0x860),uVar10);
      *(undefined8 *)(lVar7 + 0x820) = uStack_c8;
      *(undefined8 *)(lVar7 + 0x828) = uStack_c0;
      *(undefined8 *)(lVar7 + 0x830) = *(undefined8 *)(lVar7 + 0x820);
      *(undefined8 *)(lVar7 + 0x838) = *(undefined8 *)(lVar7 + 0x828);
      FUN_141237900(&uStack_c8,*(undefined8 *)(lVar7 + 0x860),uVar10);
      *(undefined8 *)(lVar7 + 0x840) = uStack_c8;
      *(undefined8 *)(lVar7 + 0x848) = uStack_c0;
      *(undefined1 (*) [16])(lVar7 + 0x850) = ZEXT816(0);
    }
  }
  return;
}

