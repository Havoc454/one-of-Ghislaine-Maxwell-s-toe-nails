/* 1442d2020 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1442d2030(longlong param_1)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  char cVar11;
  byte bVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined8 uVar18;
  int *piVar19;
  uint uVar20;
  ulonglong uVar21;
  undefined4 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [12];
  undefined1 in_ZMM4 [64];
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  undefined1 auVar37 [64];
  float fVar38;
  float fVar39;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auVar40 [64];
  undefined1 auVar44 [16];
  undefined1 auVar45 [64];
  undefined1 auVar46 [64];
  undefined1 auVar47 [64];
  undefined8 **ppuVar48;
  undefined1 auStack_f38 [8];
  float fStack_f30;
  float fStack_f2c;
  undefined8 uStack_f28;
  undefined8 uStack_f20;
  undefined8 uStack_f18;
  undefined8 uStack_f10;
  undefined8 uStack_f08;
  undefined8 uStack_f00;
  undefined8 uStack_ef8;
  undefined8 uStack_ef0;
  undefined1 auStack_ed8 [16];
  undefined1 auStack_ec8 [16];
  longlong lStack_eb8;
  longlong lStack_eb0;
  undefined1 auStack_ea8 [16];
  undefined8 uStack_e98;
  float fStack_e90;
  undefined4 uStack_e8c;
  undefined1 auStack_e88 [16];
  undefined1 auStack_e78 [16];
  undefined1 auStack_e68 [16];
  undefined1 auStack_e58 [16];
  undefined8 *puStack_e48;
  undefined8 uStack_e40;
  undefined8 uStack_e38;
  undefined4 uStack_e30;
  ushort uStack_e2c;
  undefined2 uStack_e2a;
  undefined4 uStack_e28;
  uint uStack_e24;
  undefined1 auStack_e20 [1024];
  undefined8 uStack_a20;
  undefined8 uStack_a18;
  undefined8 uStack_a10;
  undefined8 uStack_a08;
  undefined8 uStack_a00;
  undefined8 uStack_9f8;
  undefined8 uStack_9f0;
  undefined8 uStack_9e8;
  undefined8 uStack_9e0;
  undefined8 uStack_9bb;
  undefined8 uStack_9a8;
  undefined8 uStack_9a0;
  undefined8 uStack_998;
  undefined8 uStack_990;
  undefined8 uStack_988;
  undefined8 uStack_980;
  undefined8 uStack_978;
  undefined8 uStack_970;
  undefined8 uStack_968;
  undefined8 uStack_960;
  undefined8 uStack_958;
  undefined8 uStack_950;
  undefined8 uStack_948;
  undefined8 uStack_940;
  undefined8 uStack_938;
  undefined8 uStack_930;
  undefined8 uStack_928;
  undefined8 uStack_918;
  undefined1 auStack_910 [104];
  undefined8 uStack_8a8;
  undefined1 auStack_89c [16];
  uint uStack_874;
  undefined2 uStack_86c;
  undefined1 uStack_86a;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4ab;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined4 uStack_328;
  undefined1 auStack_320 [16];
  undefined1 *puStack_310;
  undefined1 auStack_308 [48];
  undefined8 uStack_2d8;
  undefined4 uStack_d0;
  
  FUN_1442d2060(param_1,0,0xb14f571a);
  plVar13 = (longlong *)FUN_144db7a60(*(undefined8 *)(param_1 + 0x10));
  uVar22 = *(undefined4 *)((longlong)plVar13 + 0x9c);
  lVar14 = FUN_14531ddb0(uVar22);
  if (lVar14 != 0) {
    lVar3 = *(longlong *)(param_1 + 0x50);
    uVar20 = *(uint *)(lVar3 + 0x328);
    uVar21 = (ulonglong)uVar20 & 0x1ffff;
    if ((((uVar21 == 0x1ffff) ||
         (plVar4 = *(longlong **)((ulonglong)(uVar20 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
         plVar4 == (longlong *)0x0)) ||
        (uVar2 = *(uint *)(plVar4[5] + uVar21 * 4), (uVar2 >> 0x11 & 0x3ff) != uVar20 >> 0x16)) ||
       (((uVar2 & *(uint *)(plVar4 + 6)) != *(uint *)(plVar4 + 6) || (*plVar4 == 0)))) {
      puStack_e48 = *(undefined8 **)(lVar3 + 0x30);
      uStack_e40 = *(undefined8 *)(lVar3 + 0x38);
    }
    else {
      uStack_938 = *(undefined8 **)(lVar3 + 0x60);
      uStack_930 = *(undefined8 *)(lVar3 + 0x68);
      FUN_1417b1710((ulonglong)uVar20,*(undefined8 *)(lVar3 + 0x330),&puStack_e48);
      uVar22 = *(undefined4 *)((longlong)plVar13 + 0x9c);
    }
    lVar15 = FUN_144d9fa40(uVar22);
    lVar3 = (ulonglong)((uint)bRam000000014abc3ad8 * 2) * 3;
    bVar12 = *(byte *)(lVar15 + 0x18 + lVar3);
    uVar21 = (ulonglong)bVar12;
    if (((bVar12 == 0x1e) &&
        (bVar12 = *(byte *)(lVar15 + 0x19 + lVar3), uVar21 = (ulonglong)bVar12, bVar12 == 0x1e)) &&
       ((bVar12 = *(byte *)(lVar15 + 0x1a + lVar3), uVar21 = (ulonglong)bVar12, bVar12 == 0x1e &&
        (((bVar12 = *(byte *)(lVar15 + 0x1b + lVar3), uVar21 = (ulonglong)bVar12, bVar12 == 0x1e &&
          (bVar12 = *(byte *)(lVar15 + 0x1c + lVar3), uVar21 = (ulonglong)bVar12, bVar12 == 0x1e))
         && (bVar12 = *(byte *)(lVar15 + 0x1d + lVar3), uVar21 = (ulonglong)bVar12, bVar12 == 0x1e))
        )))) {
      uVar18 = 0;
    }
    else {
      uVar18 = *(undefined8 *)(lVar15 + 0xa0 + uVar21 * 8);
    }
    cVar11 = (**(code **)(*plVar13 + 0x288))(plVar13);
    uVar22 = 0xffffffff;
    if (cVar11 != '\0') {
      uVar16 = (**(code **)(*plVar13 + 0xa8))(plVar13);
      FUN_14006e840(uVar16,&uStack_938,0x4666f78);
      uVar22 = 0xffffffff;
      if ((char)uStack_938 != '\0') {
        uVar22 = uStack_938._4_4_;
      }
    }
    FUN_14547cdc0(uVar18,&uStack_938);
    FUN_1440a9ca0(&uStack_938,uVar22,&puStack_e48);
    auVar37 = ZEXT1664(CONCAT214(uStack_e2a,CONCAT212(uStack_e2c,CONCAT48(uStack_e30,uStack_e38))));
    FUN_144e2aa90(&uStack_938);
    bVar12 = *(byte *)(param_1 + 0xf0);
    if ((bVar12 & 4) == 0) {
      auVar36 = ZEXT1664(*(undefined1 (*) [16])(param_1 + 0x60));
      lVar3 = *(longlong *)(param_1 + 8);
      if ((bVar12 & 2) != 0) {
        puStack_310 = auStack_308;
        ppuVar48 = &puStack_e48;
        uStack_f18 = 0;
        uStack_f10 = 0;
        uStack_f08 = 0;
        uStack_f00 = 0;
        uStack_ef8 = 0xffffffff00000000;
        uStack_ef0 = 0xffff;
        uStack_328 = 0;
        auStack_320._0_12_ = ZEXT412(6) << 0x40;
        auStack_320._12_4_ = 0;
        uStack_2d8 = 0x80;
        uStack_d0 = 0;
        auVar36 = ZEXT1664(in_ZMM4._0_16_);
        auVar40 = ZEXT1664(*(undefined1 (*) [16])(param_1 + 0x60));
        auVar37 = ZEXT1664(auVar37._0_16_);
        FUN_144f63ee0(ppuVar48);
        uVar20 = uStack_e24;
        auVar25 = auVar40._0_16_;
        auVar44 = auVar36._0_16_;
        auStack_e58 = auVar37._0_16_;
        if (*(char *)((longlong)puStack_e48 + 0x1e) == '\x03') {
          uStack_938 = puStack_e48;
          uStack_930 = uStack_e40;
          uStack_928 = uStack_e38;
          uStack_918 = 0x100;
          if ((ulonglong)uStack_e24 != 0) {
            if (0x100 < uStack_e24) {
              uStack_918 = (ulonglong)uStack_e24;
            }
            auVar37 = ZEXT1664(auVar44);
            auVar36 = ZEXT1664(auVar25);
            auVar40 = ZEXT1664(auStack_e58);
            Import_memcpy_145f40560(auStack_910,auStack_e20,(ulonglong)uStack_e24 << 2);
            auVar25 = auVar36._0_16_;
            auVar44 = auVar37._0_16_;
            auStack_e58 = auVar40._0_16_;
            uStack_918 = CONCAT44(uVar20,(undefined4)uStack_918);
          }
          uStack_4ab = uStack_9bb;
          uStack_4d0 = uStack_9e0;
          uStack_4f0 = uStack_a00;
          uStack_4e8 = uStack_9f8;
          uStack_4e0 = uStack_9f0;
          uStack_4d8 = uStack_9e8;
          uStack_510 = uStack_a20;
          uStack_508 = uStack_a18;
          uStack_500 = uStack_a10;
          uStack_4f8 = uStack_a08;
          uStack_498 = uStack_9a8;
          uStack_490 = uStack_9a0;
          uStack_488 = uStack_998;
          uStack_480 = uStack_990;
          uStack_478 = uStack_988;
          uStack_470 = uStack_980;
          uStack_468 = uStack_978;
          uStack_460 = uStack_970;
          uStack_458 = uStack_968;
          uStack_450 = uStack_960;
          uStack_448 = uStack_958;
          uStack_440 = uStack_950;
          uStack_438 = uStack_948;
          uStack_430 = uStack_940;
        }
        else {
          Import_memcpy_145f40560(&uStack_938,&puStack_e48,0x510);
          auVar25 = auVar40._0_16_;
          auVar44 = auVar36._0_16_;
          auStack_e58 = auVar37._0_16_;
        }
        uStack_938 = &uStack_498;
        puStack_e48 = &uStack_f18;
        uStack_e40 = 0;
        uStack_e38 = 0;
        uStack_e30 = 0xffffffff;
        uStack_e2c = 1;
        uStack_e2a = 0;
        uStack_e28 = 0;
        uStack_e24 = uStack_e24 & 0xffffff00;
        auVar37 = ZEXT1664(auVar44);
        auVar36 = ZEXT1664(auVar25);
        auVar40 = ZEXT1664(auStack_e58);
        cVar11 = FUN_1442d2cd0(param_1);
        auVar34 = auVar37._4_12_;
        if (((cVar11 != '\0') && (*(float *)(lVar3 + 0x3c) <= (float)uStack_f00)) ||
           ((*(byte *)(param_1 + 0xf0) & 1) == 0)) {
          auVar35 = ZEXT1664(CONCAT88(uStack_f10,uStack_f18));
        }
        else {
          FUN_1442d2f90(param_1,auStack_ed8,1);
          auVar44 = vinsertps_avx(auVar40._0_16_,ZEXT416((uint)auStack_ed8._8_4_),0x20);
          auVar35 = ZEXT1664(auVar44);
          FUN_1442d2f90(param_1,auStack_e68,1);
          auVar34 = auVar37._4_12_;
        }
        auVar44 = auVar40._0_16_;
        if (cVar11 != '\0') {
          uVar21 = (ulonglong)(((uint)uStack_ef8 & 0xffff) << 4);
          if (*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar21) ==
              (short)((ulonglong)uStack_ef8 >> 0x10)) {
            lVar15 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar21);
            if ((lVar15 == 0) || ((*(byte *)(lVar15 + 0x154) & 1) == 0)) {
              lVar15 = 0;
            }
            else {
              lVar15 = *(longlong *)(lVar15 + 0x48);
            }
          }
          else {
            lVar15 = 0;
          }
          piVar19 = (int *)&DAT_14abbef40;
          if ((*(byte *)(param_1 + 0xf0) & 1) != 0) {
            piVar19 = (int *)(param_1 + 0xe0);
          }
          fVar38 = (float)(uint)(_DAT_14abbef40 - *piVar19) / (*(float *)(lVar3 + 0x40) * 1000.0);
          auVar37 = ZEXT1664(CONCAT124(auVar34,fVar38));
          if (fVar38 < 1.0) {
            lVar17 = *(longlong *)(param_1 + 0x50);
            uVar20 = *(uint *)(lVar17 + 0x328);
            uVar21 = (ulonglong)uVar20 & 0x1ffff;
            if ((((uVar21 == 0x1ffff) ||
                 (plVar4 = *(longlong **)((ulonglong)(uVar20 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
                 plVar4 == (longlong *)0x0)) ||
                (uVar2 = *(uint *)(plVar4[5] + uVar21 * 4),
                (uVar2 >> 0x11 & 0x3ff) != uVar20 >> 0x16)) ||
               (((uVar2 & *(uint *)(plVar4 + 6)) != *(uint *)(plVar4 + 6) || (*plVar4 == 0)))) {
              _auStack_f38 = *(undefined1 (*) [16])(lVar17 + 0x40);
            }
            else {
              auStack_ed8 = *(undefined1 (*) [16])(lVar17 + 0x70);
              FUN_141b40fc0((ulonglong)uVar20,*(undefined8 *)(lVar17 + 0x330),auStack_f38,
                            auStack_ed8,ppuVar48);
            }
            fVar38 = *(float *)(lVar3 + 0x44);
            fVar1 = *(float *)(lVar3 + 0x48);
            fVar42 = -0.5;
            fVar39 = -0.5;
            fVar41 = -0.5;
            fVar43 = -0.5;
            auVar44._0_4_ = fVar1 * 0.0 + fVar38 * (float)auStack_f38._0_4_ + auVar35._0_4_;
            auVar44._4_4_ = fVar1 * 0.0 + fVar38 * (float)auStack_f38._4_4_ + auVar35._4_4_;
            auVar44._8_4_ = fVar1 * 1.0 + fVar38 * fStack_f30 + auVar35._8_4_;
            auVar44._12_4_ = fVar1 * 0.0 + fVar38 * fStack_f2c + auVar35._12_4_;
            auVar45 = ZEXT1664(auVar44);
            auVar44 = vsubps_avx(auVar35._0_16_,auVar44);
            fVar38 = auVar44._0_4_;
            auVar25._0_4_ = fVar38 * fVar38;
            fVar5 = auVar44._4_4_;
            auVar25._4_4_ = fVar5 * fVar5;
            fVar28 = auVar44._8_4_;
            auVar25._8_4_ = fVar28 * fVar28;
            fVar7 = auVar44._12_4_;
            auVar25._12_4_ = fVar7 * fVar7;
            auVar44 = vblendps_avx(auVar25,ZEXT816(0),8);
            auVar44 = vhaddps_avx(auVar44,auVar44);
            auVar25 = vhaddps_avx(auVar44,auVar44);
            auVar44 = vrsqrtps_avx(auVar25);
            fVar1 = auVar44._0_4_;
            fVar6 = auVar44._4_4_;
            fVar27 = auVar44._8_4_;
            fVar8 = auVar44._12_4_;
            auVar44 = vcmpps_avx(ZEXT816(0),auVar25,1);
            auVar46 = ZEXT1664(CONCAT412(auVar44._12_4_ &
                                         (uint)(((fVar8 * fVar8 * auVar25._12_4_ * -0.5 - -0.5) *
                                                 fVar8 + fVar8) * fVar7),
                                         CONCAT48(auVar44._8_4_ &
                                                  (uint)(((fVar27 * fVar27 * auVar25._8_4_ * -0.5 -
                                                          -0.5) * fVar27 + fVar27) * fVar28),
                                                  CONCAT44(auVar44._4_4_ &
                                                           (uint)(((fVar6 * fVar6 * auVar25._4_4_ *
                                                                    -0.5 - -0.5) * fVar6 + fVar6) *
                                                                 fVar5),
                                                           auVar44._0_4_ &
                                                           (uint)(((fVar1 * fVar1 * auVar25._0_4_ *
                                                                    -0.5 - -0.5) * fVar1 + fVar1) *
                                                                 fVar38)))));
            FUN_144e71130(uStack_e30);
            auVar44 = auVar46._0_16_;
            uStack_e2a = 0;
            uStack_e28 = 0;
            if (puStack_e48 != (undefined8 *)0x0) {
              Import_memset_145f40580(puStack_e48,0,(ulonglong)uStack_e2c << 6);
              auVar44 = auVar46._0_16_;
              if (uStack_e2c != 0) {
                lVar17 = 0x2a;
                uVar21 = 0;
                do {
                  uVar21 = uVar21 + 1;
                  *(undefined8 *)((longlong)puStack_e48 + lVar17 + -10) = 0xffffffff00000000;
                  *(undefined1 *)((longlong)puStack_e48 + lVar17) = 0;
                  *(undefined2 *)((longlong)puStack_e48 + lVar17 + -2) = 0xffff;
                  lVar17 = lVar17 + 0x40;
                } while (uVar21 < uStack_e2c);
              }
            }
            fVar38 = *(float *)(lVar3 + 100);
            auVar47 = ZEXT1664(CONCAT412(fVar38,CONCAT48(fVar38,CONCAT44(fVar38,fVar38))));
            auVar46 = ZEXT1664(CONCAT412(fVar38 * auVar44._12_4_ + auVar35._12_4_,
                                         CONCAT48(fVar38 * auVar44._8_4_ + auVar35._8_4_,
                                                  CONCAT44(fVar38 * auVar44._4_4_ + auVar35._4_4_,
                                                           fVar38 * auVar44._0_4_ + auVar35._0_4_)))
                              );
            uVar18 = AddressAt_4A0_144febb80(&uStack_938);
            auStack_ed8 = auVar45._0_16_;
            _auStack_f38 = auVar47._0_16_;
            auStack_ec8 = auVar46._0_16_;
            FUN_1453159b0(uVar18);
            cVar11 = FUN_1400d0610(&uStack_938,0);
            auVar44 = auVar40._0_16_;
            if (cVar11 != '\0') {
              lStack_eb8 = plVar13[0xe];
              lStack_eb0 = plVar13[0xf];
              auVar45 = ZEXT1664(CONCAT88(uStack_f10,uStack_f18));
              FUN_144dc3790(&lStack_eb8,auStack_e78);
              auVar44 = auVar40._0_16_;
              fVar28 = *(float *)(plVar13 + 10);
              fVar27 = *(float *)((longlong)plVar13 + 0x54);
              fVar7 = *(float *)(plVar13 + 0xb);
              fVar8 = *(float *)((longlong)plVar13 + 0x5c);
              auVar30 = auVar45._0_16_;
              auVar26 = vsubps_avx(auVar30,auStack_e78);
              uVar21 = (ulonglong)(((uint)uStack_ef8 & 0xffff) << 4);
              auVar29._0_4_ = fVar28 * fVar28;
              auVar29._4_4_ = fVar27 * fVar27;
              auVar29._8_4_ = fVar7 * fVar7;
              auVar29._12_4_ = fVar8 * fVar8;
              auVar25 = vblendps_avx(auVar29,ZEXT816(0),8);
              auVar25 = vhaddps_avx(auVar25,auVar25);
              auVar25 = vhaddps_avx(auVar25,auVar25);
              auVar23 = vrsqrtps_avx(auVar25);
              fVar38 = auVar23._0_4_;
              fVar1 = auVar23._4_4_;
              fVar5 = auVar23._8_4_;
              fVar6 = auVar23._12_4_;
              auVar23._0_4_ =
                   ((fVar38 * fVar38 * auVar25._0_4_ * fVar39 - fVar39) * fVar38 + fVar38) *
                   auVar26._0_4_ * fVar28;
              auVar23._4_4_ =
                   ((fVar1 * fVar1 * auVar25._4_4_ * fVar41 - fVar41) * fVar1 + fVar1) *
                   auVar26._4_4_ * fVar27;
              auVar23._8_4_ =
                   ((fVar5 * fVar5 * auVar25._8_4_ * fVar42 - fVar42) * fVar5 + fVar5) *
                   auVar26._8_4_ * fVar7;
              auVar23._12_4_ =
                   ((fVar6 * fVar6 * auVar25._12_4_ * fVar43 - fVar43) * fVar6 + fVar6) *
                   auVar26._12_4_ * fVar8;
              auVar25 = vblendps_avx(auVar23,ZEXT816(0),8);
              auVar25 = vhaddps_avx(auVar25,auVar25);
              auVar25 = vhaddps_avx(auVar25,auVar25);
              if (*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar21) ==
                  (short)((ulonglong)uStack_ef8 >> 0x10)) {
                lVar17 = *(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar21);
                if ((lVar17 == 0) || ((*(byte *)(lVar17 + 0x154) & 1) == 0)) {
                  lVar17 = 0;
                }
                else {
                  lVar17 = *(longlong *)(lVar17 + 0x48);
                }
              }
              else {
                lVar17 = 0;
              }
              if ((-0.1 < auVar25._0_4_) && (lVar15 == lVar17)) {
                auVar25 = auVar35._0_16_;
                auVar26 = vsubps_avx(auVar25,auVar30);
                fVar38 = auVar37._0_4_;
                auVar25 = vshufpd_avx(auVar25,auVar25,1);
                auVar23 = vshufpd_avx(auVar30,auVar30,1);
                auVar25 = vmaxss_avx(auVar25,auVar23);
                auVar30._0_4_ = auVar26._0_4_ * fVar38 + auVar45._0_4_;
                auVar30._4_4_ = auVar26._4_4_ * fVar38 + auVar45._4_4_;
                auVar30._8_4_ = auVar26._8_4_ * fVar38 + auVar45._8_4_;
                auVar30._12_4_ = auVar26._12_4_ * fVar38 + auVar45._12_4_;
                auVar25 = vinsertps_avx(auVar30,auVar25,0x20);
                auVar35 = ZEXT1664(auVar25);
              }
            }
          }
          auVar25 = vsubps_avx(auVar35._0_16_,auVar44);
          fVar1 = auVar25._0_4_;
          auVar26._0_4_ = fVar1 * fVar1;
          fVar5 = auVar25._4_4_;
          auVar26._4_4_ = fVar5 * fVar5;
          fVar6 = auVar25._8_4_;
          auVar26._8_4_ = fVar6 * fVar6;
          fVar28 = auVar25._12_4_;
          auVar26._12_4_ = fVar28 * fVar28;
          auVar25 = vblendps_avx(auVar26,ZEXT816(0),8);
          auVar25 = vhaddps_avx(auVar25,auVar25);
          auVar23 = vhaddps_avx(auVar25,auVar25);
          auVar25 = vrsqrtss_avx(auVar23,auVar23);
          fVar27 = auVar25._0_4_;
          auVar25 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar23,2);
          fVar38 = *(float *)(lVar3 + 0x54);
          if (fVar38 < (float)(auVar25._0_4_ &
                              (uint)(((fVar27 * fVar27 * auVar23._0_4_ * -0.5 + 0.5) * fVar27 +
                                     fVar27) * auVar23._0_4_))) {
            auVar35 = ZEXT1664(CONCAT412(fVar38 * fVar28 + auVar44._12_4_,
                                         CONCAT48(fVar38 * fVar6 + auVar44._8_4_,
                                                  CONCAT44(fVar38 * fVar5 + auVar44._4_4_,
                                                           fVar38 * fVar1 + auVar44._0_4_))));
          }
          auStack_e88 = auVar35._0_16_;
          if ((*(byte *)(param_1 + 0xf0) & 1) != 0) {
            FUN_1442d2f90(param_1,auStack_ed8,1);
            fVar28 = (_DAT_14abbef4c * *(float *)(lVar3 + 0x14)) / (*(float *)(lVar3 + 0x10) + 1.0);
            auStack_e88 = auVar35._0_16_;
            auVar44 = vsubps_avx(auStack_e88,auStack_ed8);
            fVar38 = auVar44._0_4_;
            auVar32._0_4_ = fVar38 * fVar38;
            fVar1 = auVar44._4_4_;
            auVar32._4_4_ = fVar1 * fVar1;
            fVar5 = auVar44._8_4_;
            auVar32._8_4_ = fVar5 * fVar5;
            fVar6 = auVar44._12_4_;
            auVar32._12_4_ = fVar6 * fVar6;
            auVar44 = vblendps_avx(auVar32,ZEXT816(0),8);
            auVar44 = vhaddps_avx(auVar44,auVar44);
            auVar44 = vhaddps_avx(auVar44,auVar44);
            if (fVar28 * fVar28 < auVar44._0_4_) {
              auStack_e88._0_4_ = fVar28 * fVar38 + auStack_ed8._0_4_;
              auStack_e88._4_4_ = fVar28 * fVar1 + auStack_ed8._4_4_;
              auStack_e88._8_4_ = fVar28 * fVar5 + auStack_ed8._8_4_;
              auStack_e88._12_4_ = fVar28 * fVar6 + auStack_ed8._12_4_;
            }
          }
          FUN_1442d3060(param_1,1,lVar15);
        }
        FUN_144e510e0(&puStack_e48);
        uStack_2d8 = 0x80;
        auStack_320._12_4_ = 0;
        if ((auStack_308 != puStack_310) && (puStack_310 != (undefined1 *)0x0)) {
          FreeGameMemory();
        }
        auStack_320._8_4_ = 6;
        puStack_310 = (undefined1 *)0x0;
        FUN_144f67c80();
        bVar12 = *(byte *)(param_1 + 0xf0);
      }
      if ((bVar12 & 1) != 0) {
        uVar22 = *(undefined4 *)(param_1 + 0xdc);
        bVar12 = *(byte *)(lVar3 + 0x50);
        uVar18 = *(undefined8 *)(param_1 + 0xd0);
        fVar38 = *(float *)(param_1 + 0x74) + *(float *)(param_1 + 0xd8);
        FUN_1442d2f90(param_1,&puStack_e48,1);
        lVar15 = *(longlong *)(param_1 + 0x50);
        uVar20 = *(uint *)(lVar15 + 0x328);
        uVar21 = (ulonglong)uVar20 & 0x1ffff;
        if ((((uVar21 == 0x1ffff) ||
             (plVar13 = *(longlong **)((ulonglong)(uVar20 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
             plVar13 == (longlong *)0x0)) ||
            (uVar2 = *(uint *)(plVar13[5] + uVar21 * 4), (uVar2 >> 0x11 & 0x3ff) != uVar20 >> 0x16))
           || (((uVar2 & *(uint *)(plVar13 + 6)) != *(uint *)(plVar13 + 6) || (*plVar13 == 0)))) {
          uStack_f28 = *(undefined8 *)(lVar15 + 0x30);
          uStack_f20 = *(undefined8 *)(lVar15 + 0x38);
        }
        else {
          uStack_938 = *(undefined8 **)(lVar15 + 0x60);
          uStack_930 = *(undefined8 *)(lVar15 + 0x68);
          FUN_1417b1710((ulonglong)uVar20,*(undefined8 *)(lVar15 + 0x330),&uStack_f28);
        }
        auVar10._8_8_ = uStack_e40;
        auVar10._0_8_ = puStack_e48;
        auVar9._8_8_ = uStack_f20;
        auVar9._0_8_ = uStack_f28;
        auVar44 = vsubps_avx(auVar10,auVar9);
        auVar24._0_4_ = auVar44._0_4_ * auVar44._0_4_;
        auVar24._4_4_ = auVar44._4_4_ * auVar44._4_4_;
        auVar24._8_4_ = auVar44._8_4_ * auVar44._8_4_;
        auVar24._12_4_ = auVar44._12_4_ * auVar44._12_4_;
        auVar44 = vblendps_avx(auVar24,ZEXT816(0),8);
        auVar44 = vhaddps_avx(auVar44,auVar44);
        auVar44 = vhaddps_avx(auVar44,auVar44);
        if (10000.0 <= auVar44._0_4_) {
          FUN_1442d3180(param_1);
        }
        else {
          lVar15 = *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x28);
          plVar13 = *(longlong **)(*(longlong *)(param_1 + 0x48) + 0x30);
          if (plVar13 == (longlong *)0x0) {
            auVar37 = ZEXT464(*(uint *)(lVar3 + 0x1c + (ulonglong)(*(int *)(lVar15 + 0x40) == 0) * 4
                                       ));
          }
          else {
            LOCK();
            *(int *)(plVar13 + 1) = (int)plVar13[1] + 1;
            UNLOCK();
            auVar37 = ZEXT464(*(uint *)(lVar3 + 0x1c + (ulonglong)(*(int *)(lVar15 + 0x40) == 0) * 4
                                       ));
            LOCK();
            plVar4 = plVar13 + 1;
            *(int *)plVar4 = (int)*plVar4 + -1;
            UNLOCK();
            if ((int)*plVar4 == 0) {
              (**(code **)(*plVar13 + 8))(plVar13);
              LOCK();
              piVar19 = (int *)((longlong)plVar13 + 0xc);
              *piVar19 = *piVar19 + -1;
              UNLOCK();
              if (*piVar19 == 0) {
                (**(code **)(*plVar13 + 0x10))(plVar13);
              }
            }
          }
          auVar44 = auVar37._0_16_;
          uVar20 = (uint)bVar12 << 4 | 4;
          lVar15 = *(longlong *)(*(longlong *)(param_1 + 0x48) + 0x28);
          plVar13 = *(longlong **)(*(longlong *)(param_1 + 0x48) + 0x30);
          if (plVar13 == (longlong *)0x0) {
            auVar25 = ZEXT416(*(uint *)(lVar3 + 0x24 + (ulonglong)(*(int *)(lVar15 + 0x40) != 0) * 4
                                       ));
          }
          else {
            LOCK();
            *(int *)(plVar13 + 1) = (int)plVar13[1] + 1;
            UNLOCK();
            uVar2 = *(uint *)(lVar3 + 0x24 + (ulonglong)(*(int *)(lVar15 + 0x40) != 0) * 4);
            auVar40 = ZEXT464(uVar2);
            auVar25 = ZEXT416(uVar2);
            LOCK();
            plVar4 = plVar13 + 1;
            *(int *)plVar4 = (int)*plVar4 + -1;
            UNLOCK();
            if ((int)*plVar4 == 0) {
              (**(code **)(*plVar13 + 8))(plVar13);
              auVar25 = auVar40._0_16_;
              auVar44 = auVar37._0_16_;
              LOCK();
              piVar19 = (int *)((longlong)plVar13 + 0xc);
              *piVar19 = *piVar19 + -1;
              UNLOCK();
              if (*piVar19 == 0) {
                (**(code **)(*plVar13 + 0x10))(plVar13);
                auVar25 = auVar40._0_16_;
                auVar44 = auVar37._0_16_;
              }
            }
          }
          auVar44 = vinsertps_avx(auVar44,auVar25,0x10);
          auVar37 = ZEXT1664(auVar44);
          FUN_140a19030(&uStack_938);
          uStack_86a = 1;
          uStack_e98 = uVar18;
          fStack_e90 = fVar38;
          uStack_e8c = uVar22;
          FUN_1406becb0(&uStack_938);
          auVar31._8_4_ = 0x3f800000;
          auVar31._0_8_ = 0x3f8000003f800000;
          auVar31._12_4_ = 0x3f800000;
          auVar33._8_4_ = 0x42c80000;
          auVar33._0_8_ = 0x42c8000042c80000;
          auVar33._12_4_ = 0x42c80000;
          uStack_86c = 0;
          auVar44 = vcmpps_avx(auVar37._0_16_,ZEXT416(0),0);
          auVar25 = vdivps_avx(auVar31,auVar37._0_16_);
          auVar44 = vblendvps_avx(auVar25,auVar33,auVar44);
          auStack_89c = vmovlhps_avx(ZEXT416(0),auVar44);
          uStack_874 = uVar20;
          if (*(char *)(lVar3 + 0x51) == '\x01') {
            auStack_ea8 = auVar36._0_16_;
            FUN_1424649b0(&uStack_938);
          }
          uStack_8a8 = *(undefined8 *)(param_1 + 0xe8);
          FUN_1451d3090(lVar14);
        }
      }
    }
  }
  return;
}

