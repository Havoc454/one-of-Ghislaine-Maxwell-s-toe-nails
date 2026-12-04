/* 143b02b70 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000143b0432a) */
/* WARNING: Removing unreachable block (ram,0x000143b0434d) */
/* WARNING: Removing unreachable block (ram,0x000143b04356) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b02b70(longlong *param_1)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  undefined2 uVar3;
  uint uVar4;
  longlong *plVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  char cVar21;
  uint uVar22;
  int iVar23;
  undefined4 uVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  undefined8 uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [64];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [64];
  undefined1 auVar49 [16];
  undefined8 uStack_148;
  undefined8 uStack_140;
  longlong lStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [8];
  float fStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined2 uStack_b0;
  undefined1 uStack_ae;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined *puStack_50;
  undefined *puStack_40;
  undefined1 auStack_38 [8];
  
  lVar25 = *param_1;
  lVar26 = FUN_1452f7180(*(undefined4 *)(lVar25 + 0x16c));
  if (lVar26 == 0) {
    return;
  }
  uVar29 = *(ulonglong *)(lVar25 + 0x20);
  if (((uint)uVar29 >> 0x10 & 1) != 0) {
    return;
  }
  uVar22 = *(uint *)(lVar25 + 0x160);
  uVar31 = *(ulonglong *)(lVar25 + 8);
  uVar30 = (ulonglong)uVar22 & 0x1ffff;
  if ((uVar30 != 0x1ffff) &&
     (plVar5 = *(longlong **)((ulonglong)(uVar22 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar5 != (longlong *)0x0)) {
    uVar4 = *(uint *)(plVar5[5] + uVar30 * 4);
    lVar26 = 0;
    if (uVar22 >> 0x16 == (uVar4 >> 0x11 & 0x3ff) &&
        (uVar4 & *(uint *)(plVar5 + 6)) == *(uint *)(plVar5 + 6)) {
      lVar26 = (ulonglong)(uint)((int)plVar5[1] * (int)uVar30) + *plVar5;
    }
    if ((((uVar29 >> 0x20 & 1) != 0) && (lVar26 != 0)) && (*(char *)(lVar26 + 0x30) == '\x03')) {
      uVar3 = *(undefined2 *)(lVar25 + 0x22c);
      uVar24 = *(undefined4 *)(lVar25 + 0x228);
      uVar28 = FUN_14041e240(*(undefined4 *)(lVar25 + 0x2c));
      FUN_143452f30(lVar26,uVar28,uVar24,uVar3,(byte)(uVar29 >> 0x21) & 1);
      uVar29 = *(ulonglong *)(lVar25 + 8) & 0xfffffffffffffff0;
      puStack_40 = &UNK_143af305a;
      cVar21 = FUN_144f662d0(uVar29);
      if (cVar21 == '\0') {
        puStack_40 = &UNK_143af306d;
        lVar26 = FUN_1450449c0(*(undefined4 *)(uVar29 + 0x9c));
        if ((*(byte *)(lVar26 + 0x10) & 1) == 0) {
          if ((*(longlong *)(lVar25 + 0x18) != 0) &&
             ((*(byte *)(*(longlong *)(*(longlong *)(lVar25 + 0x18) + 0x10) + 0x16a) & 0x80) != 0))
          {
            uRam000000014925496c =
                 ~((int)(uRam000000014925496c - 1) >> 0x1f) & uRam000000014925496c - 1;
          }
          puStack_40 = &UNK_143af30ad;
          FUN_143af3140(lVar25);
          puStack_40 = &UNK_143af30b5;
          FUN_140437110(uVar29);
          puStack_40 = &UNK_143af30bd;
          lVar26 = FUN_1407b2900(*(undefined4 *)(lVar25 + 0x2c));
          if (((lVar26 != 0) && ((*(ulonglong *)(lVar25 + 0x20) & 0x400000) == 0)) &&
             (lVar27 = *(longlong *)(lVar25 + 0x18),
             lVar27 != 0 && *(char *)(lVar26 + 0x30) == '\x03')) {
            puStack_40 = &UNK_143af30ee;
            lVar26 = FUN_1450ab0f0(*(undefined4 *)(lVar26 + 0x9c));
            if ((lVar26 != 0) && ((*(byte *)(*(longlong *)(lVar27 + 0x10) + 0x16a) & 0x80) != 0)) {
              LOCK();
              pcVar1 = (char *)(lVar26 + 0x49);
              cVar21 = *pcVar1;
              *pcVar1 = *pcVar1 + -1;
              UNLOCK();
              if ((char)(cVar21 + -1) < '\0') {
                LOCK();
                *(char *)(lVar26 + 0x49) = *(char *)(lVar26 + 0x49) + '\x01';
                UNLOCK();
              }
            }
          }
          puStack_40 = &UNK_143af3117;
          FUN_1420767f0(lVar25);
          puStack_40 = &UNK_143af311f;
          FUN_142076860(*(undefined4 *)(lVar25 + 0x28));
          puStack_40 = &UNK_1409a01b5;
          AcquireRecursiveGameLock(0x149254908);
          if (uVar29 != 0) {
            puStack_40 = &UNK_1409a01c2;
            uVar22 = FUN_1409a0240(uVar29);
            if (uVar22 != 0xffffffff) {
              puStack_40 = &UNK_1409a01f3;
              FUN_1403663e0((ulonglong)uVar22 * 0x58 + 0x149251d00);
              lVar25 = (longlong)iRam0000000149254900;
              lVar26 = (longlong)(int)uVar22 * 0x58;
              iRam0000000149254900 = (int)(lVar25 + -1);
              lVar25 = (lVar25 + -1) * 0x58;
              uVar28 = *(undefined8 *)(lVar25 + 0x149251d00);
              uVar11 = *(undefined8 *)(lVar25 + 0x149251d08);
              uVar12 = *(undefined8 *)(lVar25 + 0x149251d10);
              uVar13 = *(undefined8 *)(lVar25 + 0x149251d18);
              uVar14 = *(undefined8 *)(lVar25 + 0x149251d20);
              uVar15 = *(undefined8 *)(lVar25 + 0x149251d28);
              uVar16 = *(undefined8 *)(lVar25 + 0x149251d30);
              uVar17 = *(undefined8 *)(lVar25 + 0x149251d38);
              uVar18 = *(undefined8 *)(lVar25 + 0x149251d40);
              uVar19 = *(undefined8 *)(lVar25 + 0x149251d48);
              uVar20 = *(undefined8 *)(lVar25 + 0x149251d50);
              *(undefined8 *)(lVar26 + 0x149251d38) = *(undefined8 *)(lVar25 + 0x149251d38);
              *(undefined8 *)(lVar26 + 0x149251d40) = uVar18;
              *(undefined8 *)(lVar26 + 0x149251d48) = uVar19;
              *(undefined8 *)(lVar26 + 0x149251d50) = uVar20;
              *(undefined8 *)(lVar26 + 0x149251d20) = uVar14;
              *(undefined8 *)(lVar26 + 0x149251d28) = uVar15;
              *(undefined8 *)(lVar26 + 0x149251d30) = uVar16;
              *(undefined8 *)(lVar26 + 0x149251d38) = uVar17;
              *(undefined8 *)(lVar26 + 0x149251d00) = uVar28;
              *(undefined8 *)(lVar26 + 0x149251d08) = uVar11;
              *(undefined8 *)(lVar26 + 0x149251d10) = uVar12;
              *(undefined8 *)(lVar26 + 0x149251d18) = uVar13;
            }
          }
          iRam0000000149254918 = iRam0000000149254918 + -1;
          uVar29 = uRam0000000149254908;
          if (iRam0000000149254918 == 0) {
            do {
              uVar31 = uVar29;
              LOCK();
              if (uVar31 == uRam0000000149254908) {
                uVar29 = uVar31;
                uRam0000000149254908 = (ulonglong)((int)uVar31 - 1) | 0xffffffff00000000;
              }
              else {
                uVar29 = uRam0000000149254908;
              }
              UNLOCK();
            } while (uVar31 != uVar29);
            if ((uVar31 & 0xfffffffe) != 0) {
              iRam0000000149254918 = 0;
              lVar25 = lRam0000000149254910;
              while( true ) {
                while (lVar25 < 0) {
                  puStack_50 = &UNK_140019c89;
                  cVar21 = FUN_1400062d0(0x149254910,1,auStack_38 + 0x18);
                  if (cVar21 != '\0') {
                    /* WARNING: Read-only address (ram,0x000145fc6ee0) is written */
                    return;
                  }
                }
                LOCK();
                if (lVar25 == lRam0000000149254910) {
                  lVar26 = lVar25;
                  lRam0000000149254910 = lVar25 + 0x100000000;
                }
                else {
                  lVar26 = lRam0000000149254910;
                }
                UNLOCK();
                if (lVar25 == lVar26) break;
                lVar25 = lVar26;
              }
              return;
            }
          }
          return;
        }
      }
      return;
    }
  }
  iVar23 = FUN_141789630(lVar25);
  if (iVar23 == 0) {
    return;
  }
  uVar31 = uVar31 & 0xfffffffffffffff0;
  if (((uVar29 >> 0x20 & 1) == 0) || (*(longlong *)(uVar31 + 0x20) == 0)) {
    uVar28 = 0;
  }
  else {
    uVar28 = *(undefined8 *)(*(longlong *)(uVar31 + 0x20) + 0x60);
  }
  lStack_118 = *(longlong *)(uVar31 + 0x40);
  uStack_110 = *(undefined8 *)(uVar31 + 0x48);
  uStack_108 = *(undefined8 *)(uVar31 + 0x50);
  uStack_100 = *(undefined8 *)(uVar31 + 0x58);
  auStack_f8 = *(undefined1 (*) [16])(uVar31 + 0x60);
  auVar46 = *(undefined1 (*) [16])(uVar31 + 0x70);
  auVar34 = vpunpckhwd_avx(auVar46,auVar46);
  auVar34 = vpsrad_avx(auVar34,0x10);
  auVar34 = vcvtdq2ps_avx(auVar34);
  auVar34 = vshufpd_avx(auVar34,auVar34,3);
  auStack_e8._4_4_ = auVar34._4_4_ * 32.0 + auVar46._4_4_;
  auStack_e8._0_4_ = auVar34._0_4_ * 32.0 + auVar46._0_4_;
  fStack_e0 = auVar34._8_4_ * 0.0 + auVar46._8_4_;
  fStack_dc = auVar34._12_4_ * 0.0 + auVar46._12_4_;
  lVar26 = FUN_1433428e0(uRam000000014aad4508,iVar23,&lStack_118,uVar28);
  if (lVar26 == 0) {
    return;
  }
  lVar27 = FUN_1450ed6c0(*(undefined4 *)(uVar31 + 0x9c));
  if (lVar27 == 0) {
    auVar46 = ZEXT816(0);
    auVar34 = _UNK_145fc6ee0;
  }
  else {
    auVar46 = *(undefined1 (*) [16])(lVar27 + 0x50);
    auVar34 = *(undefined1 (*) [16])(lVar27 + 0x60);
  }
  auVar48 = ZEXT1664(auVar34);
  auVar45 = ZEXT1664(auVar46);
  cVar21 = (**(code **)(*(longlong *)(lVar25 + 0x50) + 0x10))(lVar25 + 0x50);
  auVar46 = auVar48._0_16_;
  auVar34 = auVar45._0_16_;
  if (cVar21 != '\0') {
    uVar22 = *(uint *)(lVar25 + 0x60);
    uVar29 = (ulonglong)uVar22 & 0x1ffff;
    if (((((uVar29 != 0x1ffff) &&
          (plVar5 = *(longlong **)((ulonglong)(uVar22 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
          plVar5 != (longlong *)0x0)) &&
         (uVar4 = *(uint *)(plVar5[5] + uVar29 * 4), (uVar4 >> 0x11 & 0x3ff) == uVar22 >> 0x16)) &&
        (((uVar4 & *(uint *)(plVar5 + 6)) == *(uint *)(plVar5 + 6) && (*plVar5 != 0)))) &&
       ((lVar27 != 0 && (*(longlong *)(lVar27 + 0x10) != 0)))) {
      uStack_ae = 0;
      lStack_118 = *plVar5 + (ulonglong)(uint)((int)uVar29 * (int)plVar5[1]);
      uStack_110 = 0xffffffff00000000;
      auStack_d8 = ZEXT816(0);
      uStack_c8 = 0;
      uStack_c0 = 0x3f80000000000000;
      uStack_b0 = 0;
      uStack_98 = 0xbf800000;
      uStack_a8 = 0xbf80000000000000;
      uStack_a0 = 0x3e80000000000000;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = *(ulonglong *)(lVar27 + 0x148);
      auVar6 = vpmovsxwd_avx(auVar6);
      uStack_108 = auVar6._0_8_;
      uStack_b8 = 0x400;
      auStack_f8 = auVar34;
      _auStack_e8 = auVar46;
      JumpTo_140adf140_140adf130(lVar26,&lStack_118,0);
      goto code_r0x000143b043ed;
    }
  }
  auVar2._12_4_ = 0;
  auVar2._0_12_ = ZEXT812(0);
  auVar45 = ZEXT1264(ZEXT812(0)) << 0x20;
  auVar6 = vcmpps_avx(auVar2 << 0x20,auVar34,0);
  uVar24 = vmovmskps_avx(auVar6);
  if ((~(byte)uVar24 & 7) == 0) {
    uStack_148 = *(undefined8 *)(uVar31 + 0x70);
    uStack_140 = *(undefined8 *)(uVar31 + 0x78);
    FUN_144dc3790(&uStack_148,&lStack_118);
    auVar46 = *(undefined1 (*) [16])(uVar31 + 0x40);
    auVar6 = *(undefined1 (*) [16])(uVar31 + 0x50);
    auVar2 = *(undefined1 (*) [16])(uVar31 + 0x60);
    auVar34._8_8_ = uStack_110;
    auVar34._0_8_ = lStack_118;
    auVar39 = vblendps_avx(auVar46,auVar6,2);
    auVar39 = vblendps_avx(auVar2,auVar39,3);
    auVar32 = vshufps_avx(auVar39,auVar39,0x49);
    auVar35 = vshufps_avx(auVar39,auVar39,0x92);
    auVar33 = vshufps_avx(auVar39,auVar39,0x24);
    auVar43._0_4_ = auVar35._0_4_ + auVar32._0_4_;
    auVar43._4_4_ = auVar35._4_4_ + auVar32._4_4_;
    auVar43._8_4_ = auVar35._8_4_ + auVar32._8_4_;
    auVar43._12_4_ = auVar35._12_4_ + auVar32._12_4_;
    auVar32._0_4_ = auVar43._0_4_ + auVar33._0_4_;
    auVar32._4_4_ = auVar43._4_4_ + auVar33._4_4_;
    auVar32._8_4_ = auVar43._8_4_ + auVar33._8_4_;
    auVar32._12_4_ = auVar43._12_4_ + auVar33._12_4_;
    auVar39 = vsubps_avx(auVar39,auVar43);
    auVar39 = vblendps_avx(auVar39,auVar32,8);
    auVar32 = vcmpps_avx(auVar45._0_16_,auVar32,1);
    auVar33._0_4_ = auVar32._0_4_;
    auVar33._4_4_ = auVar33._0_4_;
    auVar33._8_4_ = auVar33._0_4_;
    auVar33._12_4_ = auVar33._0_4_;
    auVar41._0_4_ = auVar39._0_4_ + 1.0;
    auVar41._4_4_ = auVar39._4_4_ + 1.0;
    auVar41._8_4_ = auVar39._8_4_ + 1.0;
    auVar41._12_4_ = auVar39._12_4_ + 1.0;
    auVar39 = vrsqrtps_avx(auVar41);
    fVar7 = auVar39._0_4_;
    fVar8 = auVar39._4_4_;
    fVar9 = auVar39._8_4_;
    fVar10 = auVar39._12_4_;
    auVar39 = vblendps_avx(auVar6,auVar2,3);
    auVar39 = vshufps_avx(auVar39,auVar46,0x12);
    auVar46 = vblendps_avx(auVar46,auVar6,3);
    auVar46 = vblendps_avx(auVar46,auVar2,2);
    auVar46 = vshufps_avx(auVar46,auVar46,9);
    auVar36._0_4_ = auVar39._0_4_ + auVar46._0_4_;
    auVar36._4_4_ = auVar39._4_4_ + auVar46._4_4_;
    auVar36._8_4_ = auVar39._8_4_ + auVar46._8_4_;
    auVar36._12_4_ = auVar39._12_4_ + auVar46._12_4_;
    auVar2 = vsubps_avx(auVar39,auVar46);
    auVar38._0_4_ = ((-(fVar7 * fVar7 * auVar41._0_4_ * 0.5) + 0.5) * fVar7 + fVar7) * 0.5;
    auVar38._4_4_ = ((-(fVar8 * fVar8 * auVar41._4_4_ * 0.5) + 0.5) * fVar8 + fVar8) * 0.5;
    auVar38._8_4_ = ((-(fVar9 * fVar9 * auVar41._8_4_ * 0.5) + 0.5) * fVar9 + fVar9) * 0.5;
    auVar38._12_4_ = ((-(fVar10 * fVar10 * auVar41._12_4_ * 0.5) + 0.5) * fVar10 + fVar10) * 0.5;
    uVar24 = *(undefined4 *)(uVar31 + 0x68);
    auVar49._4_4_ = uVar24;
    auVar49._0_4_ = uVar24;
    auVar49._8_4_ = uVar24;
    auVar49._12_4_ = uVar24;
    auVar46 = vblendps_avx(auVar36,auVar2,1);
    auVar6 = vblendps_avx(auVar36,auVar2,2);
    auVar32 = vshufps_avx(auVar36,auVar2,0xa1);
    auVar2 = vblendps_avx(auVar2,auVar41,8);
    auVar35 = vshufps_avx(auVar46,auVar46,0x18);
    auVar39 = vshufpd_avx(auVar6,auVar6,1);
    auVar46 = vblendps_avx(auVar32,auVar41,4);
    auVar6 = vblendps_avx(auVar35,auVar41,1);
    auVar39 = vblendps_avx(auVar39,auVar41,2);
    auVar42._0_4_ = auVar38._0_4_ * auVar6._0_4_;
    auVar42._4_4_ = auVar38._0_4_ * auVar6._4_4_;
    auVar42._8_4_ = auVar38._0_4_ * auVar6._8_4_;
    auVar42._12_4_ = auVar38._0_4_ * auVar6._12_4_;
    auVar6 = vshufps_avx(auVar38,auVar38,0x55);
    auVar44._0_4_ = auVar6._0_4_ * auVar39._0_4_;
    auVar44._4_4_ = auVar6._4_4_ * auVar39._4_4_;
    auVar44._8_4_ = auVar6._8_4_ * auVar39._8_4_;
    auVar44._12_4_ = auVar6._12_4_ * auVar39._12_4_;
    auVar6 = vshufps_avx(auVar38,auVar38,0xaa);
    auVar39 = vshufps_avx(auVar38,auVar38,0xff);
    auVar37._0_4_ = auVar6._0_4_ * auVar46._0_4_;
    auVar37._4_4_ = auVar6._4_4_ * auVar46._4_4_;
    auVar37._8_4_ = auVar6._8_4_ * auVar46._8_4_;
    auVar37._12_4_ = auVar6._12_4_ * auVar46._12_4_;
    auVar35._0_4_ = auVar39._0_4_ * auVar2._0_4_;
    auVar35._4_4_ = auVar39._4_4_ * auVar2._4_4_;
    auVar35._8_4_ = auVar39._8_4_ * auVar2._8_4_;
    auVar35._12_4_ = auVar39._12_4_ * auVar2._12_4_;
    uVar24 = *(undefined4 *)(uVar31 + 0x40);
    auVar39._4_4_ = uVar24;
    auVar39._0_4_ = uVar24;
    auVar39._8_4_ = uVar24;
    auVar39._12_4_ = uVar24;
    uVar24 = *(undefined4 *)(uVar31 + 0x54);
    auVar47._4_4_ = uVar24;
    auVar47._0_4_ = uVar24;
    auVar47._8_4_ = uVar24;
    auVar47._12_4_ = uVar24;
    auVar46 = vcmpps_avx(auVar39,auVar47,1);
    auVar6 = vcmpps_avx(auVar39,auVar49,1);
    auVar46 = vblendvps_avx(auVar42,auVar44,auVar46);
    auVar2 = vcmpps_avx(auVar47,auVar49,1);
    auVar40._0_4_ = auVar2._0_4_ & auVar6._0_4_;
    auVar40._4_4_ = auVar2._4_4_ & auVar6._4_4_;
    auVar40._8_4_ = auVar2._8_4_ & auVar6._8_4_;
    auVar40._12_4_ = auVar2._12_4_ & auVar6._12_4_;
    auVar46 = vblendvps_avx(auVar46,auVar37,auVar40);
    auVar46 = vblendvps_avx(auVar46,auVar35,auVar33);
  }
  auStack_d8 = ZEXT816(0);
  uStack_ae = 1;
  lStack_118 = 0;
  uStack_110 = 0xffffffff00000000;
  uStack_108 = 0xffffffffffffffff;
  uStack_c8 = 0;
  uStack_c0 = 0x3f80000000000000;
  uStack_b0 = 0;
  uStack_b8 = 1;
  auStack_f8 = auVar34;
  _auStack_e8 = auVar46;
  JumpTo_1412854f0_1412854e0(lVar26);
code_r0x000143b043ed:
  FUN_143af3040(lVar25);
  FUN_143b04560(lVar25,lVar26,uVar31);
                    /* WARNING: Read-only address (ram,0x000145fc6ee0) is written */
  return;
}

