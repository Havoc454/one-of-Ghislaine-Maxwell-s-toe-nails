/* 142bed280 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142bed280(longlong *param_1,int param_2,ulonglong param_3,ulonglong param_4)

{
  int iVar1;
  longlong lVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  longlong *plVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined4 uVar17;
  longlong lVar18;
  ulonglong uVar19;
  uint uVar20;
  int *piVar21;
  float fVar23;
  undefined1 auVar22 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar33;
  float fVar34;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  uint in_stack_fffffffffffffde0;
  float fStack_1e8;
  undefined1 auStack_1e4 [12];
  float fStack_1d8;
  float fStack_1d4;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  float fStack_1c0;
  float fStack_1bc;
  undefined1 auStack_1b8 [16];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [16];
  undefined4 uStack_14c;
  
  lVar13 = *param_1;
  if (*(int *)(lVar13 + 0x98) != param_2) {
    return;
  }
  *(undefined4 *)(lVar13 + 0x98) = 0xffffffff;
  uVar15 = *(uint *)(lVar13 + 0x90);
  uVar16 = param_3;
  if (uVar15 == 0x1ffff) {
code_r0x000141531657:
    uVar19 = 0;
  }
  else {
    uVar10 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar15 & 0x1ffff) * 4);
    uVar16 = (ulonglong)uVar10;
    param_4 = (ulonglong)(~uVar10 & *(uint *)(_DAT_14abbe2e8 + 6));
    if (((~uVar10 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0) ||
       (uVar16 = (ulonglong)(uVar10 & 0x7fe0000), (uVar10 & 0x7fe0000) != (uVar15 & 0xfffe0000)))
    goto code_r0x000141531657;
    uVar19 = (ulonglong)((uVar15 & 0x1ffff) * (int)_DAT_14abbe2e8[1]) + *_DAT_14abbe2e8;
  }
  if (uVar19 == param_3) {
    if (param_3 == 0) {
      return;
    }
    cVar9 = FUN_1450ed730(*(undefined4 *)(param_3 + 0x9c),uVar16,1,param_4);
    if (cVar9 != '\0') {
      return;
    }
  }
  else {
    if (uVar19 != 0) {
      if (*(int *)(*(longlong *)(lVar13 + 0x48) + 0xa4) != 0) {
        FUN_1400ff690(auStack_1a8,uVar19);
        JumpTo_1418950b0_1436d4a50(uRam000000014a9b3e18,0x74c3e53,auStack_1a8);
      }
      if (*(char *)(lVar13 + 0x94) == '\x01') {
        FUN_140437110(uVar19);
      }
      lVar11 = FUN_1453df200(*(undefined1 *)(uVar19 + 0x30));
      if ((lVar11 != 0) && (lRam0000000147c23500 != 0)) {
        FUN_141307e40();
      }
      FUN_140150cf0(*(undefined4 *)(uVar19 + 0x9c));
    }
    if (param_3 == 0) {
      *(undefined4 *)(lVar13 + 0x90) = 0x1ffff;
      *(undefined1 *)(lVar13 + 0x94) = 1;
      return;
    }
  }
  plVar7 = _DAT_14abbe2e8;
  uVar15 = (uint)((param_3 - *_DAT_14abbe2e8) / (ulonglong)*(uint *)(_DAT_14abbe2e8 + 1));
  uVar10 = uVar15 & 0x1ffff;
  uVar15 = uVar15 & 0x1ffff;
  uVar20 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)uVar10 * 4) & 0xfffe0000;
  iVar1 = uVar20 + uVar15;
  *(int *)(lVar13 + 0x90) = iVar1;
  *(undefined1 *)(lVar13 + 0x94) = 1;
  if (iVar1 == 0x1ffff) {
    return;
  }
  uVar10 = *(uint *)(plVar7[5] + (ulonglong)uVar10 * 4);
  if ((uVar10 & 0x7fe0000) != uVar20) {
    return;
  }
  if ((uVar10 & *(uint *)(plVar7 + 6)) != *(uint *)(plVar7 + 6)) {
    return;
  }
  if (*plVar7 == 0) {
    return;
  }
  lVar18 = *plVar7 + (ulonglong)(uVar15 * (int)plVar7[1]);
  *(undefined1 *)(lVar18 + 0x90) = 0xff;
  *(byte *)(lVar18 + 0x94) = *(byte *)(lVar18 + 0x94) & 0x3f | 0x80;
  FUN_1406e2d90(lVar18,0);
  uVar17 = *(undefined4 *)(lVar18 + 0x9c);
  lVar11 = FUN_144dd11e0(uVar17);
  if (lVar11 != 0) {
    *(uint *)(lVar11 + 0x304) = *(uint *)(lVar11 + 0x304) | 0x40100c;
    uVar17 = *(undefined4 *)(lVar18 + 0x9c);
  }
  lVar11 = FUN_144faf160(uVar17);
  if (lVar11 == 0) {
    in_stack_fffffffffffffde0 = CONCAT31((int3)(in_stack_fffffffffffffde0 >> 8),1);
    FUN_14052a0c0(_DAT_14ab56e30,lVar18,*(undefined2 *)(lVar18 + 0xc0),0x25,1,
                  in_stack_fffffffffffffde0,1,0,5);
    lVar11 = FUN_144faf160(*(undefined4 *)(lVar18 + 0x9c));
    if (lVar11 == 0) goto code_r0x0001415319c3;
  }
  FUN_1415320b0(*(undefined8 *)(*(longlong *)(lVar13 + 0x40) + 0x68),*(undefined4 *)(lVar13 + 0xa0),
                &fStack_1e8);
  auVar4._4_12_ = auStack_1e4;
  auVar4._0_4_ = fStack_1e8;
  auVar5._4_4_ = fStack_1d4;
  auVar5._0_4_ = fStack_1d8;
  auVar5._8_8_ = uStack_1d0;
  auVar6._8_4_ = fStack_1c0;
  auVar6._0_8_ = uStack_1c8;
  auVar6._12_4_ = fStack_1bc;
  auVar46._4_4_ = fStack_1c0;
  auVar46._0_4_ = fStack_1c0;
  auVar46._8_4_ = fStack_1c0;
  auVar46._12_4_ = fStack_1c0;
  auVar22 = vblendps_avx(auVar4,auVar5,2);
  auVar25 = vblendps_avx(auVar4,auVar5,3);
  auVar22 = vblendps_avx(auVar6,auVar22,3);
  auVar25 = vblendps_avx(auVar25,auVar6,2);
  auVar26 = vshufps_avx(auVar22,auVar22,0x49);
  auVar28 = vshufps_avx(auVar22,auVar22,0x92);
  auVar24 = vshufps_avx(auVar22,auVar22,0x24);
  auVar25 = vshufps_avx(auVar25,auVar25,9);
  auVar30._0_4_ = auVar28._0_4_ + auVar26._0_4_;
  auVar30._4_4_ = auVar28._4_4_ + auVar26._4_4_;
  auVar30._8_4_ = auVar28._8_4_ + auVar26._8_4_;
  auVar30._12_4_ = auVar28._12_4_ + auVar26._12_4_;
  auVar27._0_4_ = auVar30._0_4_ + auVar24._0_4_;
  auVar27._4_4_ = auVar30._4_4_ + auVar24._4_4_;
  auVar27._8_4_ = auVar30._8_4_ + auVar24._8_4_;
  auVar27._12_4_ = auVar30._12_4_ + auVar24._12_4_;
  auVar22 = vsubps_avx(auVar22,auVar30);
  auVar22 = vblendps_avx(auVar22,auVar27,8);
  auVar31._0_4_ = auVar22._0_4_ + 1.0;
  auVar31._4_4_ = auVar22._4_4_ + 1.0;
  auVar31._8_4_ = auVar22._8_4_ + 1.0;
  auVar31._12_4_ = auVar22._12_4_ + 1.0;
  auVar22 = vrsqrtps_avx(auVar31);
  fVar29 = auVar22._0_4_;
  fVar33 = auVar22._4_4_;
  fVar35 = auVar22._8_4_;
  fVar3 = auVar22._12_4_;
  auVar22 = vblendps_avx(auVar5,auVar6,3);
  fVar34 = (float)((ulonglong)uStack_1c8 >> 0x20);
  auVar22 = vshufps_avx(auVar22,auVar4,0x12);
  auVar43._0_4_ = auVar22._0_4_ + auVar25._0_4_;
  auVar43._4_4_ = auVar22._4_4_ + auVar25._4_4_;
  auVar43._8_4_ = auVar22._8_4_ + auVar25._8_4_;
  auVar43._12_4_ = auVar22._12_4_ + auVar25._12_4_;
  auVar4 = vsubps_avx(auVar22,auVar25);
  fVar23 = (float)((ulonglong)uStack_1d0 >> 0x20);
  auVar39._0_4_ = ((-(fVar29 * fVar29 * auVar31._0_4_ * 0.5) + 0.5) * fVar29 + fVar29) * 0.5;
  auVar39._4_4_ = ((-(fVar33 * fVar33 * auVar31._4_4_ * 0.5) + 0.5) * fVar33 + fVar33) * 0.5;
  auVar39._8_4_ = ((-(fVar35 * fVar35 * auVar31._8_4_ * 0.5) + 0.5) * fVar35 + fVar35) * 0.5;
  auVar39._12_4_ = ((-(fVar3 * fVar3 * auVar31._12_4_ * 0.5) + 0.5) * fVar3 + fVar3) * 0.5;
  auVar22 = vblendps_avx(auVar43,auVar4,1);
  auVar25 = vblendps_avx(auVar43,auVar4,2);
  auVar28 = vshufps_avx(auVar43,auVar4,0xa1);
  auVar24 = vshufps_avx(auVar22,auVar22,0x18);
  auVar26 = vshufpd_avx(auVar25,auVar25,1);
  auVar22 = vblendps_avx(auVar28,auVar31,4);
  auVar25 = vblendps_avx(auVar24,auVar31,1);
  auVar26 = vblendps_avx(auVar26,auVar31,2);
  auVar28 = vblendps_avx(auVar4,auVar31,8);
  auVar24._0_4_ =
       fStack_1e8 * fStack_1e8 + fStack_1d8 * fStack_1d8 + (float)uStack_1c8 * (float)uStack_1c8;
  auVar24._4_4_ = auStack_1e4._0_4_ * auStack_1e4._0_4_ + fStack_1d4 * fStack_1d4 + fVar34 * fVar34;
  auVar24._8_4_ =
       auStack_1e4._4_4_ * auStack_1e4._4_4_ +
       (float)uStack_1d0 * (float)uStack_1d0 + fStack_1c0 * fStack_1c0;
  auVar24._12_4_ = auStack_1e4._8_4_ * auStack_1e4._8_4_ + fVar23 * fVar23 + fStack_1bc * fStack_1bc
  ;
  auVar36._0_4_ = auVar39._0_4_ * auVar25._0_4_;
  auVar36._4_4_ = auVar39._0_4_ * auVar25._4_4_;
  auVar36._8_4_ = auVar39._0_4_ * auVar25._8_4_;
  auVar36._12_4_ = auVar39._0_4_ * auVar25._12_4_;
  auVar25 = vshufps_avx(auVar39,auVar39,0x55);
  auVar42._0_4_ = auVar25._0_4_ * auVar26._0_4_;
  auVar42._4_4_ = auVar25._4_4_ * auVar26._4_4_;
  auVar42._8_4_ = auVar25._8_4_ * auVar26._8_4_;
  auVar42._12_4_ = auVar25._12_4_ * auVar26._12_4_;
  auVar25 = vshufps_avx(auVar39,auVar39,0xaa);
  auVar26 = vshufps_avx(auVar39,auVar39,0xff);
  auVar44._0_4_ = auVar25._0_4_ * auVar22._0_4_;
  auVar44._4_4_ = auVar25._4_4_ * auVar22._4_4_;
  auVar44._8_4_ = auVar25._8_4_ * auVar22._8_4_;
  auVar44._12_4_ = auVar25._12_4_ * auVar22._12_4_;
  auVar32._0_4_ = auVar26._0_4_ * auVar28._0_4_;
  auVar32._4_4_ = auVar26._4_4_ * auVar28._4_4_;
  auVar32._8_4_ = auVar26._8_4_ * auVar28._8_4_;
  auVar32._12_4_ = auVar26._12_4_ * auVar28._12_4_;
  auVar40._4_4_ = fStack_1e8;
  auVar40._0_4_ = fStack_1e8;
  auVar40._8_4_ = fStack_1e8;
  auVar40._12_4_ = fStack_1e8;
  auVar45._4_4_ = fStack_1d4;
  auVar45._0_4_ = fStack_1d4;
  auVar45._8_4_ = fStack_1d4;
  auVar45._12_4_ = fStack_1d4;
  auVar22 = vcmpps_avx(auVar40,auVar45,1);
  auVar25 = vcmpps_avx(auVar45,auVar46,1);
  auVar26 = vcmpps_avx(auVar40,auVar46,1);
  auVar22 = vblendvps_avx(auVar36,auVar42,auVar22);
  auVar41._0_4_ = auVar26._0_4_ & auVar25._0_4_;
  auVar41._4_4_ = auVar26._4_4_ & auVar25._4_4_;
  auVar41._8_4_ = auVar26._8_4_ & auVar25._8_4_;
  auVar41._12_4_ = auVar26._12_4_ & auVar25._12_4_;
  auVar22 = vblendvps_avx(auVar22,auVar44,auVar41);
  auVar25 = vcmpps_avx(ZEXT416(0),auVar27,1);
  auVar28._0_4_ = auVar25._0_4_;
  auVar28._4_4_ = auVar28._0_4_;
  auVar28._8_4_ = auVar28._0_4_;
  auVar28._12_4_ = auVar28._0_4_;
  auStack_1a8 = vblendvps_avx(auVar22,auVar32,auVar28);
  auVar37._8_4_ = 0x42000000;
  auVar37._0_8_ = 0x4200000042000000;
  auVar37._12_4_ = 0x42000000;
  auVar22 = vrcpps_avx(auVar37);
  fVar29 = auVar22._0_4_;
  fVar33 = auVar22._4_4_;
  fVar34 = auVar22._8_4_;
  fVar35 = auVar22._12_4_;
  auVar25._0_4_ = ((-(fVar29 * 32.0) + 1.0) * fVar29 + fVar29) * auStack_1b8._0_4_;
  auVar25._4_4_ = ((-(fVar33 * 32.0) + 1.0) * fVar33 + fVar33) * auStack_1b8._4_4_;
  auVar25._8_4_ = ((-(fVar34 * 32.0) + 1.0) * fVar34 + fVar34) * auStack_1b8._8_4_;
  auVar25._12_4_ = ((-(fVar35 * 32.0) + 1.0) * fVar35 + fVar35) * auStack_1b8._12_4_;
  auVar22 = vroundps_avx(auVar25,3);
  auVar38._0_4_ = -(auVar22._0_4_ * 32.0) + auStack_1b8._0_4_;
  auVar38._4_4_ = -(auVar22._4_4_ * 32.0) + auStack_1b8._4_4_;
  auVar38._8_4_ = -(auVar22._8_4_ * 32.0) + auStack_1b8._8_4_;
  auVar38._12_4_ = -(auVar22._12_4_ * 32.0) + auStack_1b8._12_4_;
  auVar26._0_4_ = (int)auVar22._0_4_;
  auVar26._4_4_ = (int)auVar22._4_4_;
  auVar26._8_4_ = (int)auVar22._8_4_;
  auVar26._12_4_ = (int)auVar22._12_4_;
  auVar25 = vpackssdw_avx(auVar26,auVar26);
  auVar26 = vrsqrtps_avx(auVar24);
  auVar22 = vblendps_avx(auStack_1b8,auVar38,3);
  auStack_198 = vinsertps_avx(auVar22,auVar25,0x30);
  fVar29 = auVar26._0_4_;
  fVar33 = auVar26._4_4_;
  fVar34 = auVar26._8_4_;
  fVar35 = auVar26._12_4_;
  auVar22._8_4_ = 0x800000;
  auVar22._0_8_ = 0x80000000800000;
  auVar22._12_4_ = 0x800000;
  auVar22 = vcmpps_avx(auVar22,auVar24,2);
  auStack_188._0_4_ =
       auVar22._0_4_ &
       (uint)(((-(fVar29 * fVar29 * auVar24._0_4_ * 0.5) + 0.5) * fVar29 + fVar29) * auVar24._0_4_);
  auStack_188._4_4_ =
       auVar22._4_4_ &
       (uint)(((-(fVar33 * fVar33 * auVar24._4_4_ * 0.5) + 0.5) * fVar33 + fVar33) * auVar24._4_4_);
  auStack_188._8_4_ =
       auVar22._8_4_ &
       (uint)(((-(fVar34 * fVar34 * auVar24._8_4_ * 0.5) + 0.5) * fVar34 + fVar34) * auVar24._8_4_);
  auStack_188._12_4_ =
       auVar22._12_4_ &
       (uint)(((-(fVar35 * fVar35 * auVar24._12_4_ * 0.5) + 0.5) * fVar35 + fVar35) * auVar24._12_4_
             );
  FUN_1402897c0(lVar11,0,auStack_1a8,1,1,in_stack_fffffffffffffde0 & 0xffffff00,0);
  *(undefined1 *)(lVar11 + 0xbb) = 1;
  *(undefined1 *)(lVar11 + 0xbe) = 0;
  *(undefined1 *)(lVar11 + 0xc2) = 1;
  *(byte *)(lVar11 + 0xd2) = *(byte *)(lVar11 + 0xd2) | 8;
code_r0x0001415319c3:
  FUN_145218c30(lVar18);
  bVar8 = *(byte *)(lVar13 + 0x94);
  if (bVar8 == 1) {
    piVar21 = (int *)(*(longlong *)(lVar13 + 0x48) + 0xa8);
    if (*(int *)(*(longlong *)(lVar13 + 0x40) + 0x7c) != 0) {
      piVar21 = (int *)(*(longlong *)(lVar13 + 0x40) + 0x7c);
    }
    iVar1 = *piVar21;
    if ((iVar1 != -0x442a8413) && (iVar1 != 0)) {
      uVar17 = *(undefined4 *)(lVar18 + 0x9c);
      cVar9 = FUN_144f9f020(uVar17);
      if (cVar9 == '\0') {
        lVar11 = FUN_140651480(_DAT_14ab56e30,lVar18,0x33,0,1,5);
        if (lVar11 != 0) {
          piVar21 = (int *)(lVar11 + 0x1fU & 0xfffffffffffffff0);
          if (*(code **)(lVar11 + 0x70) != (code *)0x0) {
            (**(code **)(lVar11 + 0x70))(piVar21);
          }
          if (piVar21 != (int *)0x0) {
            *piVar21 = iVar1;
            *(longlong *)(piVar21 + 2) = lVar18;
          }
          *(code **)(lVar11 + 0x60) = FUN_142bed2b0;
          *(code **)(lVar11 + 0x68) = FUN_1408d04c0;
          *(code **)(lVar11 + 0x70) = NoOp_140004380;
        }
      }
      else {
        uVar14 = FUN_1454bc500(uVar17);
        FUN_140ac0a80(uVar14,iVar1);
        FUN_140ac0b10(uVar14,0,0,0);
      }
      *(undefined1 *)(lVar13 + 0xf2) = 1;
      bVar8 = *(byte *)(lVar13 + 0x94);
    }
  }
  if ((((bVar8 & 1) == 0) && (lVar11 = FUN_144e258f0(param_3), lVar11 != 0)) &&
     (*(int *)(lVar11 + 0x10) != 0)) {
    FUN_1415325d0(lVar11,0xffffffff00000000);
    *(byte *)(lVar11 + 0x1bb) = *(byte *)(lVar11 + 0x1bb) & 0xdf;
  }
  uVar17 = *(undefined4 *)(lVar18 + 0x9c);
  cVar9 = FUN_1451a3890(uVar17);
  if (cVar9 == '\0') {
    lVar11 = FUN_140651480(_DAT_14ab56e30,lVar18,0x21,0,1,5);
    if (lVar11 != 0) {
      uVar16 = lVar11 + 0x1fU & 0xfffffffffffffff0;
      if (*(code **)(lVar11 + 0x70) != (code *)0x0) {
        (**(code **)(lVar11 + 0x70))(uVar16);
      }
      if (uVar16 != 0) {
        *(longlong *)(uVar16 + 8) = lVar18;
      }
      *(code **)(lVar11 + 0x60) = FUN_142bed300;
      *(code **)(lVar11 + 0x68) = FUN_1408d04c0;
      *(code **)(lVar11 + 0x70) = NoOp_140004380;
    }
  }
  else {
    lVar11 = FUN_1450da490(uVar17);
    InitObject_VTable_146529478_140d0f0c0(auStack_1a8,lVar11 + 0xda8);
    uStack_14c = 0x461c4000;
    FUN_141a09da0(lVar11,auStack_1a8);
  }
  if (*(longlong *)(lVar13 + 0x48) != 0) {
    FUN_141532300(lVar13,lVar18,*(longlong *)(lVar13 + 0x48) + 0x48,lVar13 + 0x108,0xffffffff,
                  *(undefined1 *)(lVar13 + 0xf4));
  }
  FUN_141531f10(*(undefined8 *)(lVar13 + 0x40),*(undefined4 *)(lVar13 + 0x90),lVar18);
  lVar11 = *(longlong *)(lVar13 + 0x40);
  if (*(short *)(lVar11 + 0x70) != 0) {
    uVar15 = 0;
    do {
      lVar12 = FUN_145520210(*(undefined8 *)(lVar11 + 0x68),uVar15);
      lVar2 = *(longlong *)(lVar12 + 0x70);
      if ((lVar2 != 0) && (lVar12 = FUN_140d39360(*(undefined8 *)(lVar12 + 0x40)), lVar12 != 0)) {
        FUN_141532300(lVar13,lVar12,lVar2 + 0x10,lVar13 + 0x108,uVar15,1);
        FUN_141531f10(*(undefined8 *)(lVar13 + 0x40),*(undefined4 *)(lVar13 + 0x90),lVar12);
        lVar11 = *(longlong *)(lVar13 + 0x40);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(ushort *)(lVar11 + 0x70));
  }
  lVar11 = FUN_141531ea0(lVar18);
  if (lVar11 != 0) {
    FUN_141531e50(lVar11,lVar13);
    lVar13 = FUN_1453df200(*(undefined1 *)(lVar18 + 0x30));
    if ((lVar13 != 0) && (lRam0000000147c23500 != 0)) {
      FUN_145501700(lRam0000000147c23500,lVar18,0,1);
    }
  }
  lVar13 = FUN_144e29d40(*(undefined4 *)(lVar18 + 0x9c));
  if (lVar13 != 0) {
    *(byte *)(lVar13 + 0x6b) = *(byte *)(lVar13 + 0x6b) & 0xfb;
  }
  return;
}

