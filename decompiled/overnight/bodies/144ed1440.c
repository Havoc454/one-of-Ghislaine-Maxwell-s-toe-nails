/* 144ed1440 | Ghidra decompilation */

void FUN_144ed1440(undefined8 *param_1,longlong *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  code *UNRECOVERED_JUMPTABLE;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  char cVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  longlong *plVar15;
  longlong lVar16;
  undefined8 uVar17;
  byte bVar18;
  longlong lVar19;
  byte bVar20;
  longlong *plVar21;
  ulonglong uVar22;
  longlong lVar23;
  bool bVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 uStack_60;
  undefined *puStack_50;
  undefined8 uStack_40;
  
  UNRECOVERED_JUMPTABLE = (code *)*param_1;
  if (UNRECOVERED_JUMPTABLE == FUN_140070d00) {
    *(byte *)((longlong)param_2 + 0xc56) = *(byte *)((longlong)param_2 + 0xc56) & 0xfe;
    lVar16 = *param_2;
    if (((lVar16 != 0) &&
        (((*(byte *)((longlong)param_2 + 0xc59) | *(byte *)(param_2 + 0x18b)) & 1) != 0)) &&
       (*(short *)(lVar16 + 0x40) != 0)) {
      plVar21 = param_2 + 1;
      uVar22 = 0;
      do {
        if (*(int *)(*(longlong *)(*(longlong *)(lVar16 + 0x38) + uVar22 * 8) + 0xc) == 0) {
          puStack_50 = &UNK_140070d67;
          plVar15 = (longlong *)FUN_144ed1510((int)*plVar21);
          if ((plVar15 != (longlong *)0x0) && (lVar19 = plVar15[0x12], lVar19 != 0)) {
            puStack_50 = &UNK_140070d94;
            cVar10 = FUN_144de57e0(*(undefined8 *)(lVar19 + 0x370),*(undefined2 *)(lVar19 + 0x378),5
                                  );
            if (cVar10 != '\0') {
              puStack_50 = &UNK_140070da1;
              iVar13 = (**(code **)(*plVar15 + 0x28))(plVar15);
              if (iVar13 != 0) {
                *(byte *)((longlong)param_2 + 0xc56) = *(byte *)((longlong)param_2 + 0xc56) | 1;
                break;
              }
            }
          }
        }
        uVar22 = uVar22 + 1;
        plVar21 = (longlong *)((longlong)plVar21 + 0xc);
      } while (uVar22 < *(ushort *)(lVar16 + 0x40));
    }
    if ((*(byte *)(*param_2 + 0x5b) & 2) != 0) {
      puStack_50 = &UNK_140070dbd;
      iVar13 = FUN_144e98420(param_2);
      if (iVar13 != 0) {
        uVar14 = uRam0000000149df2494;
        do {
          if (uVar14 == uRam0000000149df2490) {
            return;
          }
          LOCK();
          bVar24 = uVar14 == uRam0000000149df2494;
          if (bVar24) {
            uRam0000000149df2494 = uVar14 + 1;
          }
          else {
            uVar14 = uRam0000000149df2494;
          }
          UNLOCK();
        } while (!bVar24);
        *(int *)((ulonglong)uVar14 * 4 + 0x149df2498) = iVar13;
      }
    }
    return;
  }
  if (UNRECOVERED_JUMPTABLE == FUN_144ed1490) {
    if (param_2 != (longlong *)0x0) {
      *(byte *)((longlong)param_2 + 0xc56) = *(byte *)((longlong)param_2 + 0xc56) & 0x1f;
      uVar4 = *(ushort *)(*param_2 + 0x40);
      if (uVar4 != 0) {
        lVar16 = 0;
        do {
          uStack_40 = &UNK_144ed14c4;
          lVar19 = FUN_144ed1510(*(undefined4 *)((longlong)param_2 + lVar16 + 8));
          if (lVar19 != 0) {
            bVar9 = *(byte *)(lVar19 + 0x270);
            if ((bVar9 & 8) != 0) {
              *(byte *)((longlong)param_2 + 0xc56) = *(byte *)((longlong)param_2 + 0xc56) | 0x20;
            }
            if ((bVar9 & 0x10) != 0) {
              *(byte *)((longlong)param_2 + 0xc56) = *(byte *)((longlong)param_2 + 0xc56) | 0x40;
            }
            if ((bVar9 & 0x20) != 0) {
              *(byte *)((longlong)param_2 + 0xc56) = *(byte *)((longlong)param_2 + 0xc56) | 0x80;
            }
          }
          lVar16 = lVar16 + 0xc;
        } while ((ulonglong)uVar4 * 0xc != lVar16);
      }
    }
    return;
  }
  if (UNRECOVERED_JUMPTABLE != FUN_144ed16a0) {
                    /* WARNING: Could not recover jumptable at 0x000144ed1482. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_2);
    return;
  }
  uStack_60 = &UNK_144ed16c0;
  bVar9 = FUN_144ed1b50(param_2,0x149dd8090,1);
  if (bVar9 == 0) {
    bVar9 = 0;
  }
  else if ((ulonglong)uRam000000014856e4bc != 0) {
    lVar19 = (ulonglong)uRam000000014856e4bc * 0x730;
    lVar16 = lRam000000014856e4c0;
    do {
      uStack_60 = &UNK_144ed1913;
      bVar12 = FUN_144ed1b50(param_2,lVar16,0);
      if (bVar9 < bVar12) {
        bVar12 = bVar9;
      }
      bVar9 = bVar12;
      lVar16 = lVar16 + 0x730;
      lVar19 = lVar19 + -0x730;
    } while (lVar19 != 0);
  }
  *(byte *)(param_2 + 0x58) = bVar9;
  lVar16 = *param_2;
  bVar12 = 3;
  if (*(char *)(lVar16 + 0x57) == '\0') {
    bVar12 = bVar9;
    if ((ulonglong)uRam0000000149dd87c8 != 0) {
      lVar23 = (ulonglong)uRam0000000149dd87c8 * 0x730;
      lVar19 = lRam0000000149dd87c0;
      do {
        uStack_60 = &UNK_144ed17b1;
        bVar11 = FUN_144ed1b50(param_2,lVar19,0);
        if (bVar12 < bVar11) {
          bVar11 = bVar12;
        }
        bVar12 = bVar11;
        lVar19 = lVar19 + 0x730;
        lVar23 = lVar23 + -0x730;
      } while (lVar23 != 0);
    }
  }
  uStack_60 = &UNK_144ed16e9;
  FUN_144ed19a0();
  if (bVar9 == 0) {
    bVar11 = 0;
    bVar18 = 0;
code_r0x000144ed16f6:
    bVar9 = 0;
    bVar20 = *(byte *)((longlong)param_2 + 0xc56) & 0xfb;
  }
  else {
    uStack_60 = &UNK_144ed17e6;
    cVar10 = FUN_144eec1e0();
    if ((((byte)(bVar12 - 1) < 2) && (bVar9 < 3)) && (cVar10 == '\0')) {
      if (*(char *)(lVar16 + 0x88) == '\x01') {
        uStack_60 = &UNK_144ed1940;
        FUN_140397460();
      }
      bVar24 = false;
code_r0x000144ed1811:
      if ((2 < bVar9) || (1 < (byte)(bVar12 - 1))) {
        bVar18 = 0;
        bVar11 = 0;
        if (bVar24) goto code_r0x000144ed18d3;
        goto code_r0x000144ed182c;
      }
      bVar11 = *(byte *)(lVar16 + 0x8b) ^ 1;
      bVar18 = *(byte *)(lVar16 + 0x8a) ^ 1;
      if (bVar24) goto code_r0x000144ed18d3;
code_r0x000144ed1836:
      if (*(char *)((longlong)param_2 + 0x2c3) != '\x01') {
        bVar18 = 0;
      }
      if (*(char *)(lVar16 + 0x89) != '\0') goto code_r0x000144ed16f6;
    }
    else {
      bVar24 = bVar9 == 3;
      if ((!bVar24) || (bVar12 != 3)) goto code_r0x000144ed1811;
      bVar11 = *(byte *)(lVar16 + 0x8f) ^ 1;
      bVar18 = *(byte *)(lVar16 + 0x8e) ^ 1;
code_r0x000144ed18d3:
      if (*(char *)(lVar16 + 0x8d) != '\0') {
code_r0x000144ed182c:
        if (2 < bVar9) {
          if (*(char *)((longlong)param_2 + 0x2c3) != '\x01') {
            bVar18 = 0;
          }
          goto code_r0x000144ed16f6;
        }
        goto code_r0x000144ed1836;
      }
      if (*(char *)((longlong)param_2 + 0x2c3) != '\x01') {
        bVar18 = 0;
      }
    }
    bVar9 = 1;
    bVar20 = *(byte *)((longlong)param_2 + 0xc56) | 4;
  }
  if (bVar12 == 3) {
    cVar10 = *(char *)(lVar16 + 0x8d);
joined_r0x000144ed18a7:
    if (cVar10 == '\0') {
      *(byte *)((longlong)param_2 + 0xc56) = bVar20 | 8;
      bVar12 = 1;
      goto code_r0x000144ed1720;
    }
  }
  else if ((byte)(bVar12 - 1) < 2) {
    cVar10 = *(char *)(lVar16 + 0x89);
    goto joined_r0x000144ed18a7;
  }
  *(byte *)((longlong)param_2 + 0xc56) = bVar20 & 0xf7;
  bVar12 = 0;
code_r0x000144ed1720:
  *(byte *)((longlong)param_2 + 0x2c1) = bVar11;
  *(byte *)((longlong)param_2 + 0x2c2) = bVar18;
  *(byte *)((longlong)param_2 + 0xc57) = bVar12 & bVar9;
  uStack_60 = &UNK_144ed1744;
  cVar10 = FUN_144ed1960(*param_2,*(undefined1 *)((longlong)param_2 + 0x42a));
  if (cVar10 == '\0') {
    return;
  }
  lVar16 = FUN_144ed1b20();
  if (lVar16 == 0) {
    lVar16 = *param_2;
    if (((lVar16 != 0) && ((~*(byte *)(lVar16 + 0x5b) & 5) == 0)) &&
       (cVar10 = FUN_14035b3d0((longlong)register0x00000020 + -0x38,0xffffffff), cVar10 == '\0')) {
      JumpTo_144876d00_140a6ecb0((longlong)&uStack_40 + 4,*(undefined4 *)(*param_2 + 0x230));
      uVar17 = FUN_140a6ecc0(uStack_40._4_4_);
      FUN_140a6ed90(param_2,(longlong)&uStack_40 + 4,uVar17);
      *(byte *)(lVar16 + 0x5b) = *(byte *)(lVar16 + 0x5b) & 0xfb;
    }
    return;
  }
  if (((*(longlong *)(lVar16 + 0x2c0) != 0) &&
      (*(char *)(*(longlong *)(lVar16 + 0x2c0) + 0x30) != '\0')) &&
     (cVar10 = FUN_14035b3d0((longlong)register0x00000020 + -0x28,0xffffffff), cVar10 != '\0')) {
    FUN_14081cd30(param_2);
    if (*param_2 != 0) {
      pbVar1 = (byte *)(*param_2 + 0x5b);
      *pbVar1 = *pbVar1 | 4;
      return;
    }
  }
  lVar19 = param_2[0x49];
  uVar22 = (ulonglong)bRam0000000149e8c690;
  plVar21 = (longlong *)(lVar16 + (ulonglong)bRam0000000149e8c690 * 0x10);
  *plVar21 = param_2[0x48];
  plVar21[1] = lVar19;
  auVar3 = *(undefined1 (*) [16])(param_2 + 0x42);
  auVar26 = *(undefined1 (*) [16])(param_2 + 0x44);
  auVar29 = *(undefined1 (*) [16])(param_2 + 0x46);
  auVar27 = vblendps_avx(auVar3,auVar26,2);
  auVar27 = vblendps_avx(auVar29,auVar27,3);
  auVar28 = vshufps_avx(auVar27,auVar27,0x49);
  auVar30 = vshufps_avx(auVar27,auVar27,0x92);
  auVar31 = vshufps_avx(auVar27,auVar27,0x24);
  auVar37._0_4_ = auVar30._0_4_ + auVar28._0_4_;
  auVar37._4_4_ = auVar30._4_4_ + auVar28._4_4_;
  auVar37._8_4_ = auVar30._8_4_ + auVar28._8_4_;
  auVar37._12_4_ = auVar30._12_4_ + auVar28._12_4_;
  auVar25._0_4_ = auVar37._0_4_ + auVar31._0_4_;
  auVar25._4_4_ = auVar37._4_4_ + auVar31._4_4_;
  auVar25._8_4_ = auVar37._8_4_ + auVar31._8_4_;
  auVar25._12_4_ = auVar37._12_4_ + auVar31._12_4_;
  auVar27 = vsubps_avx(auVar27,auVar37);
  auVar27 = vblendps_avx(auVar27,auVar25,8);
  auVar35._0_4_ = auVar27._0_4_ + 1.0;
  auVar35._4_4_ = auVar27._4_4_ + 1.0;
  auVar35._8_4_ = auVar27._8_4_ + 1.0;
  auVar35._12_4_ = auVar27._12_4_ + 1.0;
  auVar27 = vrsqrtps_avx(auVar35);
  fVar5 = auVar27._0_4_;
  fVar6 = auVar27._4_4_;
  fVar7 = auVar27._8_4_;
  fVar8 = auVar27._12_4_;
  auVar27 = vblendps_avx(auVar26,auVar29,3);
  auVar27 = vshufps_avx(auVar27,auVar3,0x12);
  auVar3 = vblendps_avx(auVar3,auVar26,3);
  auVar3 = vblendps_avx(auVar3,auVar29,2);
  auVar3 = vshufps_avx(auVar3,auVar3,9);
  auVar30._0_4_ = auVar27._0_4_ + auVar3._0_4_;
  auVar30._4_4_ = auVar27._4_4_ + auVar3._4_4_;
  auVar30._8_4_ = auVar27._8_4_ + auVar3._8_4_;
  auVar30._12_4_ = auVar27._12_4_ + auVar3._12_4_;
  auVar29 = vsubps_avx(auVar27,auVar3);
  auVar32._0_4_ = ((-(fVar5 * fVar5 * auVar35._0_4_ * 0.5) + 0.5) * fVar5 + fVar5) * 0.5;
  auVar32._4_4_ = ((-(fVar6 * fVar6 * auVar35._4_4_ * 0.5) + 0.5) * fVar6 + fVar6) * 0.5;
  auVar32._8_4_ = ((-(fVar7 * fVar7 * auVar35._8_4_ * 0.5) + 0.5) * fVar7 + fVar7) * 0.5;
  auVar32._12_4_ = ((-(fVar8 * fVar8 * auVar35._12_4_ * 0.5) + 0.5) * fVar8 + fVar8) * 0.5;
  uVar2 = (undefined4)param_2[0x47];
  auVar40._4_4_ = uVar2;
  auVar40._0_4_ = uVar2;
  auVar40._8_4_ = uVar2;
  auVar40._12_4_ = uVar2;
  auVar3 = vblendps_avx(auVar30,auVar29,1);
  auVar26 = vblendps_avx(auVar30,auVar29,2);
  auVar28 = vshufps_avx(auVar30,auVar29,0xa1);
  auVar29 = vblendps_avx(auVar29,auVar35,8);
  auVar30 = vshufps_avx(auVar3,auVar3,0x18);
  auVar27 = vshufpd_avx(auVar26,auVar26,1);
  auVar3 = vblendps_avx(auVar28,auVar35,4);
  auVar26 = vblendps_avx(auVar30,auVar35,1);
  auVar27 = vblendps_avx(auVar27,auVar35,2);
  auVar36._0_4_ = auVar32._0_4_ * auVar26._0_4_;
  auVar36._4_4_ = auVar32._0_4_ * auVar26._4_4_;
  auVar36._8_4_ = auVar32._0_4_ * auVar26._8_4_;
  auVar36._12_4_ = auVar32._0_4_ * auVar26._12_4_;
  auVar26 = vshufps_avx(auVar32,auVar32,0x55);
  auVar38._0_4_ = auVar26._0_4_ * auVar27._0_4_;
  auVar38._4_4_ = auVar26._4_4_ * auVar27._4_4_;
  auVar38._8_4_ = auVar26._8_4_ * auVar27._8_4_;
  auVar38._12_4_ = auVar26._12_4_ * auVar27._12_4_;
  auVar26 = vshufps_avx(auVar32,auVar32,0xaa);
  auVar27 = vshufps_avx(auVar32,auVar32,0xff);
  auVar31._0_4_ = auVar26._0_4_ * auVar3._0_4_;
  auVar31._4_4_ = auVar26._4_4_ * auVar3._4_4_;
  auVar31._8_4_ = auVar26._8_4_ * auVar3._8_4_;
  auVar31._12_4_ = auVar26._12_4_ * auVar3._12_4_;
  auVar28._0_4_ = auVar27._0_4_ * auVar29._0_4_;
  auVar28._4_4_ = auVar27._4_4_ * auVar29._4_4_;
  auVar28._8_4_ = auVar27._8_4_ * auVar29._8_4_;
  auVar28._12_4_ = auVar27._12_4_ * auVar29._12_4_;
  uVar2 = (undefined4)param_2[0x42];
  auVar33._4_4_ = uVar2;
  auVar33._0_4_ = uVar2;
  auVar33._8_4_ = uVar2;
  auVar33._12_4_ = uVar2;
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x224);
  auVar39._4_4_ = uVar2;
  auVar39._0_4_ = uVar2;
  auVar39._8_4_ = uVar2;
  auVar39._12_4_ = uVar2;
  auVar3 = vcmpps_avx(auVar33,auVar39,1);
  auVar26 = vcmpps_avx(auVar33,auVar40,1);
  auVar3 = vblendvps_avx(auVar36,auVar38,auVar3);
  auVar29 = vcmpps_avx(auVar39,auVar40,1);
  auVar34._0_4_ = auVar26._0_4_ & auVar29._0_4_;
  auVar34._4_4_ = auVar26._4_4_ & auVar29._4_4_;
  auVar34._8_4_ = auVar26._8_4_ & auVar29._8_4_;
  auVar34._12_4_ = auVar26._12_4_ & auVar29._12_4_;
  auVar3 = vblendvps_avx(auVar3,auVar31,auVar34);
  auVar26 = vcmpps_avx(ZEXT816(0),auVar25,1);
  auVar26._4_4_ = auVar26._0_4_;
  auVar26._8_4_ = auVar26._0_4_;
  auVar26._12_4_ = auVar26._0_4_;
  auVar3 = vblendvps_avx(auVar3,auVar28,auVar26);
  fVar5 = auVar3._0_4_;
  auVar29._0_4_ = fVar5 * fVar5;
  fVar6 = auVar3._4_4_;
  auVar29._4_4_ = fVar6 * fVar6;
  fVar7 = auVar3._8_4_;
  auVar29._8_4_ = fVar7 * fVar7;
  fVar8 = auVar3._12_4_;
  auVar29._12_4_ = fVar8 * fVar8;
  auVar3 = vhaddps_avx(auVar29,auVar29);
  auVar3 = vhaddps_avx(auVar3,auVar3);
  auVar3 = vrsqrtps_avx(auVar3);
  auVar27._0_4_ = auVar3._0_4_ * fVar5 * 32767.0;
  auVar27._4_4_ = auVar3._4_4_ * fVar6 * 32767.0;
  auVar27._8_4_ = auVar3._8_4_ * fVar7 * 32767.0;
  auVar27._12_4_ = auVar3._12_4_ * fVar8 * 32767.0;
  auVar3 = vmovshdup_avx(auVar27);
  auVar26 = vshufpd_avx(auVar27,auVar27,1);
  auVar29 = vshufps_avx(auVar27,auVar27,0xff);
  *(ulonglong *)(lVar16 + 0x40 + uVar22 * 8) =
       (ulonglong)((int)auVar27._0_4_ & 0xffff) |
       (ulonglong)(uint)((int)auVar3._0_4_ << 0x10) |
       (ulonglong)((int)auVar26._0_4_ & 0xffff) << 0x20 |
       (ulonglong)(uint)(int)auVar29._0_4_ << 0x30;
  FUN_144ed2040(lVar16,param_2,uVar22);
  FUN_140071140((longlong)&uStack_60 + 4,param_2);
  *(undefined4 *)(lVar16 + 0x50 + uVar22 * 4) = uStack_60._4_4_;
  return;
}

