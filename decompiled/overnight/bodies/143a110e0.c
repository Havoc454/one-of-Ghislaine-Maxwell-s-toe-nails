/* 143a110e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143a110e0(longlong *param_1,longlong param_2)

{
  ulonglong *puVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  char cVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar16;
  ulonglong uVar17;
  float fVar18;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar24 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  
  lVar4 = *param_1;
  FUN_14206c360();
  puVar1 = (ulonglong *)(param_2 + 0x218);
  *(undefined4 *)(param_2 + 0x19c) = *(undefined4 *)(lVar4 + 0x114);
  FUN_144e52400(puVar1);
  uVar12 = *(undefined8 *)(lVar4 + 0x28);
  *(undefined8 *)(param_2 + 0x180) = *(undefined8 *)(lVar4 + 0x20);
  *(undefined8 *)(param_2 + 0x188) = uVar12;
  *(undefined4 *)(param_2 + 0x150) = 0x7fc00000;
  *(undefined4 *)(param_2 + 0x154) = 0x7fc00000;
  *(undefined4 *)(param_2 + 0x158) = 0x7fc00000;
  *(undefined4 *)(param_2 + 0x15c) = 0x7fc00000;
  uVar12 = *(undefined8 *)(lVar4 + 0xc0);
  *(undefined8 *)(param_2 + 0x138) = *(undefined8 *)(lVar4 + 0xb8);
  *(undefined8 *)(param_2 + 0x140) = uVar12;
  *(undefined1 (*) [32])(param_2 + 0x160) = ZEXT832(0);
  bVar7 = *(byte *)(param_2 + 0x240);
  *(byte *)(param_2 + 0x240) = bVar7 & 0xfb;
  *(byte *)(param_2 + 0x214) = *(byte *)(lVar4 + 0x181) >> 7;
  *(undefined1 (*) [16])(param_2 + 0x1b0) = ZEXT816(0);
  *(undefined4 *)(param_2 + 0x1a0) = 0;
  *(byte *)(param_2 + 0x240) = bVar7 & 0xe3;
  FUN_1410cc750(param_2);
  fVar18 = *(float *)(lVar4 + 200);
  iVar16 = -1;
  *(float *)(param_2 + 0x1d4) = fVar18 + *(float *)(lVar4 + 0x70);
  *(undefined8 *)(param_2 + 0x1dc) = *(undefined8 *)(lVar4 + 0x74);
  *(undefined4 *)(param_2 + 0x1e4) = 0;
  *(undefined8 *)(param_2 + 0x1f8) = *(undefined8 *)(lVar4 + 0xd0);
  *(ulonglong *)(param_2 + 0x1f0) = (ulonglong)*(uint *)(lVar4 + 0xd8);
  *(float *)(param_2 + 400) = fVar18;
  *(undefined4 *)(param_2 + 0x194) = *(undefined4 *)(lVar4 + 0x84);
  iVar8 = *(int *)(param_2 + 0xc4);
  if (iVar8 != 6) {
    uVar17 = (*puVar1 & 0xffffffff) * 0x5cdcfaa7 + (*puVar1 >> 0x20);
    iVar16 = (int)((longlong)(ulonglong)((uint)uVar17 & 0x7fffffff) %
                  (longlong)(iRam000000014abb32a8 + 1)) + _DAT_14abbef40;
    *puVar1 = uVar17;
  }
  *(int *)(param_2 + 0x198) = iVar16;
  *(undefined4 *)(param_2 + 0x1d8) = *(undefined4 *)(lVar4 + 0x90);
  *(undefined2 *)(param_2 + 0x1ce) = 0;
  *(undefined4 *)(param_2 + 0x1ec) = 0x3f800000;
  lVar15 = lRam000000014a9b33c0;
  uVar17 = *(ulonglong *)(param_2 + 0xa8);
  uVar9 = *(uint *)(lRam000000014a9b33c0 + 0x18);
  uVar10 = *(ulonglong *)(lRam000000014a9b33c0 + 0x10) & uVar17;
  if (uVar9 <= uVar10) {
    uVar10 = 0;
  }
  uVar3 = *(uint *)(lRam000000014a9b33c0 + 0x1c);
  lVar14 = *(longlong *)(lRam000000014a9b33c0 + 0x20);
  lVar11 = FUN_1404e1500(*(undefined4 *)(lVar14 + 0x40 + uVar10 * uVar3));
  if (lVar11 != 0) {
    fVar18 = *(float *)(lVar11 + 0xc);
    fVar21 = *(float *)(lVar11 + 0x10);
    lVar11 = (*(ulonglong *)(param_2 + 0x218) & 0xffffffff) * 0x5cdcfaa7 +
             (*(ulonglong *)(param_2 + 0x218) >> 0x20);
    *(longlong *)(param_2 + 0x218) = lVar11;
    *(float *)(param_2 + 0x1ec) =
         (float)((uint)lVar11 & 0x7fffff) * (fVar21 - fVar18) * 1.1920929e-07 + fVar18;
  }
  fVar18 = *(float *)(lVar4 + 0x8c);
  if ((fVar18 != 0.0) || (NAN(fVar18))) {
code_r0x000143a0adf1:
    *(float *)(param_2 + 0xdc) = fVar18;
  }
  else {
    auVar19 = vminss_avx(ZEXT416(*(uint *)(lVar4 + 0x88)),
                         ZEXT416((uint)(1.0 / fRam000000014ab56388 + *(float *)(param_2 + 0xd8))));
    *(int *)(param_2 + 0xdc) = auVar19._0_4_;
    uVar17 = uVar17 & *(ulonglong *)(lVar15 + 0x10);
    if (uVar9 <= uVar17) {
      uVar17 = 0;
    }
    puVar13 = (undefined4 *)FUN_1404e1520(*(undefined4 *)(lVar14 + 0x40 + uVar17 * uVar3));
    if (puVar13 != (undefined4 *)0x0) {
      if (iVar8 - 7U < 4) {
        lVar15 = FUN_1406f2960(puVar13[1]);
      }
      else {
        if (iVar8 != 6) goto code_r0x000143a0adf9;
        lVar15 = FUN_1404e1550(*puVar13);
      }
      if ((lVar15 != 0) && (lVar15 = FUN_1404e1660(*(undefined4 *)(lVar15 + 8)), lVar15 != 0)) {
        fVar18 = -(*(float *)(lVar15 + 0x18) + *(float *)(param_2 + 0xe0));
        goto code_r0x000143a0adf1;
      }
    }
  }
code_r0x000143a0adf9:
  *(undefined4 *)(param_2 + 0x1e8) = 0;
  *(byte *)(param_2 + 0x240) = *(byte *)(param_2 + 0x240) & 0xfe;
  *(longlong *)(param_2 + 0x238) = param_2;
  if ((*(byte *)(lVar4 + 0x181) & 4) != 0) {
    *(undefined4 *)(param_2 + 0x1d4) = 0x7f7fffff;
  }
  if (*(longlong *)(lVar4 + 0xd0) != 0) {
    *(byte *)(param_2 + 0x124) = *(byte *)(param_2 + 0x124) | 0xc0;
    uVar2 = *(undefined4 *)(lVar4 + 0x74);
    *(undefined4 *)(param_2 + 0xd0) = uVar2;
    *(undefined4 *)(param_2 + 0x1dc) = uVar2;
  }
  lVar15 = *(longlong *)(lVar4 + 0x40);
  if (lVar15 != 0) {
    if ((*(uint *)(lVar15 + 0xb0) >> 10 & 1) == 0) {
      *(uint *)(lVar15 + 0xb0) = *(uint *)(lVar15 + 0xb0) | 0x400;
      lVar15 = *(longlong *)(lVar4 + 0x40);
      if (((*(longlong *)(lVar4 + 0xe0) != 0) && (lVar15 != 0)) &&
         (*(char *)(lVar15 + 0x30) == '\x03')) {
        FUN_143332f30(lVar15);
        lVar15 = *(longlong *)(lVar4 + 0x40);
      }
    }
    if (*(char *)(lVar15 + 0x30) == '\x03') {
      uVar2 = *(undefined4 *)(lVar15 + 0x9c);
      cVar6 = FUN_1451e64e0(uVar2);
      if (cVar6 == '\0') {
        lVar14 = FUN_140651480(_DAT_14ab56e30,lVar15,0x15,0,1,5);
        if (lVar14 != 0) {
          uVar17 = lVar14 + 0x1fU & 0xfffffffffffffff0;
          if (*(code **)(lVar14 + 0x70) != (code *)0x0) {
            (**(code **)(lVar14 + 0x70))(uVar17);
          }
          if (uVar17 != 0) {
            *(longlong *)(uVar17 + 8) = lVar15;
          }
          *(code **)(lVar14 + 0x60) = FUN_143a0b2a0;
          *(code **)(lVar14 + 0x68) = FUN_1408d04c0;
          *(code **)(lVar14 + 0x70) = NoOp_140004380;
        }
      }
      else {
        uVar12 = FUN_145049640(uVar2);
        FUN_1411c7bc0(*(undefined8 *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x4b0),uVar12);
      }
    }
    *(byte *)(param_2 + 0x124) = *(byte *)(param_2 + 0x124) | 0x20;
    if ((*(byte *)(lVar4 + 0x181) & 8) != 0) {
      (**(code **)(**(longlong **)(lVar4 + 0x40) + 0x230))(*(longlong **)(lVar4 + 0x40),auStack_68);
      auVar19 = vsubps_avx(auStack_58,auStack_68);
      fVar18 = auVar19._0_4_ * 0.5;
      fVar21 = auVar19._4_4_ * 0.5;
      fVar22 = auVar19._8_4_ * 0.5;
      fVar23 = auVar19._12_4_ * 0.5;
      auVar19._0_4_ = fVar18 * fVar18;
      auVar19._4_4_ = fVar21 * fVar21;
      auVar19._8_4_ = fVar22 * fVar22;
      auVar19._12_4_ = fVar23 * fVar23;
      auVar19 = vblendps_avx(auVar19,ZEXT816(0),8);
      auVar19 = vhaddps_avx(auVar19,auVar19);
      auVar5 = vhaddps_avx(auVar19,auVar19);
      auVar19 = vrsqrtps_avx(auVar5);
      fVar18 = auVar19._0_4_;
      fVar21 = auVar19._4_4_;
      fVar22 = auVar19._8_4_;
      fVar23 = auVar19._12_4_;
      auVar24._8_4_ = 0x800000;
      auVar24._0_8_ = 0x80000000800000;
      auVar24._12_4_ = 0x800000;
      auVar19 = vcmpps_avx(auVar24,auVar5,2);
      auVar20._0_4_ =
           auVar19._0_4_ &
           (uint)(auVar5._0_4_ * 1000.0 *
                 ((-(fVar18 * fVar18 * auVar5._0_4_ * 0.5) + 0.5) * fVar18 + fVar18));
      auVar20._4_4_ =
           auVar19._4_4_ &
           (uint)(auVar5._4_4_ * 1000.0 *
                 ((-(fVar21 * fVar21 * auVar5._4_4_ * 0.5) + 0.5) * fVar21 + fVar21));
      auVar20._8_4_ =
           auVar19._8_4_ &
           (uint)(auVar5._8_4_ * 1000.0 *
                 ((-(fVar22 * fVar22 * auVar5._8_4_ * 0.5) + 0.5) * fVar22 + fVar22));
      auVar20._12_4_ =
           auVar19._12_4_ &
           (uint)(auVar5._12_4_ * 1000.0 *
                 ((-(fVar23 * fVar23 * auVar5._12_4_ * 0.5) + 0.5) * fVar23 + fVar23));
      auVar19 = vshufps_avx(auVar20,auVar20,0xff);
      uVar12 = vmovlps_avx(auVar19);
      *(undefined8 *)(param_2 + 0xd8) = uVar12;
    }
  }
  bVar7 = *(byte *)(lVar4 + 0x180);
  if (((bVar7 & 1) != 0) || ((*(byte *)(lVar4 + 0x181) & 2) != 0)) {
    *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) | 0x40;
    bVar7 = *(byte *)(lVar4 + 0x180);
  }
  if ((bVar7 & 2) != 0) {
    *(byte *)(param_2 + 0x126) = *(byte *)(param_2 + 0x126) | 0x80;
    bVar7 = *(byte *)(lVar4 + 0x180);
  }
  if ((bVar7 & 4) != 0) {
    *(byte *)(param_2 + 0x127) = *(byte *)(param_2 + 0x127) | 1;
    bVar7 = *(byte *)(lVar4 + 0x180);
  }
  if ((bVar7 & 8) != 0) {
    *(byte *)(param_2 + 0x125) = *(byte *)(param_2 + 0x125) | 4;
    bVar7 = *(byte *)(lVar4 + 0x180);
  }
  if ((bVar7 & 0x10) != 0) {
    *(byte *)(param_2 + 0x125) = *(byte *)(param_2 + 0x125) | 2;
    bVar7 = *(byte *)(lVar4 + 0x180);
  }
  if ((bVar7 & 0x20) != 0) {
    *(byte *)(param_2 + 0x125) = *(byte *)(param_2 + 0x125) | 8;
  }
  bVar7 = *(byte *)(lVar4 + 0x181);
  if ((bVar7 & 2) != 0) {
    *(byte *)(param_2 + 0x125) = *(byte *)(param_2 + 0x125) | 0x10;
    bVar7 = *(byte *)(lVar4 + 0x181);
  }
  if ((bVar7 & 0x20) != 0) {
    *(byte *)(param_2 + 0x124) = *(byte *)(param_2 + 0x124) | 4;
  }
  bVar7 = *(byte *)(lVar4 + 0x182);
  if ((bVar7 & 1) != 0) {
    *(byte *)(param_2 + 0x127) = *(byte *)(param_2 + 0x127) | 2;
    bVar7 = *(byte *)(lVar4 + 0x182);
  }
  if ((bVar7 & 2) != 0) {
    *(byte *)(param_2 + 0x127) = *(byte *)(param_2 + 0x127) | 8;
  }
  iVar8 = *(int *)(param_2 + 0xc4);
  if (iVar8 == 5) {
    lVar15 = *(longlong *)(lVar4 + 0x40);
    if (lVar15 != 0) {
      if (*(char *)(lVar15 + 0x30) == '\x02') {
        FUN_144876d70(lVar4);
        iVar8 = *(int *)(param_2 + 0xc4);
        goto code_r0x000143a0b12d;
      }
code_r0x000143a0b13e:
      if (*(char *)(lVar15 + 0x30) == '\x02') goto code_r0x000143a0b16e;
    }
code_r0x000143a0b144:
    uVar12 = AllocateGameMemory16(400);
    InitObject_VTable_1465fa6f0_1420daf00(uVar12);
    *(undefined8 *)(param_2 + 0x1c0) = uVar12;
    FUN_141b8e140(uVar12,param_2,lVar4);
  }
  else {
code_r0x000143a0b12d:
    if (4 < iVar8 - 6U) {
      lVar15 = *(longlong *)(lVar4 + 0x40);
      if (lVar15 != 0) goto code_r0x000143a0b13e;
      goto code_r0x000143a0b144;
    }
  }
code_r0x000143a0b16e:
  *(byte *)(param_2 + 0x124) = *(byte *)(param_2 + 0x124) | 1;
  FUN_1418c9170(param_2,*(undefined8 *)(lVar4 + 0x130),0);
  *(undefined4 *)(param_2 + 0x1c8) = 0x1ffff;
  *(undefined2 *)(param_2 + 0x1cc) = 0xffff;
  if ((*(byte *)(param_2 + 0x125) & 4) == 0) {
    if (0xfffffffa < *(int *)(param_2 + 0xc4) - 0xbU) goto code_r0x000143a0b1c0;
  }
  else if (*(int *)(param_2 + 0xc4) != 5) goto code_r0x000143a0b1c0;
  FUN_142073650(param_2);
code_r0x000143a0b1c0:
  *(undefined1 *)(param_2 + 0x208) = 0xff;
  *(undefined1 *)(param_2 + 0x20c) = 0xff;
  *(undefined2 *)(param_2 + 0x1d0) = 0xffff;
  lVar15 = (*(ulonglong *)(param_2 + 0x218) & 0xffffffff) * 0x5cdcfaa7 +
           (*(ulonglong *)(param_2 + 0x218) >> 0x20);
  *(longlong *)(param_2 + 0x218) = lVar15;
  uVar9 = (uint)lVar15 & 0x7fffffff;
  uVar17 = (ulonglong)uRam000000014abb32ac;
  *(char *)(param_2 + 0x20d) = (char)(uVar9 % uRam000000014abb32ac);
  *(undefined1 *)(param_2 + 0x20e) = 0;
  *(byte *)(param_2 + 0x240) = *(byte *)(param_2 + 0x240) & 0xfd;
  *(undefined2 *)(param_2 + 0x230) = 0xffff;
  *(undefined4 *)(param_2 + 0x244) = *(undefined4 *)(lVar4 + 0x148);
  return uVar9 / uVar17;
}

