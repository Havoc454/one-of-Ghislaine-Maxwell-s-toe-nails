/* 144a3af70 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140a9c13a) */
/* WARNING: Removing unreachable block (ram,0x000140a9c147) */
/* WARNING: Removing unreachable block (ram,0x000140a9c165) */
/* WARNING: Removing unreachable block (ram,0x000140a9b2f5) */
/* WARNING: Removing unreachable block (ram,0x000140a9b302) */
/* WARNING: Removing unreachable block (ram,0x000140a9b320) */
/* WARNING: Removing unreachable block (ram,0x000140a9c855) */
/* WARNING: Removing unreachable block (ram,0x000140a9c862) */
/* WARNING: Removing unreachable block (ram,0x000140a9c880) */
/* WARNING: Removing unreachable block (ram,0x000140a9b2ea) */
/* WARNING: Removing unreachable block (ram,0x000140a9c12f) */
/* WARNING: Removing unreachable block (ram,0x000140a9c84a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144a3af70(undefined8 *param_1)

{
  char *pcVar1;
  undefined1 (*pauVar2) [16];
  int *piVar3;
  uint *puVar4;
  ushort uVar5;
  longlong *plVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  char cVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined1 (*pauVar18) [16];
  ulonglong uVar19;
  longlong lVar20;
  short sVar21;
  code *pcVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  int iVar25;
  uint uVar26;
  byte bVar27;
  byte bVar28;
  uint uVar29;
  undefined1 (*pauVar30) [16];
  code *pcVar31;
  ulonglong uVar32;
  undefined1 (*pauVar33) [16];
  undefined4 *puVar34;
  ushort uVar35;
  longlong *plVar36;
  ulonglong *puVar37;
  longlong unaff_GS_OFFSET;
  bool bVar38;
  float fVar39;
  uint uVar41;
  float fVar42;
  undefined4 uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar40;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  undefined1 extraout_var_03 [56];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined4 uVar56;
  undefined1 auVar57 [64];
  undefined1 auVar58 [64];
  undefined1 auVar59 [64];
  float fVar60;
  float fVar62;
  float fVar63;
  float fVar64;
  undefined1 auVar61 [16];
  float fVar66;
  float fVar67;
  float fVar68;
  undefined1 auVar65 [64];
  float fVar69;
  float fVar71;
  float fVar72;
  float fVar73;
  undefined1 auVar70 [16];
  undefined4 uVar74;
  undefined1 auVar75 [64];
  undefined1 auVar76 [16];
  undefined1 auVar77 [64];
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  undefined1 in_ZMM13 [64];
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  ulonglong uStack_1d8;
  longlong lStack_1d0;
  longlong lStack_1c8;
  ulonglong uStack_1c0;
  ulonglong uStack_1b8;
  ulonglong uStack_1b0;
  ushort uStack_1a8;
  undefined2 uStack_1a6;
  undefined4 uStack_1a4;
  uint uStack_1a0;
  undefined4 uStack_19c;
  undefined8 uStack_198;
  ulonglong uStack_190;
  ulonglong uStack_188;
  ulonglong uStack_180;
  undefined1 auStack_178 [16];
  ushort uStack_162;
  longlong lStack_160;
  longlong lStack_158;
  longlong lStack_150;
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 aauStack_f8 [8] [16];
  undefined1 auStack_78 [16];
  undefined *puStack_50;
  
  plVar6 = (longlong *)*param_1;
  auStack_78 = in_ZMM13._0_16_;
  cVar10 = FUN_144f28d00();
  if (cVar10 == '\0') {
    FUN_145336cb0(plVar6);
  }
  lVar14 = FUN_144ed8740(*(undefined4 *)((longlong)plVar6 + 0x9c));
  if (lVar14 == 0) {
    return;
  }
  if ((*(byte *)(lVar14 + 0x5c) & 8) != 0) {
    lVar15 = FUN_140a96700(*(undefined8 *)(plVar6[4] + 0x60));
    if ((lVar15 != 0) && (*(short *)(lVar15 + 0x18) != 0)) {
      auVar59 = ZEXT464(0x40490fdb);
      lVar17 = 0x20;
      uVar32 = 0;
      auVar57 = ZEXT864(0);
      do {
        JumpTo_143a6b150_143a6b140(&uStack_1a8,plVar6,uVar32 & 0xffffffff);
        uVar35 = uStack_1a8;
        if (uStack_1a8 < 0x800) {
          lVar20 = *(longlong *)(lVar15 + 0x10);
          lStack_158 = plVar6[0xe];
          lStack_150 = plVar6[0xf];
          fVar78 = *(float *)(plVar6 + 8);
          fVar79 = *(float *)((longlong)plVar6 + 0x44);
          fVar80 = *(float *)(plVar6 + 9);
          fVar81 = *(float *)((longlong)plVar6 + 0x4c);
          fVar60 = *(float *)(plVar6 + 10);
          fVar66 = *(float *)((longlong)plVar6 + 0x54);
          fVar67 = *(float *)(plVar6 + 0xb);
          fVar68 = *(float *)((longlong)plVar6 + 0x5c);
          fVar69 = *(float *)(plVar6 + 0xc);
          fVar71 = *(float *)((longlong)plVar6 + 100);
          fVar72 = *(float *)(plVar6 + 0xd);
          fVar73 = *(float *)((longlong)plVar6 + 0x6c);
          auVar58 = ZEXT464(*(uint *)((longlong)plVar6 + 0x54));
          auVar65 = ZEXT464(*(uint *)((longlong)plVar6 + 0x44));
          fVar39 = *(float *)(lVar20 + -0x20 + lVar17);
          fVar40 = *(float *)(lVar20 + -0x1c + lVar17);
          fVar42 = *(float *)(lVar20 + -0x18 + lVar17);
          fVar62 = fVar42;
          fVar63 = fVar42;
          fVar64 = fVar42;
          fVar82 = fVar39;
          fVar83 = fVar39;
          fVar84 = fVar39;
          fVar85 = fVar40;
          fVar86 = fVar40;
          fVar87 = fVar40;
          FUN_144dc3790(&lStack_158,&fStack_128);
          auVar75 = ZEXT1664(CONCAT412(fVar64 * fVar73 +
                                       fVar87 * fVar68 + fVar84 * fVar81 + fStack_11c,
                                       CONCAT48(fVar63 * fVar72 +
                                                fVar86 * fVar67 + fVar83 * fVar80 + fStack_120,
                                                CONCAT44(fVar62 * fVar71 +
                                                         fVar85 * fVar66 +
                                                         fVar82 * fVar79 + fStack_124,
                                                         fVar42 * fVar69 +
                                                         fVar40 * fVar60 +
                                                         fVar39 * fVar78 + fStack_128))));
          fVar39 = *(float *)(lVar20 + lVar17);
          auVar58._0_8_ = atan2f(auVar65._0_8_,auVar58._0_8_);
          auVar58._8_56_ = extraout_var;
          auVar65._4_60_ = auVar58._4_60_;
          auVar65._0_4_ = fVar39 * 0.017453292 + (float)auVar58._0_8_;
          auVar61 = vcmpss_avx(auVar57._0_16_,ZEXT416((uint)(auVar59._0_4_ + auVar65._0_4_)),2);
          auVar61 = vblendvps_avx(ZEXT416((uint)(auVar65._0_4_ + 6.2831855)),auVar65._0_16_,auVar61)
          ;
          auVar44 = vcmpss_avx(auVar65._0_16_,auVar59._0_16_,2);
          auVar61 = vblendvps_avx(ZEXT416((uint)(auVar65._0_4_ + -6.2831855)),auVar61,auVar44);
          auStack_138 = *(undefined1 (*) [16])(lVar20 + -0x10 + lVar17);
          auStack_148 = auVar75._0_16_;
          FUN_140680230(uVar35,auStack_148,auStack_138,auVar61._0_8_,1,0);
        }
        uVar32 = uVar32 + 1;
        lVar17 = lVar17 + 0x30;
      } while (uVar32 < *(ushort *)(lVar15 + 0x18));
    }
    cVar10 = (char)plVar6[6];
    if (cVar10 == '\x04') {
      *(byte *)(lVar14 + 0x5c) = *(byte *)(lVar14 + 0x5c) & 0xef;
      cVar10 = (char)plVar6[6];
    }
    if (cVar10 != '\x02') {
      return;
    }
    FUN_14542c550(plVar6);
    puStack_50 = &UNK_144f600d1;
    cVar10 = FUN_144f60150();
    if (cVar10 != '\0') {
      puStack_50 = &UNK_144f600e0;
      lVar14 = FUN_144e68150(*(undefined4 *)((longlong)plVar6 + 0x9c));
      if ((lVar14 != 0) && (*(ushort *)(lVar14 + 0x4a0) != 0)) {
        puVar34 = *(undefined4 **)(lVar14 + 0x498);
        lVar15 = (ulonglong)*(ushort *)(lVar14 + 0x4a0) * 0xc;
        do {
          puStack_50 = &UNK_144f60121;
          lVar17 = FUN_143d44f40(*(undefined4 *)(lVar14 + 0x304),*(undefined8 *)(lVar14 + 0x308),
                                 *puVar34);
          if (lVar17 != 0) {
            puStack_50 = &UNK_144f60134;
            FUN_143a8cd00(plVar6,lVar17,puVar34);
          }
          puVar34 = puVar34 + 3;
          lVar15 = lVar15 + -0xc;
        } while (lVar15 != 0);
      }
    }
    return;
  }
  *(undefined4 *)(lVar14 + 0x60) = _DAT_14abbef40;
  if (*(int *)(lVar14 + 0x54) == 0) {
    return;
  }
  FUN_145310650(lVar14,&uStack_162,0);
  uVar32 = (ulonglong)uStack_162;
  if (0x7ff < uVar32) {
    return;
  }
  pauVar30 = *(undefined1 (**) [16])(lRam000000014924f9a0 + 0x20);
  pauVar2 = pauVar30 + uVar32 * 0x6a;
  uVar11 = FUN_144f4e360(plVar6);
  pauVar30[uVar32 * 0x6a + 0x69][4] = uVar11;
  if (((pauVar30[uVar32 * 0x6a + 0x68][2] & 0x10) == 0) && (pauVar2[0x69][4] != '\0')) {
    uVar12 = FUN_145518aa0(plVar6);
    uVar12 = uVar12 ^ 1;
  }
  else {
    uVar12 = 0;
  }
  cVar10 = FUN_1455c44e0(plVar6[4]);
  if (cVar10 != '\0') {
    uVar12 = FUN_143a8c300(plVar6);
    uVar12 = uVar12 ^ 1;
  }
  if ((0x1cU >> (*(uint *)(plVar6 + 6) & 0x1f) & 1) == 0) {
    pcVar31 = (code *)0x0;
  }
  else {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    bVar27 = *(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138b);
    lVar15 = FUN_1450bb780(*(undefined4 *)((longlong)plVar6 + 0x9c));
    bVar27 = lVar15 != 0 & bVar27;
    if (bVar27 == 1) {
      uVar32 = (ulonglong)*(ushort *)(lVar15 + 0x214);
      uVar16 = uVar32 & 0xff;
      if ((uVar16 == 0xff) ||
         ((*(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + (uVar16 >> 6) * 8) >>
           (uVar32 & 0x3f) & 1) == 0)) {
        uVar26 = (uint)*(ushort *)(lVar15 + 0x214);
        iVar25 = (uVar26 & 0xffffff00) + 0x100 + (int)uVar16;
        while( true ) {
          LOCK();
          uVar35 = *(ushort *)(lVar15 + 0x214);
          bVar38 = (ushort)uVar26 == uVar35;
          if (bVar38) {
            *(ushort *)(lVar15 + 0x214) = (ushort)iVar25;
          }
          else {
            uVar26 = (uint)uVar35;
          }
          UNLOCK();
          if (bVar38) break;
          uVar32 = (ulonglong)uVar26;
          iVar25 = uVar26 + 0x100;
        }
        uVar26 = (uint)uVar32;
        if ((ushort)uVar32 < 0x100) {
          do {
            do {
              uVar35 = (ushort)(uRam000000014a9b3da8 >> 0x20);
            } while (uVar35 == 0x40);
            uVar16 = (ulonglong)((int)uRam000000014a9b3da8 + 1) |
                     (uRam000000014a9b3da8 >> 0x30) << 0x20 |
                     (ulonglong)*(ushort *)((uRam000000014a9b3da8 >> 0x30) * 2 + 0x14a9b3d20) <<
                     0x30;
            LOCK();
            UNLOCK();
            uVar32 = uRam000000014a9b3da8 >> 0x20;
            uVar35 = uVar35 & 0xff;
            uRam000000014a9b3da8 = uVar16;
          } while (0x3f < uVar35);
          uVar26 = uVar26 | 0x100;
          LOCK();
          uVar5 = *(ushort *)(lVar15 + 0x214);
          bVar38 = (ushort)uVar26 == uVar5;
          if (bVar38) {
            *(ushort *)(lVar15 + 0x214) = uVar35 | 0x100;
          }
          else {
            uVar26 = (uint)uVar5;
          }
          UNLOCK();
          while (!bVar38) {
            LOCK();
            uVar5 = *(ushort *)(lVar15 + 0x214);
            bVar38 = (ushort)uVar26 == uVar5;
            if (bVar38) {
              *(ushort *)(lVar15 + 0x214) = (ushort)uVar26 & 0xff00 | uVar35;
            }
            else {
              uVar26 = (uint)uVar5;
            }
            UNLOCK();
          }
        }
        else {
          cVar10 = (char)uVar32;
          while (cVar10 == -1) {
            uVar32 = (ulonglong)*(ushort *)(lVar15 + 0x214);
            cVar10 = (char)*(ushort *)(lVar15 + 0x214);
          }
        }
        uVar16 = uVar32 & 0xff;
        pauVar30 = (undefined1 (*) [16])0x0;
        puVar4 = (uint *)(uVar16 * 0x18 + 0x14a9b3708);
        puVar37 = (ulonglong *)(uVar16 * 0x18 + 0x14a9b3710);
        uVar26 = *puVar4;
        do {
          while (uVar13 = uVar26, (uVar13 & 0x1ff0000) != 0) {
            LOCK();
            uVar29 = *puVar4;
            if (uVar13 == uVar29) {
              *puVar4 = uVar13 + 0x100;
              uVar26 = uVar13;
            }
            else {
              uVar26 = uVar29;
            }
            UNLOCK();
            if (uVar13 == uVar29) {
              uVar26 = (uint)(*puVar37 >> 7) & 0xffffff;
              uVar23 = *puVar37;
              if ((*puVar37 >> 7 & 0xffffff) != 0) {
                do {
                  if ((longlong)uVar23 < 0x100000000) {
                    uVar24 = *puVar37;
                  }
                  else {
                    LOCK();
                    if (uVar23 == *puVar37) {
                      *puVar37 = uVar23 - 0x100000000;
                      uVar24 = uVar23;
                    }
                    else {
                      uVar24 = *puVar37;
                    }
                    UNLOCK();
                    if (uVar23 == uVar24) goto code_r0x000140a9b45d;
                  }
                  uVar26 = uVar26 - 1;
                  uVar23 = uVar24;
                } while (uVar26 != 0);
              }
              uVar23 = *puVar37;
              do {
                uStack_1a8 = (ushort)uVar23;
                uStack_1a6 = (undefined2)(uVar23 >> 0x10);
                uStack_1a4 = (undefined4)(uVar23 >> 0x20);
                while ((longlong)uVar23 < 0x100000000) {
                  cVar10 = FUN_140006180(puVar37,1,&uStack_1a8);
                  if (cVar10 != '\0') goto code_r0x000140a9b45d;
                  uVar23 = CONCAT44(uStack_1a4,CONCAT22(uStack_1a6,uStack_1a8));
                }
                LOCK();
                if (uVar23 == *puVar37) {
                  *puVar37 = uVar23 - 0x100000000;
                }
                else {
                  uVar23 = *puVar37;
                }
                UNLOCK();
              } while (CONCAT44(uStack_1a4,CONCAT22(uStack_1a6,uStack_1a8)) != uVar23);
code_r0x000140a9b45d:
              uVar26 = uVar13;
            }
          }
          LOCK();
          uVar26 = *puVar4;
          bVar38 = uVar13 == uVar26;
          if (bVar38) {
            *puVar4 = uVar13 + 1;
          }
          else {
            uVar13 = uVar26;
          }
          UNLOCK();
          uVar26 = uVar13;
        } while (!bVar38);
        puVar37 = (ulonglong *)
                  (**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + (uVar16 >> 6) * 8);
        *puVar37 = *puVar37 | 1L << (uVar32 & 0x3f);
        goto code_r0x000140a9b492;
      }
      bVar27 = 0;
    }
    else {
code_r0x000140a9b492:
      if (lVar15 == 0) {
        pcVar31 = (code *)0x0;
        goto code_r0x000140a9b63a;
      }
    }
    if ((pauVar2[0x68][0] & 4) == 0) {
      FUN_144e40a00(lVar15,&uStack_1a8);
      lVar17 = FUN_144dd1230(*(undefined4 *)((longlong)plVar6 + 0x9c));
      if (lVar17 == 0) {
        auVar61._2_2_ = uStack_1a6;
        auVar61._0_2_ = uStack_1a8;
        auVar61._4_4_ = uStack_1a4;
        auVar61._8_4_ = uStack_1a0;
        auVar61._12_4_ = uStack_19c;
      }
      else {
        uStack_108 = *(undefined8 *)(lVar17 + 0x50);
        uStack_100 = *(undefined8 *)(lVar17 + 0x58);
        uStack_118 = *(undefined8 *)(lVar17 + 0xb0);
        uStack_110 = *(undefined8 *)(lVar17 + 0xb8);
        pauVar30 = aauStack_f8;
        FUN_1453a49b0(&uStack_108,&uStack_118,pauVar30);
        auVar44._2_2_ = uStack_1a6;
        auVar44._0_2_ = uStack_1a8;
        auVar44._4_4_ = uStack_1a4;
        auVar44._8_4_ = uStack_1a0;
        auVar44._12_4_ = uStack_19c;
        auVar61 = vsubps_avx(auVar44,aauStack_f8[0]);
      }
      auVar46._0_4_ = auVar61._0_4_ * auVar61._0_4_;
      auVar46._4_4_ = auVar61._4_4_ * auVar61._4_4_;
      auVar46._8_4_ = auVar61._8_4_ * auVar61._8_4_;
      auVar46._12_4_ = auVar61._12_4_ * auVar61._12_4_;
      auVar61 = vblendps_avx(auVar46,ZEXT816(0),8);
      auVar61 = vhaddps_avx(auVar61,auVar61);
      auVar61 = vhaddps_avx(auVar61,auVar61);
      pcVar31 = (code *)CONCAT71((int7)((ulonglong)pauVar30 >> 8),1.0 < auVar61._0_4_);
    }
    else {
      pcVar31 = (code *)0x0;
    }
    if (bVar27 != 0) {
      bVar28 = (byte)*(undefined2 *)(lVar15 + 0x214);
      bVar27 = bVar28 & 0x3f;
      puVar37 = (ulonglong *)
                (**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + (ulonglong)(bVar28 >> 6) * 8);
      *puVar37 = *puVar37 & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
      uVar32 = (ulonglong)(byte)*(undefined2 *)(lVar15 + 0x214);
      LOCK();
      piVar3 = (int *)(uVar32 * 0x18 + 0x14a9b3708);
      iVar25 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      uVar26 = iVar25 - 1;
      if ((char)uVar26 == '\0') {
        lVar17 = uVar32 * 0x18;
        puVar4 = (uint *)(lVar17 + 0x14a9b3708);
        if ((uVar26 & 0xff0000) == 0) {
          if ((uVar26 & 0xff00) != 0) {
            uVar26 = *puVar4;
            do {
              LOCK();
              uVar13 = *puVar4;
              bVar38 = uVar26 == uVar13;
              if (bVar38) {
                *puVar4 = uVar26 & 0xffff00ff;
              }
              else {
                uVar26 = uVar13;
              }
              UNLOCK();
            } while (!bVar38);
            uVar26 = uVar26 >> 8 & 0xff;
            if (uVar26 != 0) {
              lVar20 = *(longlong *)(lVar17 + 0x14a9b3710);
              plVar36 = (longlong *)(lVar17 + 0x14a9b3710);
              uStack_1a8 = (ushort)lVar20;
              uStack_1a6 = (undefined2)((ulonglong)lVar20 >> 0x10);
              uStack_1a4 = (undefined4)((ulonglong)lVar20 >> 0x20);
              while( true ) {
                while (lVar20 < 0) {
                  cVar10 = FUN_1400062d0(plVar36,uVar26);
                  if (cVar10 != '\0') goto code_r0x000140a9b5ae;
                  lVar20 = CONCAT44(uStack_1a4,CONCAT22(uStack_1a6,uStack_1a8));
                }
                LOCK();
                if (lVar20 == *plVar36) {
                  *plVar36 = lVar20 + ((ulonglong)uVar26 << 0x20);
                }
                else {
                  lVar20 = *plVar36;
                }
                UNLOCK();
                if (CONCAT44(uStack_1a4,CONCAT22(uStack_1a6,uStack_1a8)) == lVar20) break;
                uStack_1a8 = (ushort)lVar20;
                uStack_1a6 = (undefined2)((ulonglong)lVar20 >> 0x10);
                uStack_1a4 = (undefined4)((ulonglong)lVar20 >> 0x20);
              }
            }
          }
        }
        else {
          plVar36 = (longlong *)(lVar17 + 0x14a9b3718);
          do {
            if ((uVar26 & 0xff0000) == 0) break;
            LOCK();
            bVar38 = uVar26 == *puVar4;
            if (bVar38) {
              *puVar4 = uVar26 - 0x10000;
              uVar13 = uVar26;
            }
            else {
              uVar13 = *puVar4;
            }
            UNLOCK();
            if (bVar38) {
              lVar17 = *plVar36;
              do {
                uStack_1a8 = (ushort)lVar17;
                uStack_1a6 = (undefined2)((ulonglong)lVar17 >> 0x10);
                uStack_1a4 = (undefined4)((ulonglong)lVar17 >> 0x20);
                while (lVar17 < 0) {
                  pcVar31 = (code *)((ulonglong)pcVar31 & 0xffffffff);
                  cVar10 = FUN_1400062d0(plVar36,1,&uStack_1a8);
                  if (cVar10 != '\0') goto code_r0x000140a9ba3d;
                  lVar17 = CONCAT44(uStack_1a4,CONCAT22(uStack_1a6,uStack_1a8));
                }
                LOCK();
                if (lVar17 == *plVar36) {
                  *plVar36 = lVar17 + 0x100000000;
                }
                else {
                  lVar17 = *plVar36;
                }
                UNLOCK();
              } while (CONCAT44(uStack_1a4,CONCAT22(uStack_1a6,uStack_1a8)) != lVar17);
            }
            else {
              uVar26 = uVar13;
            }
code_r0x000140a9ba3d:
          } while (!bVar38);
        }
      }
code_r0x000140a9b5ae:
      uVar5 = *(ushort *)(lVar15 + 0x214);
      bVar27 = *(char *)(lVar15 + 0x215) - 1;
      LOCK();
      uVar35 = *(ushort *)(lVar15 + 0x214);
      bVar38 = uVar5 == uVar35;
      if (bVar38) {
        *(ushort *)(lVar15 + 0x214) = CONCAT11(bVar27,-(bVar27 == 0) | *(byte *)(lVar15 + 0x214));
        uVar35 = uVar5;
      }
      uVar26 = (uint)uVar35;
      UNLOCK();
      while (!bVar38) {
        uVar35 = (ushort)uVar26 & 0xff;
        bVar27 = (char)(uVar26 >> 8) - 1;
        if (bVar27 == 0) {
          uVar35 = 0xff;
        }
        LOCK();
        uVar5 = *(ushort *)(lVar15 + 0x214);
        bVar38 = (ushort)uVar26 == uVar5;
        if (bVar38) {
          *(ushort *)(lVar15 + 0x214) = uVar35 | (ushort)bVar27 << 8;
        }
        else {
          uVar26 = (uint)uVar5;
        }
        UNLOCK();
      }
      if (bVar27 == 0) {
        uVar24 = uRam000000014a9b3da8 >> 0x20 & 0xffff;
        uVar16 = uRam000000014a9b3da8 >> 0x30;
        uVar23 = uRam000000014a9b3da8 & 0xffffffff;
        do {
          *(short *)(uVar32 * 2 + 0x14a9b3d20) = (short)uVar24;
          uVar19 = uVar23 & 0xffffffff;
          uVar23 = (uVar24 & 0xffff) << 0x20 | uVar16 << 0x30 | uVar19;
          LOCK();
          bVar38 = uVar23 == uRam000000014a9b3da8;
          if (bVar38) {
            uRam000000014a9b3da8 = uVar24 << 0x30 | uVar32 << 0x20 | uVar19;
          }
          else {
            uVar23 = uRam000000014a9b3da8;
          }
          UNLOCK();
          uVar24 = uVar23 >> 0x20;
          uVar16 = uVar23 >> 0x30;
        } while (!bVar38);
      }
    }
  }
code_r0x000140a9b63a:
  cVar10 = (char)plVar6[6];
  bVar27 = (*(byte *)(lVar14 + 0x5c) & 0x10) >> 4;
  if (cVar10 == '\x02') {
    if ((byte)(*(char *)((longlong)plVar6 + 0xfa) - 0xcU) < 3) {
      cVar10 = FUN_1451190e0(*(undefined4 *)(plVar6[4] + 0x5c));
      pcVar22 = (code *)((ulonglong)pcVar31 & 0xff);
      pcVar31 = (code *)0x0;
      if (cVar10 != '\0') {
        pcVar31 = pcVar22;
      }
    }
    uVar13 = (int)pcVar31 << 0x1d;
    *(ulonglong *)pauVar2[0x68] =
         *(ulonglong *)pauVar2[0x68] & 0xfffffffedfffffff | (ulonglong)(uVar12 & 0xff) << 0x20 |
         (ulonglong)uVar13;
    lVar15 = lRam000000014924f9a0;
    uVar26 = *(uint *)(lVar14 + 0x54);
    if (1 < uVar26) {
      pcVar31 = (code *)0x1;
      do {
        FUN_145310650(lVar14,&uStack_1a8,pcVar31);
        if ((ulonglong)uStack_1a8 < 0x800) {
          lVar17 = (ulonglong)uStack_1a8 * 0x6a0;
          *(ulonglong *)(*(longlong *)(lVar15 + 0x20) + 0x680 + lVar17) =
               *(ulonglong *)(*(longlong *)(lVar15 + 0x20) + 0x680 + lVar17) & 0xfffffffedfffffff |
               CONCAT44(uVar12,uVar13) & 0xffffffffff;
          uVar26 = *(uint *)(lVar14 + 0x54);
        }
        uVar29 = (int)pcVar31 + 1;
        pcVar31 = (code *)(ulonglong)uVar29;
      } while (uVar29 < uVar26);
    }
    if ((byte)(*(char *)((longlong)plVar6 + 0xfa) - 9U) < 3) {
      uVar32 = 0;
    }
    else {
      lVar15 = FUN_144eb3750(*(undefined4 *)((longlong)plVar6 + 0x9c));
      if (lVar15 == 0) {
        uVar32 = 0;
      }
      else {
        bVar28 = FUN_144ee78d0(plVar6,0);
        uVar32 = (ulonglong)bVar28 << 0xd;
      }
    }
    *(ulonglong *)pauVar2[0x68] = *(ulonglong *)pauVar2[0x68] & 0xffffffffffffdfff | uVar32;
  }
  else {
    if (cVar10 == '\x03') {
      uVar32 = (ulonglong)(uVar12 & 0xff) << 0x20 |
               *(ulonglong *)pauVar2[0x68] & 0xfffffffedfffffff |
               (ulonglong)(uint)((int)pcVar31 << 0x1d);
      *(ulonglong *)pauVar2[0x68] = uVar32;
      lVar15 = FUN_144e63cf0(plVar6[4],*(undefined4 *)((longlong)plVar6 + 0x9c));
      bVar28 = bVar27;
      if (lVar15 == 0) goto code_r0x000140a9b83f;
      cVar10 = *(char *)(lVar15 + 0x11);
    }
    else {
      if (cVar10 != '\x04') {
        return;
      }
      uVar16 = *(ulonglong *)pauVar2[0x68];
      if ((uVar16 & 0x20) != 0) {
        return;
      }
      if ((((uint)uVar16 & 0x400004) == 0x400000) &&
         (cVar10 = FUN_144e3f9a0(*(undefined4 *)((longlong)plVar6 + 0x9c)), cVar10 != '\0')) {
        *(ulonglong *)pauVar2[0x68] = uVar16 & 0xffffffffffbfffdb;
        FUN_145361c50();
        uVar16 = *(ulonglong *)pauVar2[0x68];
      }
      uVar32 = CONCAT44(uVar12,(int)pcVar31 << 0x1d) & 0xffffffffff | uVar16 & 0xfffffffedfffffff;
      *(ulonglong *)pauVar2[0x68] = uVar32;
      bVar28 = 1;
      if ((uVar16 >> 0x2b & 1) == 0) {
        bVar28 = bVar27;
      }
code_r0x000140a9b83f:
      cVar10 = '\0';
      bVar27 = bVar28;
    }
    if ((((char)pcVar31 != '\0') && (cVar10 == '\0')) && ((uVar32 & 0x10000000000) == 0)) {
      return;
    }
  }
  fVar39 = (float)(**(code **)(*plVar6 + 0x210))(plVar6);
  if (60.0 < fVar39) {
    return;
  }
  if ((pauVar2[0x69][1] & 1) != 0) {
    if (bVar27 == 0) {
      return;
    }
    do {
    } while ((pauVar2[0x69][1] & 1) != 0);
  }
  pauVar30 = pauVar2 + 0x2a;
  pauVar33 = pauVar2 + 2;
  if ((*(uint *)pauVar2[0x68] >> 9 & 1) != 0) {
    pauVar33 = pauVar30;
  }
  lVar15 = (**(code **)(*plVar6 + 0xa8))(plVar6);
  if (lVar15 == 0) {
    if ((((char)plVar6[6] == '\x04') &&
        (((short)plVar6[0x18] == 0xc || (*(short *)((longlong)plVar6 + 0xc2) == 0xc)))) &&
       (lVar15 = FUN_144fbbe70(*(undefined4 *)((longlong)plVar6 + 0x9c)), lVar15 != 0)) {
      FUN_144fbdf60(lVar15,&uStack_1a8);
      goto code_r0x000140a9b96d;
    }
    lVar15 = plVar6[7];
    if (lVar15 == 0) {
      uStack_1d8 = plVar6[8];
      lStack_1d0 = plVar6[9];
      lStack_1c8 = plVar6[10];
      uStack_1c0 = plVar6[0xb];
      uStack_1b8 = plVar6[0xc];
      uStack_1b0 = plVar6[0xd];
      pauVar18 = (undefined1 (*) [16])(plVar6 + 0xe);
    }
    else {
      uStack_1d8 = *(ulonglong *)(lVar15 + 0x50);
      lStack_1d0 = *(longlong *)(lVar15 + 0x58);
      lStack_1c8 = *(longlong *)(lVar15 + 0x60);
      uStack_1c0 = *(ulonglong *)(lVar15 + 0x68);
      uStack_1b8 = *(ulonglong *)(lVar15 + 0x70);
      uStack_1b0 = *(ulonglong *)(lVar15 + 0x78);
      pauVar18 = (undefined1 (*) [16])(lVar15 + 0x80);
    }
    auVar61 = *pauVar18;
    auVar44 = vpunpckhwd_avx(auVar61,auVar61);
    auVar44 = vpsrad_avx(auVar44,0x10);
    auVar44 = vcvtdq2ps_avx(auVar44);
    auVar44 = vshufpd_avx(auVar44,auVar44,3);
    auStack_178._0_4_ = auVar44._0_4_ * 32.0 + auVar61._0_4_;
    auStack_178._4_4_ = auVar44._4_4_ * 32.0 + auVar61._4_4_;
    auStack_178._8_4_ = auVar44._8_4_ * 0.0 + auVar61._8_4_;
    auStack_178._12_4_ = auVar44._12_4_ * 0.0 + auVar61._12_4_;
    uStack_1a8 = (ushort)uStack_1d8;
    uStack_1a6 = (undefined2)(uStack_1d8 >> 0x10);
    uStack_1a4 = (undefined4)(uStack_1d8 >> 0x20);
    uStack_1a0 = (uint)lStack_1d0;
    uStack_19c = (undefined4)((ulonglong)lStack_1d0 >> 0x20);
    uStack_198 = lStack_1c8;
    uStack_190 = uStack_1c0;
    uStack_188 = uStack_1b8;
    uStack_180 = uStack_1b0;
  }
  else {
    FUN_145026220(lVar15,0,&uStack_1a8);
code_r0x000140a9b96d:
    pcVar31 = (code *)&uStack_1a8;
  }
  pcVar22 = atan2f_exref;
  auVar61 = vsubps_avx(auStack_178,*pauVar33);
  if (bVar27 == 0) {
    auVar45._0_4_ = auVar61._0_4_ * auVar61._0_4_;
    auVar45._4_4_ = auVar61._4_4_ * auVar61._4_4_;
    auVar45._8_4_ = auVar61._8_4_ * auVar61._8_4_;
    auVar45._12_4_ = auVar61._12_4_ * auVar61._12_4_;
    auVar44 = vblendps_avx(auVar45,ZEXT816(0),8);
    auVar44 = vhaddps_avx(auVar44,auVar44);
    auVar44 = vhaddps_avx(auVar44,auVar44);
    if (auVar44._0_4_ < 0.010000001) {
      fVar39 = *(float *)(&UNK_146176ba8 + (ulonglong)((pauVar2[0x68][0] & 4) == 0) * 4);
      auVar65 = ZEXT1664(auVar61);
      uVar12 = 0x80000000;
      uVar26 = 0x80000000;
      uVar13 = 0x80000000;
      uVar29 = 0x80000000;
      auVar57._0_8_ = atan2f();
      auVar57._8_56_ = extraout_var_00;
      auVar58 = ZEXT1664(auVar57._0_16_);
      auVar59._0_8_ = atan2f(uStack_188 & 0xffffffff,CONCAT22(uStack_1a6,uStack_1a8));
      auVar59._8_56_ = extraout_var_01;
      auVar57 = ZEXT464((uint)(float)uStack_190);
      auVar76._8_4_ = 0xc0490fdb;
      auVar76._0_8_ = 0xc0490fdbc0490fdb;
      auVar76._12_4_ = 0xc0490fdb;
      auVar77 = ZEXT1664(auVar76);
      auVar48._0_4_ = uVar12 ^ (uint)(float)uStack_190;
      auVar48._4_4_ = uVar26;
      auVar48._8_4_ = uVar13;
      auVar48._12_4_ = uVar29;
      auVar61 = vmaxss_avx(auVar48,ZEXT416((uint)(float)uStack_190));
      fVar40 = auVar61._0_4_ + -1.0;
      auVar75 = ZEXT464((uint)fVar40);
      auVar61 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)fVar40),2);
      auVar61 = vblendvps_avx(auVar58._0_16_,auVar59._0_16_,auVar61);
      auVar59 = ZEXT464(0x40490fdb);
      fVar40 = *(float *)pauVar33[0x26] - auVar61._0_4_;
      auVar61 = vcmpss_avx(ZEXT816(0),ZEXT416((uint)fVar40),2);
      auVar61 = vblendvps_avx(auVar76,auVar59._0_16_,auVar61);
      auVar58 = ZEXT1664(auVar61);
      fVar40 = (float)Import_fmodf_145f40820(auVar61._0_4_ + fVar40,0x40c90fdb);
      auVar61 = auVar65._0_16_;
      auVar46 = ZEXT416((uint)(fVar40 - auVar58._0_4_));
      auVar44 = vcmpss_avx(auVar46,ZEXT416(0xc0490fdb),2);
      auVar44 = vblendvps_avx(auVar46,auVar59._0_16_,auVar44);
      auVar49._0_4_ = uVar12 ^ auVar44._0_4_;
      auVar49._4_4_ = uVar26 ^ auVar44._4_4_;
      auVar49._8_4_ = uVar13 ^ auVar44._8_4_;
      auVar49._12_4_ = uVar29 ^ auVar44._12_4_;
      auVar44 = vmaxss_avx(auVar49,auVar44);
      pcVar31 = pcVar22;
      if (auVar44._0_4_ < fVar39) {
        if (auVar57._0_4_ <= -1.0) {
          fVar40 = -1.5707964;
        }
        else if (1.0 <= auVar57._0_4_) {
          fVar40 = 1.5707964;
        }
        else {
          fVar40 = (float)Import_asinf_145f40890(auVar57._0_8_);
        }
        auVar7._12_4_ = 0;
        auVar7._0_12_ = ZEXT812(0);
        auVar57 = ZEXT1264(ZEXT812(0)) << 0x20;
        fVar40 = *(float *)(pauVar33[0x26] + 8) - fVar40;
        auVar61 = vcmpss_avx(auVar7 << 0x20,ZEXT416((uint)fVar40),2);
        auVar61 = vblendvps_avx(auVar77._0_16_,auVar59._0_16_,auVar61);
        auVar58 = ZEXT1664(auVar61);
        fVar40 = (float)Import_fmodf_145f40820(auVar61._0_4_ + fVar40,0x40c90fdb);
        auVar61 = auVar65._0_16_;
        auVar46 = ZEXT416((uint)(fVar40 - auVar58._0_4_));
        auVar44 = vcmpss_avx(auVar46,ZEXT416(0xc0490fdb),2);
        auVar44 = vblendvps_avx(auVar46,auVar59._0_16_,auVar44);
        auVar50._0_8_ = auVar44._0_8_ ^ 0x8000000080000000;
        auVar50._8_4_ = auVar44._8_4_ ^ 0x80000000;
        auVar50._12_4_ = auVar44._12_4_ ^ 0x80000000;
        auVar44 = vmaxss_avx(auVar50,auVar44);
        if (auVar44._0_4_ < fVar39) {
          uVar41 = atan2f(CONCAT44(uVar26,uVar12 ^ uStack_1a0),uStack_180 & 0xffffffff);
          auVar61 = vcmpss_avx(auVar57._0_16_,auVar75._0_16_,2);
          fVar40 = *(float *)(pauVar33[0x26] + 4) - (float)(~auVar61._0_4_ & uVar41);
          auVar61 = vcmpss_avx(auVar57._0_16_,ZEXT416((uint)fVar40),2);
          auVar61 = vblendvps_avx(auVar77._0_16_,auVar59._0_16_,auVar61);
          auVar57 = ZEXT1664(auVar61);
          fVar40 = (float)Import_fmodf_145f40820(auVar61._0_4_ + fVar40,0x40c90fdb);
          auVar61 = auVar65._0_16_;
          auVar46 = ZEXT416((uint)(fVar40 - auVar57._0_4_));
          auVar44 = vcmpss_avx(auVar46,ZEXT416(0xc0490fdb),2);
          auVar44 = vblendvps_avx(auVar46,auVar59._0_16_,auVar44);
          auVar51._0_4_ = uVar12 ^ auVar44._0_4_;
          auVar51._4_4_ = uVar26 ^ auVar44._4_4_;
          auVar51._8_4_ = uVar13 ^ auVar44._8_4_;
          auVar51._12_4_ = uVar29 ^ auVar44._12_4_;
          auVar44 = vmaxss_avx(auVar51,auVar44);
          if (auVar44._0_4_ < fVar39) {
            return;
          }
        }
      }
    }
  }
  auVar59 = ZEXT1664(auVar61);
  FUN_145361c50();
  auVar57 = ZEXT464((uint)(float)uStack_190);
  if ((float)uStack_190 <= -1.0) {
    fVar39 = -1.5707964;
  }
  else if (1.0 <= (float)uStack_190) {
    fVar39 = 1.5707964;
  }
  else {
    fVar39 = (float)Import_asinf_145f40890(uStack_190 & 0xffffffff);
  }
  auVar70._8_4_ = 0xc0490fdb;
  auVar70._0_8_ = 0xc0490fdbc0490fdb;
  auVar70._12_4_ = 0xc0490fdb;
  auVar75 = ZEXT1664(auVar70);
  auVar58 = ZEXT464(0x40490fdb);
  auVar8._12_4_ = 0;
  auVar8._0_12_ = ZEXT812(0);
  auVar65 = ZEXT1264(ZEXT812(0)) << 0x20;
  fVar39 = *(float *)(pauVar33[0x26] + 8) - fVar39;
  auVar61 = vcmpss_avx(auVar8 << 0x20,ZEXT416((uint)fVar39),2);
  auVar61 = vblendvps_avx(auVar70,auVar58._0_16_,auVar61);
  auVar77 = ZEXT1664(auVar61);
  fVar39 = (float)Import_fmodf_145f40820(auVar61._0_4_ + fVar39,0x40c90fdb);
  auVar44 = ZEXT416((uint)(fVar39 - auVar77._0_4_));
  auVar61 = vcmpss_avx(auVar44,ZEXT416(0xc0490fdb),2);
  auVar61 = vblendvps_avx(auVar44,auVar58._0_16_,auVar61);
  auVar52._0_8_ = auVar61._0_8_ ^ 0x8000000080000000;
  auVar52._8_4_ = auVar61._8_4_ ^ 0x80000000;
  auVar52._12_4_ = auVar61._12_4_ ^ 0x80000000;
  auVar61 = vmaxss_avx(auVar52,auVar61);
  if (0.17453292 <= auVar61._0_4_) {
    uVar29 = 0x80000000;
    uVar26 = 0x80000000;
    uVar13 = 0x80000000;
    uVar41 = 0x80000000;
    uVar12 = atan2f(CONCAT44(0x80000000,uStack_1a0 ^ 0x80000000),uStack_180 & 0xffffffff);
    auVar53._0_4_ = uVar26 ^ auVar57._0_4_;
    auVar53._4_4_ = uVar13 ^ auVar57._4_4_;
    auVar53._8_4_ = uVar29 ^ auVar57._8_4_;
    auVar53._12_4_ = uVar41 ^ auVar57._12_4_;
    auVar61 = vmaxss_avx(auVar53,auVar57._0_16_);
    auVar61 = vcmpss_avx(auVar65._0_16_,ZEXT416((uint)(auVar61._0_4_ + -1.0)),2);
    fVar39 = *(float *)(pauVar33[0x26] + 4) - (float)(~auVar61._0_4_ & uVar12);
    auVar61 = vcmpss_avx(auVar65._0_16_,ZEXT416((uint)fVar39),2);
    auVar61 = vblendvps_avx(auVar75._0_16_,auVar58._0_16_,auVar61);
    auVar57 = ZEXT1664(auVar61);
    fVar39 = (float)Import_fmodf_145f40820(auVar61._0_4_ + fVar39,0x40c90fdb);
    auVar44 = ZEXT416((uint)(fVar39 - auVar57._0_4_));
    auVar61 = vcmpss_avx(auVar44,ZEXT416(0xc0490fdb),2);
    auVar61 = vblendvps_avx(auVar44,auVar58._0_16_,auVar61);
    auVar54._0_4_ = uVar26 ^ auVar61._0_4_;
    auVar54._4_4_ = uVar13 ^ auVar61._4_4_;
    auVar54._8_4_ = uVar29 ^ auVar61._8_4_;
    auVar54._12_4_ = uVar41 ^ auVar61._12_4_;
    auVar61 = vmaxss_avx(auVar54,auVar61);
    uVar56 = (undefined4)CONCAT71((int7)((ulonglong)pcVar31 >> 8),0.17453292 <= auVar61._0_4_);
  }
  else {
    uVar56 = 0;
  }
  cVar10 = FUN_144f28d00(plVar6);
  if (cVar10 != '\0') {
    bVar28 = 1;
    if (bVar27 == 0) {
      auVar47._0_4_ = auVar59._0_4_ * auVar59._0_4_;
      auVar47._4_4_ = auVar59._4_4_ * auVar59._4_4_;
      auVar47._8_4_ = auVar59._8_4_ * auVar59._8_4_;
      auVar47._12_4_ = auVar59._12_4_ * auVar59._12_4_;
      auVar61 = vblendps_avx(auVar47,ZEXT816(0),8);
      auVar61 = vhaddps_avx(auVar61,auVar61);
      auVar61 = vhaddps_avx(auVar61,auVar61);
      bVar28 = (byte)uVar56 | 0.0025000002 < auVar61._0_4_;
    }
    FUN_141198570(plVar6,&uStack_1a8,bVar28);
    goto code_r0x000140a9bf76;
  }
  LOCK();
  cVar10 = pauVar2[0x69][2];
  pauVar2[0x69][2] = '\x01';
  UNLOCK();
  if (cVar10 != '\0') {
    return;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  lStack_160 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  cVar10 = *(char *)(lStack_160 + 0x138b);
  lVar15 = FUN_144e25990(*(undefined4 *)((longlong)plVar6 + 0x9c));
  bVar38 = true;
  if ((lVar15 != 0) && (cVar10 != '\0')) {
    uVar32 = (ulonglong)*(ushort *)(lVar15 + 0x14);
    uVar16 = uVar32 & 0xff;
    if ((uVar16 == 0xff) ||
       ((*(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + (uVar16 >> 6) * 8) >>
         (uVar32 & 0x3f) & 1) == 0)) {
      uVar12 = (uint)*(ushort *)(lVar15 + 0x14);
      iVar25 = (uVar12 & 0xffffff00) + 0x100 + (int)uVar16;
      while( true ) {
        LOCK();
        uVar35 = *(ushort *)(lVar15 + 0x14);
        bVar38 = (ushort)uVar12 == uVar35;
        if (bVar38) {
          *(ushort *)(lVar15 + 0x14) = (ushort)iVar25;
        }
        else {
          uVar12 = (uint)uVar35;
        }
        UNLOCK();
        if (bVar38) break;
        uVar32 = (ulonglong)uVar12;
        iVar25 = uVar12 + 0x100;
      }
      uVar12 = (uint)uVar32;
      if ((ushort)uVar32 < 0x100) {
        do {
          do {
            uVar35 = (ushort)(uRam000000014a9b3da8 >> 0x20);
          } while (uVar35 == 0x40);
          uVar16 = (ulonglong)((int)uRam000000014a9b3da8 + 1) |
                   (uRam000000014a9b3da8 >> 0x30) << 0x20 |
                   (ulonglong)*(ushort *)((uRam000000014a9b3da8 >> 0x30) * 2 + 0x14a9b3d20) << 0x30;
          LOCK();
          UNLOCK();
          uVar32 = uRam000000014a9b3da8 >> 0x20;
          uVar35 = uVar35 & 0xff;
          uRam000000014a9b3da8 = uVar16;
        } while (0x3f < uVar35);
        uVar12 = uVar12 | 0x100;
        LOCK();
        uVar5 = *(ushort *)(lVar15 + 0x14);
        bVar38 = (ushort)uVar12 == uVar5;
        if (bVar38) {
          *(ushort *)(lVar15 + 0x14) = uVar35 | 0x100;
        }
        else {
          uVar12 = (uint)uVar5;
        }
        UNLOCK();
        while (!bVar38) {
          LOCK();
          uVar5 = *(ushort *)(lVar15 + 0x14);
          bVar38 = (ushort)uVar12 == uVar5;
          if (bVar38) {
            *(ushort *)(lVar15 + 0x14) = (ushort)uVar12 & 0xff00 | uVar35;
          }
          else {
            uVar12 = (uint)uVar5;
          }
          UNLOCK();
        }
      }
      else {
        cVar10 = (char)uVar32;
        while (cVar10 == -1) {
          uVar32 = (ulonglong)*(ushort *)(lVar15 + 0x14);
          cVar10 = (char)*(ushort *)(lVar15 + 0x14);
        }
      }
      uVar16 = uVar32 & 0xff;
      puVar4 = (uint *)(uVar16 * 0x18 + 0x14a9b3708);
      puVar37 = (ulonglong *)(uVar16 * 0x18 + 0x14a9b3710);
      uVar12 = *puVar4;
      do {
        while (uVar26 = uVar12, (uVar26 & 0x1ff0000) != 0) {
          LOCK();
          uVar13 = *puVar4;
          if (uVar26 == uVar13) {
            *puVar4 = uVar26 + 0x100;
            uVar12 = uVar26;
          }
          else {
            uVar12 = uVar13;
          }
          UNLOCK();
          if (uVar26 == uVar13) {
            uVar12 = (uint)(*puVar37 >> 7) & 0xffffff;
            uVar23 = *puVar37;
            if ((*puVar37 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar23 < 0x100000000) {
                  uVar24 = *puVar37;
                }
                else {
                  LOCK();
                  if (uVar23 == *puVar37) {
                    *puVar37 = uVar23 - 0x100000000;
                    uVar24 = uVar23;
                  }
                  else {
                    uVar24 = *puVar37;
                  }
                  UNLOCK();
                  if (uVar23 == uVar24) goto code_r0x000140a9c28f;
                }
                uVar12 = uVar12 - 1;
                uVar23 = uVar24;
              } while (uVar12 != 0);
            }
            uVar23 = *puVar37;
            do {
              uStack_1d8 = uVar23;
              while ((longlong)uStack_1d8 < 0x100000000) {
                cVar10 = FUN_140006180(puVar37,1,&uStack_1d8);
                if (cVar10 != '\0') goto code_r0x000140a9c28f;
              }
              LOCK();
              if (uStack_1d8 == *puVar37) {
                *puVar37 = uStack_1d8 - 0x100000000;
                uVar23 = uStack_1d8;
              }
              else {
                uVar23 = *puVar37;
              }
              UNLOCK();
            } while (uStack_1d8 != uVar23);
code_r0x000140a9c28f:
            uVar12 = uVar26;
          }
        }
        LOCK();
        uVar12 = *puVar4;
        bVar38 = uVar26 == uVar12;
        if (bVar38) {
          *puVar4 = uVar26 + 1;
        }
        else {
          uVar26 = uVar12;
        }
        UNLOCK();
        uVar12 = uVar26;
      } while (!bVar38);
      bVar38 = false;
      puVar37 = (ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + (uVar16 >> 6) * 8);
      *puVar37 = *puVar37 | 1L << (uVar32 & 0x3f);
    }
  }
  lVar17 = FUN_144e258f0(plVar6);
  if ((char)plVar6[6] == '\x03') {
    uVar43 = *(undefined4 *)((longlong)plVar6 + 0x9c);
    cVar10 = FUN_144e23920(uVar43);
    if (cVar10 == '\0') {
      cVar10 = FUN_144ed9fc0(uVar43);
      if (cVar10 != '\0') {
        lVar17 = FUN_1450f21c0(uVar43);
        cVar10 = FUN_144ead4e0(*(undefined8 *)(lVar17 + 8),*(undefined8 *)(lVar17 + 0x28));
        if (cVar10 != '\0') goto code_r0x000140a9c37b;
      }
      if (0.9 < *(float *)(plVar6 + 0xd)) {
        FUN_143a8ca10(pauVar30,plVar6);
        goto code_r0x000140a9c390;
      }
    }
code_r0x000140a9c37b:
    FUN_14521dcb0(pauVar30,plVar6,CONCAT31((int3)((uint)uVar56 >> 8),(byte)uVar56 | bVar27));
  }
  else {
    if ((((lVar17 == 0 || (char)plVar6[6] != '\x04') ||
         (lVar20 = *(longlong *)(lVar17 + 0x170), lVar20 == 0)) ||
        (((*(byte *)(lVar17 + 0x1bb) & 0x20) == 0 && ((*(byte *)(lVar17 + 0x1b9) & 0x10) == 0)))) ||
       (cVar10 = FUN_144e34620(lVar20), cVar10 == '\0')) goto code_r0x000140a9c37b;
    FUN_140251fc0(pauVar30,lVar20);
  }
code_r0x000140a9c390:
  uVar56 = 0x80000000;
  uVar12 = 0x80000000;
  uVar43 = 0x80000000;
  uVar74 = 0x80000000;
  auVar75._0_8_ = atan2f(CONCAT44(0x80000000,(uint)uStack_198 ^ 0x80000000),uStack_198._4_4_);
  auVar75._8_56_ = extraout_var_02;
  auVar57 = ZEXT1664(auVar75._0_16_);
  auVar77._0_8_ = atan2f(uStack_188 & 0xffffffff,CONCAT22(uStack_1a6,uStack_1a8));
  auVar77._8_56_ = extraout_var_03;
  auVar59 = ZEXT464((uint)(float)uStack_190);
  fVar60 = -1.0;
  auVar9._12_4_ = 0;
  auVar9._0_12_ = ZEXT812(0);
  auVar58 = ZEXT1264(ZEXT812(0)) << 0x20;
  auVar55._0_4_ = uVar12 ^ (uint)(float)uStack_190;
  auVar55._4_4_ = uVar43;
  auVar55._8_4_ = uVar56;
  auVar55._12_4_ = uVar74;
  auVar61 = vmaxss_avx(auVar55,ZEXT416((uint)(float)uStack_190));
  fVar39 = auVar61._0_4_ + -1.0;
  auVar61 = vcmpss_avx(auVar9 << 0x20,ZEXT416((uint)fVar39),2);
  auVar61 = vblendvps_avx(auVar57._0_16_,auVar77._0_16_,auVar61);
  *(int *)pauVar2[0x50] = auVar61._0_4_;
  uVar56 = (undefined4)uStack_180;
  fVar42 = (float)atan2f(CONCAT44(uVar43,uVar12 ^ uStack_1a0));
  fVar40 = auVar58._0_4_;
  if (fVar39 < auVar58._0_4_) {
    fVar40 = fVar42;
  }
  *(float *)(pauVar2[0x50] + 4) = fVar40;
  if (auVar59._0_4_ <= fVar60) {
    uVar43 = 0xbfc90fdb;
  }
  else if (1.0 <= auVar59._0_4_) {
    uVar43 = 0x3fc90fdb;
  }
  else {
    uVar43 = Import_asinf_145f40890(auVar59._0_8_);
  }
  *(undefined4 *)(pauVar2[0x50] + 8) = uVar43;
  *(undefined4 *)(pauVar2[0x50] + 0xc) = uVar56;
  pauVar2[0x68][1] = pauVar2[0x68][1] | 2;
  if (lVar15 != 0 && !bVar38) {
    bVar28 = (byte)*(undefined2 *)(lVar15 + 0x14);
    bVar27 = bVar28 & 0x3f;
    puVar37 = (ulonglong *)
              (**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + (ulonglong)(bVar28 >> 6) * 8);
    *puVar37 = *puVar37 & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
    uVar32 = (ulonglong)(byte)*(undefined2 *)(lVar15 + 0x14);
    LOCK();
    piVar3 = (int *)(uVar32 * 0x18 + 0x14a9b3708);
    iVar25 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    uVar12 = iVar25 - 1;
    if ((char)uVar12 == '\0') {
      lVar17 = uVar32 * 0x18;
      puVar4 = (uint *)(lVar17 + 0x14a9b3708);
      if ((uVar12 & 0xff0000) == 0) {
        if ((uVar12 & 0xff00) != 0) {
          uVar12 = *puVar4;
          do {
            LOCK();
            uVar26 = *puVar4;
            bVar38 = uVar12 == uVar26;
            if (bVar38) {
              *puVar4 = uVar12 & 0xffff00ff;
            }
            else {
              uVar12 = uVar26;
            }
            UNLOCK();
          } while (!bVar38);
          uVar12 = uVar12 >> 8 & 0xff;
          if (uVar12 != 0) {
            puVar37 = (ulonglong *)(lVar17 + 0x14a9b3710);
            uStack_1d8 = *(ulonglong *)(lVar17 + 0x14a9b3710);
            do {
              while (-1 < (longlong)uStack_1d8) {
                LOCK();
                if (uStack_1d8 == *puVar37) {
                  *puVar37 = uStack_1d8 + ((ulonglong)uVar12 << 0x20);
                  uVar16 = uStack_1d8;
                }
                else {
                  uVar16 = *puVar37;
                }
                UNLOCK();
                if (uStack_1d8 == uVar16) goto code_r0x000140a9c4f3;
                uStack_1d8 = uVar16;
              }
              cVar10 = FUN_1400062d0(puVar37,uVar12);
            } while (cVar10 == '\0');
          }
        }
      }
      else {
        puVar37 = (ulonglong *)(lVar17 + 0x14a9b3718);
        do {
          if ((uVar12 & 0xff0000) == 0) break;
          LOCK();
          bVar38 = uVar12 == *puVar4;
          if (bVar38) {
            *puVar4 = uVar12 - 0x10000;
            uVar26 = uVar12;
          }
          else {
            uVar26 = *puVar4;
          }
          UNLOCK();
          if (bVar38) {
            uVar16 = *puVar37;
            do {
              uStack_1d8 = uVar16;
              while ((longlong)uStack_1d8 < 0) {
                cVar10 = FUN_1400062d0(puVar37,1);
                if (cVar10 != '\0') goto code_r0x000140a9c75f;
              }
              LOCK();
              if (uStack_1d8 == *puVar37) {
                *puVar37 = uStack_1d8 + 0x100000000;
                uVar16 = uStack_1d8;
              }
              else {
                uVar16 = *puVar37;
              }
              UNLOCK();
            } while (uStack_1d8 != uVar16);
          }
          else {
            uVar12 = uVar26;
          }
code_r0x000140a9c75f:
        } while (!bVar38);
      }
    }
code_r0x000140a9c4f3:
    uVar5 = *(ushort *)(lVar15 + 0x14);
    sVar21 = *(byte *)(lVar15 + 0x15) - 1;
    bVar27 = (byte)sVar21;
    LOCK();
    uVar35 = *(ushort *)(lVar15 + 0x14);
    bVar38 = uVar5 == uVar35;
    if (bVar38) {
      *(ushort *)(lVar15 + 0x14) =
           (ushort)(byte)(-(bVar27 == 0) | *(byte *)(lVar15 + 0x14)) | sVar21 * 0x100;
      uVar35 = uVar5;
    }
    uVar12 = (uint)uVar35;
    UNLOCK();
    while (!bVar38) {
      uVar35 = (ushort)uVar12 & 0xff;
      bVar27 = (char)(uVar12 >> 8) - 1;
      if (bVar27 == 0) {
        uVar35 = 0xff;
      }
      LOCK();
      uVar5 = *(ushort *)(lVar15 + 0x14);
      bVar38 = (ushort)uVar12 == uVar5;
      if (bVar38) {
        *(ushort *)(lVar15 + 0x14) = uVar35 | (ushort)bVar27 << 8;
      }
      else {
        uVar12 = (uint)uVar5;
      }
      UNLOCK();
    }
    if (bVar27 == 0) {
      uVar24 = uRam000000014a9b3da8 >> 0x20 & 0xffff;
      uVar16 = uRam000000014a9b3da8 >> 0x30;
      uVar23 = uRam000000014a9b3da8 & 0xffffffff;
      do {
        *(short *)(uVar32 * 2 + 0x14a9b3d20) = (short)uVar24;
        uVar19 = uVar23 & 0xffffffff;
        uVar23 = (uVar24 & 0xffff) << 0x20 | uVar16 << 0x30 | uVar19;
        LOCK();
        bVar38 = uVar23 == uRam000000014a9b3da8;
        if (bVar38) {
          uRam000000014a9b3da8 = uVar24 << 0x30 | uVar32 << 0x20 | uVar19;
        }
        else {
          uVar23 = uRam000000014a9b3da8;
        }
        UNLOCK();
        uVar24 = uVar23 >> 0x20;
        uVar16 = uVar23 >> 0x30;
      } while (!bVar38);
    }
  }
  pauVar2[0x69][2] = 0;
  if ((char)plVar6[6] == '\x02') {
    FUN_14542c550(plVar6);
    FUN_144f600c0(plVar6);
  }
  else if ((char)plVar6[6] == '\x04') {
    if (((short)plVar6[0x18] == 0xc) || (*(short *)((longlong)plVar6 + 0xc2) == 0xc)) {
      FUN_143a8b3d0(pauVar2,plVar6);
    }
    else {
      pcVar1 = (char *)(lStack_160 + 0x138b);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      cVar10 = *pcVar1;
      lVar15 = FUN_144e25990(*(undefined4 *)((longlong)plVar6 + 0x9c));
      bVar38 = true;
      if ((lVar15 != 0) && (cVar10 != '\0')) {
        uVar32 = (ulonglong)*(ushort *)(lVar15 + 0x14);
        uVar16 = uVar32 & 0xff;
        if ((uVar16 == 0xff) ||
           ((*(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + (uVar16 >> 6) * 8) >>
             (uVar32 & 0x3f) & 1) == 0)) {
          uVar12 = (uint)*(ushort *)(lVar15 + 0x14);
          iVar25 = (uVar12 & 0xffffff00) + 0x100 + (int)uVar16;
          while( true ) {
            LOCK();
            uVar35 = *(ushort *)(lVar15 + 0x14);
            bVar38 = (ushort)uVar12 == uVar35;
            if (bVar38) {
              *(ushort *)(lVar15 + 0x14) = (ushort)iVar25;
            }
            else {
              uVar12 = (uint)uVar35;
            }
            UNLOCK();
            if (bVar38) break;
            uVar32 = (ulonglong)uVar12;
            iVar25 = uVar12 + 0x100;
          }
          uVar12 = (uint)uVar32;
          if ((ushort)uVar32 < 0x100) {
            do {
              do {
                uVar35 = (ushort)(uRam000000014a9b3da8 >> 0x20);
              } while (uVar35 == 0x40);
              uVar16 = (ulonglong)((int)uRam000000014a9b3da8 + 1) |
                       (uRam000000014a9b3da8 >> 0x30) << 0x20 |
                       (ulonglong)*(ushort *)((uRam000000014a9b3da8 >> 0x30) * 2 + 0x14a9b3d20) <<
                       0x30;
              LOCK();
              UNLOCK();
              uVar32 = uRam000000014a9b3da8 >> 0x20;
              uVar35 = uVar35 & 0xff;
              uRam000000014a9b3da8 = uVar16;
            } while (0x3f < uVar35);
            uVar12 = uVar12 | 0x100;
            LOCK();
            uVar5 = *(ushort *)(lVar15 + 0x14);
            bVar38 = (ushort)uVar12 == uVar5;
            if (bVar38) {
              *(ushort *)(lVar15 + 0x14) = uVar35 | 0x100;
            }
            else {
              uVar12 = (uint)uVar5;
            }
            UNLOCK();
            while (!bVar38) {
              LOCK();
              uVar5 = *(ushort *)(lVar15 + 0x14);
              bVar38 = (ushort)uVar12 == uVar5;
              if (bVar38) {
                *(ushort *)(lVar15 + 0x14) = (ushort)uVar12 & 0xff00 | uVar35;
              }
              else {
                uVar12 = (uint)uVar5;
              }
              UNLOCK();
            }
          }
          else {
            cVar10 = (char)uVar32;
            while (cVar10 == -1) {
              uVar32 = (ulonglong)*(ushort *)(lVar15 + 0x14);
              cVar10 = (char)*(ushort *)(lVar15 + 0x14);
            }
          }
          uVar16 = uVar32 & 0xff;
          puVar4 = (uint *)(uVar16 * 0x18 + 0x14a9b3708);
          puVar37 = (ulonglong *)(uVar16 * 0x18 + 0x14a9b3710);
          uVar12 = *puVar4;
          do {
            while (uVar26 = uVar12, (uVar26 & 0x1ff0000) != 0) {
              LOCK();
              uVar13 = *puVar4;
              if (uVar26 == uVar13) {
                *puVar4 = uVar26 + 0x100;
                uVar12 = uVar26;
              }
              else {
                uVar12 = uVar13;
              }
              UNLOCK();
              if (uVar26 == uVar13) {
                uVar12 = (uint)(*puVar37 >> 7) & 0xffffff;
                uVar23 = *puVar37;
                if ((*puVar37 >> 7 & 0xffffff) != 0) {
                  do {
                    if ((longlong)uVar23 < 0x100000000) {
                      uVar24 = *puVar37;
                    }
                    else {
                      LOCK();
                      if (uVar23 == *puVar37) {
                        *puVar37 = uVar23 - 0x100000000;
                        uVar24 = uVar23;
                      }
                      else {
                        uVar24 = *puVar37;
                      }
                      UNLOCK();
                      if (uVar23 == uVar24) goto code_r0x000140a9c9ac;
                    }
                    uVar12 = uVar12 - 1;
                    uVar23 = uVar24;
                  } while (uVar12 != 0);
                }
                uVar23 = *puVar37;
                do {
                  uStack_1d8 = uVar23;
                  while ((longlong)uStack_1d8 < 0x100000000) {
                    cVar10 = FUN_140006180(puVar37,1,&uStack_1d8);
                    if (cVar10 != '\0') goto code_r0x000140a9c9ac;
                  }
                  LOCK();
                  if (uStack_1d8 == *puVar37) {
                    *puVar37 = uStack_1d8 - 0x100000000;
                    uVar23 = uStack_1d8;
                  }
                  else {
                    uVar23 = *puVar37;
                  }
                  UNLOCK();
                } while (uStack_1d8 != uVar23);
code_r0x000140a9c9ac:
                uVar12 = uVar26;
              }
            }
            LOCK();
            uVar12 = *puVar4;
            bVar38 = uVar26 == uVar12;
            if (bVar38) {
              *puVar4 = uVar26 + 1;
            }
            else {
              uVar26 = uVar12;
            }
            UNLOCK();
            uVar12 = uVar26;
          } while (!bVar38);
          puVar37 = (ulonglong *)
                    (**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + (uVar16 >> 6) * 8);
          *puVar37 = *puVar37 | 1L << (uVar32 & 0x3f);
          bVar38 = false;
        }
      }
      lVar17 = FUN_144e258f0(plVar6);
      if ((lVar17 == 0) || (*(float *)(*(longlong *)(lVar17 + 0x1a8) + 0xbc) <= 0.0)) {
        uVar32 = 0;
      }
      else {
        bVar27 = FUN_144e3f9a0(*(undefined4 *)((longlong)plVar6 + 0x9c));
        uVar32 = (ulonglong)(bVar27 ^ 1) << 0x16;
      }
      uVar32 = *(ulonglong *)pauVar2[0x68] & 0xffffffffffbfffff | uVar32;
      *(ulonglong *)pauVar2[0x68] = uVar32;
      bVar27 = FUN_144e3f9a0(*(undefined4 *)((longlong)plVar6 + 0x9c));
      *(ulonglong *)pauVar2[0x68] = uVar32 & 0xffffffffff7ffffd | (ulonglong)bVar27 << 0x17;
      if (lVar15 != 0 && !bVar38) {
        bVar28 = (byte)*(undefined2 *)(lVar15 + 0x14);
        bVar27 = bVar28 & 0x3f;
        puVar37 = (ulonglong *)
                  (**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + (ulonglong)(bVar28 >> 6) * 8);
        *puVar37 = *puVar37 & (-2L << bVar27 | 0xfffffffffffffffeU >> 0x40 - bVar27);
        uVar32 = (ulonglong)(byte)*(undefined2 *)(lVar15 + 0x14);
        LOCK();
        piVar3 = (int *)(uVar32 * 0x18 + 0x14a9b3708);
        iVar25 = *piVar3;
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        uVar12 = iVar25 - 1;
        if ((char)uVar12 == '\0') {
          lVar17 = uVar32 * 0x18;
          puVar4 = (uint *)(lVar17 + 0x14a9b3708);
          if ((uVar12 & 0xff0000) == 0) {
            if ((uVar12 & 0xff00) != 0) {
              uVar12 = *puVar4;
              do {
                LOCK();
                uVar26 = *puVar4;
                bVar38 = uVar12 == uVar26;
                if (bVar38) {
                  *puVar4 = uVar12 & 0xffff00ff;
                }
                else {
                  uVar12 = uVar26;
                }
                UNLOCK();
              } while (!bVar38);
              uVar12 = uVar12 >> 8 & 0xff;
              if (uVar12 != 0) {
                puVar37 = (ulonglong *)(lVar17 + 0x14a9b3710);
                uStack_1d8 = *(ulonglong *)(lVar17 + 0x14a9b3710);
                do {
                  while (-1 < (longlong)uStack_1d8) {
                    LOCK();
                    if (uStack_1d8 == *puVar37) {
                      *puVar37 = uStack_1d8 + ((ulonglong)uVar12 << 0x20);
                      uVar16 = uStack_1d8;
                    }
                    else {
                      uVar16 = *puVar37;
                    }
                    UNLOCK();
                    if (uStack_1d8 == uVar16) goto code_r0x000140a9cac6;
                    uStack_1d8 = uVar16;
                  }
                  cVar10 = FUN_1400062d0(puVar37,uVar12);
                } while (cVar10 == '\0');
              }
            }
          }
          else {
            puVar37 = (ulonglong *)(lVar17 + 0x14a9b3718);
            do {
              if ((uVar12 & 0xff0000) == 0) break;
              LOCK();
              bVar38 = uVar12 == *puVar4;
              if (bVar38) {
                *puVar4 = uVar12 - 0x10000;
                uVar26 = uVar12;
              }
              else {
                uVar26 = *puVar4;
              }
              UNLOCK();
              if (bVar38) {
                uVar16 = *puVar37;
                do {
                  uStack_1d8 = uVar16;
                  while ((longlong)uStack_1d8 < 0) {
                    cVar10 = FUN_1400062d0(puVar37,1);
                    if (cVar10 != '\0') goto code_r0x000140a9ccd4;
                  }
                  LOCK();
                  if (uStack_1d8 == *puVar37) {
                    *puVar37 = uStack_1d8 + 0x100000000;
                    uVar16 = uStack_1d8;
                  }
                  else {
                    uVar16 = *puVar37;
                  }
                  UNLOCK();
                } while (uStack_1d8 != uVar16);
              }
              else {
                uVar12 = uVar26;
              }
code_r0x000140a9ccd4:
            } while (!bVar38);
          }
        }
code_r0x000140a9cac6:
        uVar5 = *(ushort *)(lVar15 + 0x14);
        sVar21 = *(byte *)(lVar15 + 0x15) - 1;
        bVar27 = (byte)sVar21;
        LOCK();
        uVar35 = *(ushort *)(lVar15 + 0x14);
        bVar38 = uVar5 == uVar35;
        if (bVar38) {
          *(ushort *)(lVar15 + 0x14) =
               (ushort)(byte)(-(bVar27 == 0) | *(byte *)(lVar15 + 0x14)) | sVar21 * 0x100;
          uVar35 = uVar5;
        }
        uVar12 = (uint)uVar35;
        UNLOCK();
        while (!bVar38) {
          uVar35 = (ushort)uVar12 & 0xff;
          bVar27 = (char)(uVar12 >> 8) - 1;
          if (bVar27 == 0) {
            uVar35 = 0xff;
          }
          LOCK();
          uVar5 = *(ushort *)(lVar15 + 0x14);
          bVar38 = (ushort)uVar12 == uVar5;
          if (bVar38) {
            *(ushort *)(lVar15 + 0x14) = uVar35 | (ushort)bVar27 << 8;
          }
          else {
            uVar12 = (uint)uVar5;
          }
          UNLOCK();
        }
        if (bVar27 == 0) {
          uVar24 = uRam000000014a9b3da8 >> 0x20 & 0xffff;
          uVar16 = uRam000000014a9b3da8 >> 0x30;
          uVar23 = uRam000000014a9b3da8 & 0xffffffff;
          do {
            *(short *)(uVar32 * 2 + 0x14a9b3d20) = (short)uVar24;
            uVar19 = uVar23 & 0xffffffff;
            uVar23 = (uVar24 & 0xffff) << 0x20 | uVar16 << 0x30 | uVar19;
            LOCK();
            bVar38 = uVar23 == uRam000000014a9b3da8;
            if (bVar38) {
              uRam000000014a9b3da8 = uVar24 << 0x30 | uVar32 << 0x20 | uVar19;
            }
            else {
              uVar23 = uRam000000014a9b3da8;
            }
            UNLOCK();
            uVar24 = uVar23 >> 0x20;
            uVar16 = uVar23 >> 0x30;
          } while (!bVar38);
        }
      }
    }
    *(byte *)(lVar14 + 0x5c) = *(byte *)(lVar14 + 0x5c) & 0xef;
    lVar14 = FUN_144de6230(*(undefined4 *)((longlong)plVar6 + 0x9c));
    if ((lVar14 != 0) && (*(char *)(lVar14 + 0x30) == '\x03')) {
      *(ulonglong *)pauVar2[0x68] = *(ulonglong *)pauVar2[0x68] & 0xfffffffeffffffff;
    }
    if ((*(byte *)(plVar6[4] + 0x9b) & 4) != 0) {
      FUN_14033a070(plVar6,0);
    }
    if (((pauVar2[0x68][5] & 8) != 0) && (lVar14 = FUN_1455c43f0(plVar6[4]), lVar14 != 0)) {
      FUN_145bb57a0(plVar6,lVar14);
      uVar32 = (ulonglong)((*(uint *)((longlong)plVar6 + 0xb4) & 0x3e) == 10);
      *(ulonglong *)pauVar2[0x68] =
           *(ulonglong *)pauVar2[0x68] & 0xfffffffefffffffe | uVar32 << 0x20 | uVar32;
    }
  }
code_r0x000140a9bf76:
  pauVar2[0x69][3] = 1;
  return;
}

