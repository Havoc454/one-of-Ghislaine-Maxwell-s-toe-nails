/* 1416446b0 | Ghidra decompilation */

void FUN_1416446b0(longlong param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [64];
  undefined8 uStack_58;
  undefined4 auStack_4c [11];
  
  iVar4 = *(int *)(param_2 + 0x10);
  lVar5 = *(longlong *)(param_2 + 8);
  *(int *)(param_1 + 0x4f0) = iVar4;
  if (*(int *)(param_1 + 0x4f4) == iVar4) {
    uVar8 = *(undefined4 *)(param_1 + 0x4f8);
    fVar9 = *(float *)(param_2 + 0x1c);
    fVar1 = *(float *)(lVar5 + 0x48);
    fVar2 = *(float *)(lVar5 + 0x4c);
  }
  else {
    uVar7 = FUN_144d9e2f0(lVar5,0x4139fec0);
    FUN_140092750(&uStack_58,uVar7);
    FUN_140014c20(uStack_58,auStack_4c,0);
    *(undefined4 *)(param_1 + 0x54c) = auStack_4c[0];
    uVar7 = FUN_144d9e2f0(lVar5,0xdf7a321b);
    FUN_140092750(&uStack_58,uVar7);
    FUN_140014c20(uStack_58,auStack_4c,0);
    *(undefined4 *)(param_1 + 0x548) = auStack_4c[0];
    uVar7 = FUN_144d9e2f0(lVar5,0x164f9b6b);
    FUN_140092750(&uStack_58,uVar7);
    FUN_140014c20(uStack_58,auStack_4c,0);
    *(undefined4 *)(param_1 + 0x554) = auStack_4c[0];
    uVar7 = FUN_144d9e2f0(lVar5,0xfa57eb92);
    FUN_140092750(&uStack_58,uVar7);
    FUN_140014c20(uStack_58,auStack_4c,0);
    *(undefined4 *)(param_1 + 0x550) = auStack_4c[0];
    uVar7 = FUN_144d9e2f0(lVar5,0xa5a7bd2);
    FUN_140092750(&uStack_58,uVar7);
    FUN_140014c20(uStack_58,auStack_4c,0);
    *(undefined4 *)(param_1 + 0x55c) = auStack_4c[0];
    uVar7 = FUN_144d9e2f0(lVar5,0x2b40cb6d);
    FUN_140092750(&uStack_58,uVar7);
    FUN_140014c20(uStack_58,auStack_4c,0);
    *(undefined4 *)(param_1 + 0x558) = auStack_4c[0];
    uVar7 = FUN_144d9e2f0(lVar5,0xe9e77f5f);
    FUN_140092750(&uStack_58,uVar7);
    FUN_140014c20(uStack_58,auStack_4c,0);
    *(undefined4 *)(param_1 + 0x57c) = auStack_4c[0];
    uVar7 = FUN_144d9e2f0(lVar5,0xb5317599);
    FUN_144debac0(&uStack_58,uVar7);
    uVar6 = FUN_144e3b920(uStack_58,0);
    *(undefined1 *)(param_1 + 0x578) = uVar6;
    uVar7 = FUN_144d9e2f0(lVar5,0x870bfb25);
    FUN_144debac0(&uStack_58,uVar7);
    auVar15 = ZEXT464(0x3e800000);
    uVar8 = FUN_144debd30(uStack_58,auVar15._0_8_);
    *(undefined4 *)(param_1 + 0x560) = uVar8;
    uVar7 = FUN_144d9e2f0(lVar5,0x187959de);
    FUN_144debac0(&uStack_58,uVar7);
    fVar9 = 0.0;
    uVar8 = FUN_144debd30(uStack_58,0);
    *(undefined4 *)(param_1 + 0x564) = uVar8;
    uVar7 = FUN_144d9e2f0(lVar5,0xbc21a279);
    FUN_144debac0(&uStack_58,uVar7);
    uVar8 = FUN_144debd30(uStack_58,auVar15._0_8_);
    *(undefined4 *)(param_1 + 0x568) = uVar8;
    uVar7 = FUN_144d9e2f0(lVar5,0xc8eab73f);
    FUN_144debac0(&uStack_58,uVar7);
    auVar15 = ZEXT464(0x3f800000);
    uVar8 = FUN_144debd30(uStack_58,auVar15._0_8_);
    *(undefined4 *)(param_1 + 0x56c) = uVar8;
    uVar7 = FUN_144d9e2f0(lVar5,0x9d6b950);
    FUN_144debac0(&uStack_58,uVar7);
    uVar8 = FUN_144debd30(uStack_58,auVar15._0_8_);
    *(undefined4 *)(param_1 + 0x570) = uVar8;
    uVar7 = FUN_144d9e2f0(lVar5,0xcc150edc);
    FUN_144debac0(&uStack_58,uVar7);
    uVar8 = FUN_144debd30(uStack_58,auVar15._0_8_);
    *(undefined4 *)(param_1 + 0x574) = uVar8;
    *(undefined8 *)(param_1 + 0x538) = 0;
    *(undefined4 *)(param_1 + 0x540) = 0;
    *(byte *)(param_1 + 0x544) = *(byte *)(param_1 + 0x544) | 7;
    if (3 < *(byte *)(param_1 + 0x578)) {
      *(undefined1 *)(param_1 + 0x578) = 0;
    }
    if ((*(float *)(param_1 + 0x56c) == fVar9) && (!NAN(*(float *)(param_1 + 0x56c)) && !NAN(fVar9))
       ) {
      *(undefined4 *)(param_1 + 0x56c) = 0x3f800000;
    }
    if ((*(float *)(param_1 + 0x570) == 0.0) && (!NAN(*(float *)(param_1 + 0x570)))) {
      *(undefined4 *)(param_1 + 0x570) = 0x3f800000;
    }
    fVar1 = *(float *)(*(longlong *)(param_2 + 8) + 0x48);
    fVar2 = *(float *)(*(longlong *)(param_2 + 8) + 0x4c);
    auVar10 = vcmpss_avx(ZEXT416((uint)fVar1),ZEXT416((uint)fVar2),6);
    auVar10 = vblendvps_avx(ZEXT416((uint)(fVar2 - fVar1)),ZEXT416((uint)((fVar2 - fVar1) + 1.0)),
                            auVar10);
    fVar9 = *(float *)(param_2 + 0x1c);
    auVar11 = ZEXT416((uint)(auVar10._0_4_ * ABS(fVar9)));
    auVar12 = vcmpss_avx(auVar11,ZEXT816(0),1);
    auVar10 = vblendvps_avx(auVar11,ZEXT416((uint)(-(auVar10._0_4_ * ABS(fVar9)) - 0.0)),auVar12);
    *(int *)(param_1 + 0x500) = auVar10._0_4_;
    uVar8 = 0xbf800000;
  }
  *(undefined4 *)(param_1 + 0x4fc) = uVar8;
  fVar3 = *(float *)(param_2 + 0x18);
  auVar10 = ZEXT416((uint)fVar1);
  auVar12 = ZEXT416((uint)fVar3);
  if ((fVar9 < 0.0) || (fVar2 < fVar1)) {
    fVar9 = fVar2;
    fVar13 = fVar3;
    if ((fVar2 < fVar1) && (fVar9 = fVar2 + 1.0, fVar3 < fVar2)) {
      fVar13 = fVar3 + 1.0;
    }
    if ((fVar1 <= fVar13) && (fVar13 <= fVar9)) {
      fVar9 = fVar9 - fVar1;
      if ((fVar9 != 0.0) || (NAN(fVar9))) {
        fVar9 = (fVar13 - fVar1) / fVar9;
        goto code_r0x000141644b0d;
      }
    }
    auVar11 = vcmpss_avx(auVar10,ZEXT416((uint)fVar2),6);
    auVar11 = vblendvps_avx(ZEXT416((uint)(fVar1 + 1.0)),auVar10,auVar11);
    auVar14 = auVar12;
    if (fVar1 <= fVar2) {
      auVar14 = ZEXT416((uint)(fVar3 + 1.0));
    }
    auVar10 = vcmpss_avx(auVar12,auVar10,5);
    auVar10 = vblendvps_avx(auVar14,auVar12,auVar10);
    auVar10 = vcmpss_avx(auVar10,ZEXT416((uint)((auVar11._0_4_ + fVar2) * 0.5)),1);
    fVar9 = (float)(auVar10._0_4_ & 0x3f800000);
  }
  else if (fVar3 < fVar1) {
    fVar9 = 0.0;
  }
  else {
    auVar12 = vcmpss_avx(ZEXT416((uint)fVar2),auVar12,1);
    auVar11._0_4_ = (fVar3 - fVar1) / (fVar2 - fVar1);
    auVar11._4_12_ = SUB6012((undefined1  [60])0x0,0);
    auVar10 = vcmpss_avx(ZEXT416((uint)(fVar2 - fVar1)),ZEXT816(0),0);
    auVar10 = vblendvps_avx(auVar11,SUB6416(ZEXT464(0x3f800000),0),auVar10);
    auVar10 = vblendvps_avx(auVar10,SUB6416(ZEXT464(0x3f800000),0),auVar12);
    fVar9 = auVar10._0_4_;
  }
code_r0x000141644b0d:
  *(float *)(param_1 + 0x4f8) = fVar9;
  return;
}

