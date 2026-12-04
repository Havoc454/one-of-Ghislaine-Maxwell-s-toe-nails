/* 143be2210 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014300bf4b) */
/* WARNING: Removing unreachable block (ram,0x00014300bf58) */
/* WARNING: Removing unreachable block (ram,0x00014300bf76) */
/* WARNING: Removing unreachable block (ram,0x00014300c785) */
/* WARNING: Removing unreachable block (ram,0x00014300c792) */
/* WARNING: Removing unreachable block (ram,0x00014300c7b0) */
/* WARNING: Removing unreachable block (ram,0x00014300bf40) */
/* WARNING: Removing unreachable block (ram,0x00014300c77a) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_143be2210(uint *param_1)

{
  byte *pbVar1;
  short *psVar2;
  ushort *puVar3;
  uint *puVar4;
  int *piVar5;
  ushort uVar6;
  uint uVar7;
  byte bVar8;
  longlong *plVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  bool bVar18;
  char cVar19;
  byte bVar20;
  char cVar21;
  byte bVar22;
  short sVar23;
  short sVar24;
  undefined4 uVar25;
  float fVar26;
  longlong lVar27;
  longlong *plVar28;
  longlong lVar29;
  longlong lVar30;
  longlong *plVar31;
  longlong lVar32;
  ulonglong uVar33;
  undefined8 uVar34;
  longlong **pplVar35;
  longlong *plVar36;
  ulonglong uVar37;
  int iVar38;
  uint uVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  undefined *unaff_RBX;
  undefined1 *puVar42;
  undefined1 *puVar43;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined *puVar44;
  undefined8 unaff_RDI;
  ushort uVar45;
  ulonglong uVar46;
  uint uVar47;
  short *psVar48;
  ulonglong *puVar49;
  undefined4 *puVar50;
  undefined8 unaff_R14;
  longlong unaff_GS_OFFSET;
  bool bVar51;
  bool bVar52;
  undefined1 auVar53 [16];
  undefined1 auVar54 [64];
  longlong *unaff_XMM7_Qa;
  undefined1 auVar55 [64];
  undefined1 uStack_169;
  undefined4 uStack_164;
  int iStack_15c;
  longlong **pplStack_158;
  code *pcStack_150;
  code *pcStack_148;
  code *pcStack_140;
  longlong *plStack_138;
  longlong lStack_130;
  longlong lStack_128;
  longlong lStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  longlong *plStack_f0;
  undefined1 auStack_e8 [8];
  undefined *apuStack_e0 [5];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  short *psStack_88;
  int iStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  longlong lStack_70;
  longlong lStack_68;
  short *psStack_60;
  longlong *plStack_58;
  undefined *puStack_50;
  char cStack_41;
  undefined *puStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uVar39 = *param_1;
  uVar40 = (ulonglong)uVar39 & 0x1ffff;
  if ((uVar40 == 0x1ffff) ||
     (plVar36 = *(longlong **)((ulonglong)(uVar39 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar36 == (longlong *)0x0)) {
    return (longlong *)(ulonglong)uVar39;
  }
  uVar47 = *(uint *)(plVar36[5] + uVar40 * 4);
  if ((uVar47 >> 0x11 & 0x3ff) != uVar39 >> 0x16) {
    return (longlong *)(ulonglong)(uVar39 >> 0x16);
  }
  uVar39 = *(uint *)(plVar36 + 6);
  if ((uVar47 & uVar39) != uVar39) {
    return (longlong *)(ulonglong)uVar39;
  }
  if (*plVar36 == 0) {
    return (longlong *)0x0;
  }
  plVar36 = (longlong *)(*plVar36 + (ulonglong)(uint)((int)uVar40 * (int)plVar36[1]));
  uVar40 = (ulonglong)param_1[1];
  while (((uVar40 & 0x280) == 0 && ((char)plVar36[6] == '\x04'))) {
    plStack_58 = unaff_XMM7_Qa;
    puStack_40 = unaff_RBX;
    uStack_38 = unaff_RBP;
    uStack_30 = unaff_RDI;
    uStack_28 = unaff_RSI;
    uStack_10 = unaff_R14;
    lVar32 = FUN_140adfb80(*(undefined4 *)((longlong)plVar36 + 0x9c));
    if (lVar32 == 0) break;
    plVar36 = (longlong *)FUN_145310cd0(*(undefined8 *)(lVar32 + 8));
    unaff_R14 = uStack_10;
    unaff_RSI = uStack_28;
    uStack_8 = uStack_10;
    uStack_10 = uStack_28;
    uStack_18 = uStack_30;
    uStack_20 = uStack_38;
    uStack_28 = puStack_40;
    if (plRam000000014a02dfc0 != plVar36) {
      puStack_50 = &UNK_143b001a3;
      lVar32 = FUN_140adfb80(*(undefined4 *)((longlong)plVar36 + 0x9c));
      if (lVar32 == 0) {
        bVar22 = 0;
      }
      else {
        puStack_50 = &UNK_143b001b3;
        bVar22 = FUN_140073c90(lVar32);
      }
      puStack_50 = &UNK_143b001e9;
      plVar36 = (longlong *)FUN_14300bd10(plVar36,(uint)uVar40 | (uint)bVar22 | 0x200);
      if (bVar22 != 0 || lVar32 == 0) {
        return plVar36;
      }
      uVar34 = *(undefined8 *)(lVar32 + 8);
      uVar12 = uStack_20;
      uVar13 = uStack_18;
      uVar14 = uStack_10;
      uVar15 = uStack_8;
      puStack_40 = &UNK_141407e0f;
      uStack_18 = uStack_28;
      uStack_10 = uVar13;
      uStack_8 = uVar14;
      lVar32 = FUN_145310cd0();
      if (lVar32 == 0) {
        return (longlong *)0x0;
      }
      puStack_40 = &UNK_141407e22;
      lVar30 = FUN_144dd11e0(*(undefined4 *)(lVar32 + 0x9c));
      if (lVar30 == 0) {
        return (longlong *)0x0;
      }
      puStack_40 = &UNK_141407e34;
      FUN_141407e60(uVar34,0);
      puStack_40 = &UNK_141407e3c;
      plVar31 = (longlong *)FUN_14509c820(lVar32);
      lVar32 = _DAT_14a95dee0;
      puStack_40 = (undefined *)uStack_18;
      uStack_38 = uStack_10;
      uStack_30 = uStack_8;
      plVar36 = *(longlong **)((*(ulonglong *)(lVar30 + 8) & 0xfffffffffffffff0) + 0x38);
      if (plVar36 == (longlong *)0x0) {
        return plVar31;
      }
      if (*(char *)((longlong)plVar36 + 0x156) != '\x02') {
        if (plVar36[4] == 0) {
          return plVar31;
        }
        *(undefined4 *)(plVar36[4] + 0x10) = 0;
        return plVar31;
      }
      if ((*(char *)(_DAT_14a95dee0 + 0x20e00) != '\0') ||
         (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138a) == '\x01')) {
        if ((*(char *)((longlong)plVar36 + 0x156) != '\x02') &&
           (-1 < *(char *)((longlong)plVar36 + 0x1a))) {
          return (longlong *)0x0;
        }
        if ((*(byte *)((longlong)plVar36 + 0x1e) & 2) != 0) {
          return (longlong *)0x0;
        }
        uVar39 = *(uint *)(_DAT_14a95dee0 + 0x20e0c);
        uVar47 = *(uint *)(_DAT_14a95dee0 + 0x20e08);
        uVar40 = (ulonglong)uVar47;
        goto code_r0x0001402b4443;
      }
      puStack_50 = (undefined *)0x14ab440c8;
      cStack_41 = '\x01';
      uStack_18 = uVar15;
      uStack_8 = uVar12;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        apuStack_e0[0] = &UNK_1407362f1;
        FUN_1455db994();
        psStack_88 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a2);
        sVar23 = *psStack_88;
        if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
          apuStack_e0[0] = &UNK_14073632b;
          FUN_1455db994();
        }
        if (sVar23 == 0) goto code_r0x000140736351;
        bVar51 = true;
        plStack_58 = (longlong *)0x0;
        lStack_68 = 0;
        puVar44 = puStack_50;
      }
      else {
        psStack_88 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a2);
        if (*psStack_88 == 0) {
code_r0x000140736351:
          puVar44 = puStack_50;
          lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          sVar23 = *(short *)(lVar32 + 0x13a0);
          *(short *)(lVar32 + 0x13a0) = sVar23 + 1;
          if (sVar23 == 0) {
            lStack_68 = 0x14aad4568;
            apuStack_e0[0] = &UNK_1407363a0;
            FUN_1400716e0();
            lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          }
          else {
            lStack_68 = 0x14aad4568;
          }
          plStack_58 = (longlong *)(lVar32 + 0x13a0);
          bVar51 = false;
        }
        else {
          plStack_58 = (longlong *)0x0;
          bVar51 = true;
          lStack_68 = 0;
          puVar44 = (undefined *)0x14ab440c8;
        }
      }
      puVar42 = auStack_b8;
      iStack_80 = -1;
      uStack_7c = CONCAT31(uStack_7c._1_3_,1);
      psStack_60 = (short *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
      if (psStack_60[0x974] != 0) goto code_r0x00014073651d;
      psVar48 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar23 = *psVar48;
      if (sVar23 == 0) {
        apuStack_e0[0] = &UNK_140736412;
        FUN_1400716e0(0x14a95deb8);
        sVar23 = *psVar48;
      }
      *psVar48 = sVar23 + 1;
      lVar32 = plVar36[7];
      puVar44 = puStack_50;
      if (lVar32 == 0) goto code_r0x00014073651d;
      puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
      cVar19 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
      if (*puVar3 != 0) {
        lVar30 = *(longlong *)(lVar32 + 0xa8);
        uVar40 = 0;
        plVar31 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
        goto code_r0x000140736475;
      }
      uVar41 = 0;
      goto code_r0x0001407364b8;
    }
    uVar40 = 0x280;
    unaff_RBX = puStack_40;
    unaff_RBP = uStack_38;
    unaff_RDI = uStack_30;
    unaff_XMM7_Qa = plStack_58;
  }
  iStack_15c = 0;
  _auStack_e8 = SUB6416(ZEXT464(0x3f800000),0);
  apuStack_e0[1] = (undefined *)0x3f80000000000000;
  apuStack_e0[2] = (undefined *)0x0;
  apuStack_e0[3] = (undefined *)0x0;
  apuStack_e0[4] = (undefined *)0x3f800000;
  auStack_118 = ZEXT816(0);
  auStack_108 = auStack_118;
  auStack_b8 = auStack_118;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  bVar22 = *(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138b);
  plVar31 = (longlong *)FUN_144efd450(*(undefined4 *)((longlong)plVar36 + 0x9c));
  bVar22 = plVar31 != (longlong *)0x0 & bVar22;
  if (bVar22 == 1) {
    bVar51 = true;
    uVar41 = (ulonglong)*(ushort *)(plVar31 + 0x2b);
    if ((uVar41 & 0xff) == 0xff) {
code_r0x00014300be63:
      bVar20 = *(byte *)((longlong)plVar31 + 0x159);
      bVar8 = (byte)*(ushort *)(plVar31 + 0x2b);
      uVar6 = *(ushort *)(plVar31 + 0x2b);
      uVar39 = (uint)bVar8;
      LOCK();
      uVar45 = *(ushort *)(plVar31 + 0x2b);
      bVar52 = uVar6 == uVar45;
      if (bVar52) {
        *(ushort *)(plVar31 + 0x2b) = (bVar20 + 1) * 0x100 | (ushort)bVar8;
        uVar45 = uVar6;
      }
      UNLOCK();
      uVar47 = (uint)uVar45;
      if (!bVar52) {
        do {
          uVar39 = uVar47;
          uVar6 = (ushort)uVar39;
          LOCK();
          uVar45 = *(ushort *)(plVar31 + 0x2b);
          if (uVar6 == uVar45) {
            *(ushort *)(plVar31 + 0x2b) = uVar6 + 0x100;
            uVar47 = uVar39;
          }
          else {
            uVar47 = (uint)uVar45;
          }
          UNLOCK();
        } while (uVar6 != uVar45);
        bVar20 = (byte)(uVar39 >> 8);
      }
      if (bVar20 == 0) {
        do {
          do {
            bVar20 = (byte)((ulonglong)plRam000000014a9b3da8 >> 0x20);
          } while ((short)((ulonglong)plRam000000014a9b3da8 >> 0x20) == 0x40);
          plRam000000014a9b3da8 =
               (longlong *)
               ((ulonglong)((int)plRam000000014a9b3da8 + 1) |
               ((ulonglong)plRam000000014a9b3da8 >> 0x30) << 0x20 |
               (ulonglong)*(ushort *)(((ulonglong)plRam000000014a9b3da8 >> 0x30) * 2 + 0x14a9b3d20)
               << 0x30);
          LOCK();
          UNLOCK();
          uVar45 = (ushort)bVar20;
        } while (0x3f < uVar45);
        uVar39 = uVar39 & 0xff | 0x100;
        uVar47 = uVar45 | 0x100;
        while( true ) {
          LOCK();
          uVar6 = *(ushort *)(plVar31 + 0x2b);
          bVar52 = (ushort)uVar39 == uVar6;
          if (bVar52) {
            *(ushort *)(plVar31 + 0x2b) = (ushort)uVar47;
          }
          else {
            uVar39 = (uint)uVar6;
          }
          UNLOCK();
          if (bVar52) break;
          uVar47 = uVar39 & 0xffffff00 | (uint)uVar45;
        }
      }
      else {
        while (bVar20 = (byte)uVar39, bVar20 == 0xff) {
          uVar39 = (uint)*(ushort *)(plVar31 + 0x2b);
        }
      }
      uVar41 = (ulonglong)bVar20;
      puVar4 = (uint *)(uVar41 * 0x18 + 0x14a9b3708);
      puVar49 = (ulonglong *)(uVar41 * 0x18 + 0x14a9b3718);
      uVar39 = *puVar4;
      plStack_138 = plVar36;
      do {
        while (uVar47 = uVar39, (uVar47 & 0x10000ff) != 0) {
          LOCK();
          uVar7 = *puVar4;
          if (uVar47 == uVar7) {
            *puVar4 = uVar47 + 0x10000;
            uVar39 = uVar47;
          }
          else {
            uVar39 = uVar7;
          }
          UNLOCK();
          if (uVar47 == uVar7) {
            uVar39 = (uint)(*puVar49 >> 7) & 0xffffff;
            uVar46 = *puVar49;
            if ((*puVar49 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar46 < 0x100000000) {
                  uVar37 = *puVar49;
                }
                else {
                  LOCK();
                  if (uVar46 == *puVar49) {
                    *puVar49 = uVar46 - 0x100000000;
                    uVar37 = uVar46;
                  }
                  else {
                    uVar37 = *puVar49;
                  }
                  UNLOCK();
                  if (uVar46 == uVar37) goto code_r0x00014300c08f;
                }
                uVar39 = uVar39 - 1;
                uVar46 = uVar37;
              } while (uVar39 != 0);
            }
            pplVar35 = (longlong **)*puVar49;
            do {
              pplStack_158 = pplVar35;
              while ((longlong)pplStack_158 < 0x100000000) {
                cVar19 = FUN_140006180(puVar49,1,&pplStack_158);
                if (cVar19 != '\0') goto code_r0x00014300c08f;
              }
              LOCK();
              if (pplStack_158 == (longlong **)*puVar49) {
                *puVar49 = (ulonglong)(pplStack_158 + -0x20000000);
                pplVar35 = pplStack_158;
              }
              else {
                pplVar35 = (longlong **)*puVar49;
              }
              UNLOCK();
            } while (pplStack_158 != pplVar35);
code_r0x00014300c08f:
            uVar39 = uVar47;
          }
        }
        LOCK();
        uVar39 = *puVar4;
        bVar52 = uVar47 == uVar39;
        if (bVar52) {
          *puVar4 = uVar47 | 0x1000000;
        }
        else {
          uVar47 = uVar39;
        }
        UNLOCK();
        uVar39 = uVar47;
      } while (!bVar52);
      plVar28 = (longlong *)(1L << (uVar41 & 0x3f));
      lVar30 = (ulonglong)(bVar20 >> 6) * 8;
      lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      puVar49 = (ulonglong *)(lVar32 + 0x1398 + lVar30);
      *puVar49 = *puVar49 | (ulonglong)plVar28;
      puVar49 = (ulonglong *)(lVar32 + 0x1390 + lVar30);
      *puVar49 = *puVar49 | (ulonglong)plVar28;
      plVar36 = plStack_138;
      goto code_r0x00014300c0d5;
    }
    uVar46 = (uVar41 & 0xff) >> 6;
    if ((*(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1390 + uVar46 * 8) >>
         (uVar41 & 0x3f) & 1) == 0) {
      uVar37 = 1L << (uVar41 & 0x3f);
      uVar41 = *(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + uVar46 * 8);
      if ((uVar41 & uVar37) != 0) {
        *(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + uVar46 * 8) =
             ~uVar37 & uVar41;
        uVar41 = (ulonglong)(byte)plVar31[0x2b];
        LOCK();
        piVar5 = (int *)(uVar41 * 0x18 + 0x14a9b3708);
        iVar38 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        uVar39 = iVar38 - 1;
        if ((char)uVar39 == '\0') {
          lVar32 = uVar41 * 0x18;
          puVar4 = (uint *)(lVar32 + 0x14a9b3708);
          if ((uVar39 & 0xff0000) == 0) {
            if ((uVar39 & 0xff00) != 0) {
              uVar39 = *puVar4;
              do {
                LOCK();
                uVar47 = *puVar4;
                bVar51 = uVar39 == uVar47;
                if (bVar51) {
                  *puVar4 = uVar39 & 0xffff00ff;
                }
                else {
                  uVar39 = uVar47;
                }
                UNLOCK();
              } while (!bVar51);
              uVar39 = uVar39 >> 8 & 0xff;
              if (uVar39 != 0) {
                puVar49 = (ulonglong *)(lVar32 + 0x14a9b3710);
                pplStack_158 = *(longlong ***)(lVar32 + 0x14a9b3710);
                do {
                  while (-1 < (longlong)pplStack_158) {
                    LOCK();
                    if (pplStack_158 == (longlong **)*puVar49) {
                      *puVar49 = (longlong)pplStack_158 + ((ulonglong)uVar39 << 0x20);
                      pplVar35 = pplStack_158;
                    }
                    else {
                      pplVar35 = (longlong **)*puVar49;
                    }
                    UNLOCK();
                    if (pplStack_158 == pplVar35) goto code_r0x00014300c1fc;
                    pplStack_158 = pplVar35;
                  }
                  cVar19 = FUN_1400062d0(puVar49,uVar39);
                } while (cVar19 == '\0');
              }
            }
          }
          else {
            puVar49 = (ulonglong *)(lVar32 + 0x14a9b3718);
            do {
              if ((uVar39 & 0xff0000) == 0) break;
              LOCK();
              bVar51 = uVar39 == *puVar4;
              if (bVar51) {
                *puVar4 = uVar39 - 0x10000;
                uVar47 = uVar39;
              }
              else {
                uVar47 = *puVar4;
              }
              UNLOCK();
              if (bVar51) {
                pplVar35 = (longlong **)*puVar49;
                do {
                  pplStack_158 = pplVar35;
                  while ((longlong)pplStack_158 < 0) {
                    cVar19 = FUN_1400062d0(puVar49,1);
                    if (cVar19 != '\0') goto code_r0x00014300cb06;
                  }
                  LOCK();
                  if (pplStack_158 == (longlong **)*puVar49) {
                    *puVar49 = (ulonglong)(pplStack_158 + 0x20000000);
                    pplVar35 = pplStack_158;
                  }
                  else {
                    pplVar35 = (longlong **)*puVar49;
                  }
                  UNLOCK();
                } while (pplStack_158 != pplVar35);
              }
              else {
                uVar39 = uVar47;
              }
code_r0x00014300cb06:
            } while (!bVar51);
          }
        }
code_r0x00014300c1fc:
        uVar6 = *(ushort *)(plVar31 + 0x2b);
        sVar23 = *(byte *)((longlong)plVar31 + 0x159) - 1;
        bVar20 = (byte)sVar23;
        LOCK();
        uVar45 = *(ushort *)(plVar31 + 0x2b);
        bVar51 = uVar6 == uVar45;
        if (bVar51) {
          *(ushort *)(plVar31 + 0x2b) =
               (ushort)(byte)(-(bVar20 == 0) | (byte)*(ushort *)(plVar31 + 0x2b)) | sVar23 * 0x100;
          uVar45 = uVar6;
        }
        uVar39 = (uint)uVar45;
        UNLOCK();
        while (!bVar51) {
          uVar45 = (ushort)uVar39 & 0xff;
          bVar20 = (char)(uVar39 >> 8) - 1;
          if (bVar20 == 0) {
            uVar45 = 0xff;
          }
          LOCK();
          uVar6 = *(ushort *)(plVar31 + 0x2b);
          bVar51 = (ushort)uVar39 == uVar6;
          if (bVar51) {
            *(ushort *)(plVar31 + 0x2b) = uVar45 | (ushort)bVar20 << 8;
          }
          else {
            uVar39 = (uint)uVar6;
          }
          UNLOCK();
        }
        if (bVar20 == 0) {
          uVar37 = (ulonglong)plRam000000014a9b3da8 >> 0x20 & 0xffff;
          uVar46 = (ulonglong)plRam000000014a9b3da8 >> 0x30;
          plVar28 = (longlong *)((ulonglong)plRam000000014a9b3da8 & 0xffffffff);
          do {
            *(short *)(uVar41 * 2 + 0x14a9b3d20) = (short)uVar37;
            uVar33 = (ulonglong)plVar28 & 0xffffffff;
            plVar28 = (longlong *)((uVar37 & 0xffff) << 0x20 | uVar46 << 0x30 | uVar33);
            LOCK();
            bVar51 = plVar28 == plRam000000014a9b3da8;
            if (bVar51) {
              plRam000000014a9b3da8 = (longlong *)(uVar37 << 0x30 | uVar41 << 0x20 | uVar33);
            }
            else {
              plVar28 = plRam000000014a9b3da8;
            }
            UNLOCK();
            uVar37 = (ulonglong)plVar28 >> 0x20;
            uVar46 = (ulonglong)plVar28 >> 0x30;
          } while (!bVar51);
        }
        bVar51 = false;
      }
      goto code_r0x00014300be63;
    }
    bVar22 = 0;
    bVar51 = false;
  }
  else {
    bVar51 = false;
    plVar28 = plVar31;
code_r0x00014300c0d5:
    if (plVar31 == (longlong *)0x0) {
      return plVar28;
    }
  }
  cVar19 = *(char *)((longlong)plVar31 + 0x14c);
  if (cVar19 == '\0') {
    uStack_164 = 0xffffffff;
    lVar30 = 0;
    lVar32 = 0;
    plVar28 = (longlong *)0x0;
  }
  else {
    lVar32 = plVar31[2];
    cVar21 = (char)plVar36[6];
    uStack_164 = 0xffffffff;
    if (cVar21 == '\x03') {
      uVar25 = *(undefined4 *)((longlong)plVar36 + 0x9c);
      lVar30 = FUN_144dd7540(uVar25);
      lVar27 = FUN_144d9f7c0(uVar25);
      if (lVar27 != 0) {
        FUN_143c92060(lVar27,uVar40);
      }
      if (lVar32 == 0) {
        uStack_164 = 0xffffffff;
      }
      else {
        uStack_164 = 0xffffffff;
        if ((*(char *)(lVar32 + 0x30) == '\x03') &&
           (lVar27 = FUN_144eb3780(*(undefined4 *)(lVar32 + 0x9c)), lVar27 != 0)) {
          uStack_164 = FUN_1450e1d70(lVar27,plVar36);
        }
      }
      if (lVar30 != 0) {
        FUN_142dbbbe0(lVar30,uVar40,auStack_e8,&iStack_15c);
      }
      cVar21 = (char)plVar36[6];
    }
    if (cVar21 != '\x02') {
      uVar34 = AddressAt_10_144e3bfa0(plVar36);
      lVar30 = JumpTo_144e8f440_144e8f430(uVar34,uRam0000000148efa114);
      if ((lVar30 != 0) && (cVar21 = FUN_144ef4040(plVar36), cVar21 == '\0')) {
        pplStack_158 = &plStack_f0;
        pcStack_150 = FUN_1427502a0;
        pcStack_148 = FUN_1401167b0;
        pcStack_140 = NoOp_140004380;
        plStack_f0 = plVar36;
        FUN_1402e5b80(6);
      }
    }
    lVar30 = FUN_1450bb780(*(undefined4 *)((longlong)plVar36 + 0x9c));
    if (lVar30 != 0) {
      FUN_143be4ac0(lVar30,uVar40,auStack_108,auStack_118);
    }
    FUN_140ee88b0(plVar36,uVar40);
    if (lVar32 != 0) {
      uVar25 = *(undefined4 *)(lVar32 + 0x9c);
      lVar27 = FUN_140890620(uVar25);
      if (lVar27 != 0) {
        FUN_1437e81f0(lVar27,plVar36,uVar40);
        uVar25 = *(undefined4 *)(lVar32 + 0x9c);
      }
      lVar27 = FUN_140548400(uVar25);
      if (lVar27 != 0) {
        FUN_1440d4150(lVar27,plVar36,uVar40);
        uVar25 = *(undefined4 *)(lVar32 + 0x9c);
      }
      lVar27 = FUN_144eda390(uVar25);
      if (lVar27 != 0) {
        FUN_141bdd8e0(*(undefined1 *)(lVar27 + 0xfc),plVar36);
      }
    }
    uStack_169 = *(undefined1 *)((longlong)plVar31 + 0x14c);
    plVar28 = (longlong *)
              FUN_140b271e0(plVar31,-1 < (short)uVar40,
                            CONCAT71((int7)(uVar40 >> 8),(byte)~(byte)uVar40 >> 7),
                            ((uint)uVar40 >> 0x10 & 1) == 0);
  }
  if (bVar22 != 0) {
    lVar27 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    bVar22 = (byte)plVar31[0x2b] & 0x3f;
    uVar41 = -2L << bVar22 | 0xfffffffffffffffeU >> 0x40 - bVar22;
    lVar29 = (ulonglong)(byte)((byte)plVar31[0x2b] >> 6) * 8;
    lStack_120 = lVar27 + 0x1398;
    puVar49 = (ulonglong *)(lVar27 + 0x1398 + lVar29);
    *puVar49 = *puVar49 & uVar41;
    puVar49 = (ulonglong *)(lVar27 + 0x1390 + lVar29);
    *puVar49 = *puVar49 & uVar41;
    uVar41 = (ulonglong)(byte)plVar31[0x2b];
    lVar27 = uVar41 * 0x18;
    puVar4 = (uint *)(lVar27 + 0x14a9b3708);
    uVar39 = *puVar4;
    do {
      LOCK();
      uVar47 = *puVar4;
      bVar52 = uVar39 == uVar47;
      if (bVar52) {
        *puVar4 = uVar39 & 0xfeffffff;
      }
      else {
        uVar39 = uVar47;
      }
      UNLOCK();
    } while (!bVar52);
    plStack_138 = plVar36;
    lStack_130 = lVar30;
    lStack_128 = lVar32;
    if ((uVar39 & 0xff0000) == 0) {
      if ((uVar39 & 0xff00) != 0) {
        uVar39 = *puVar4;
        do {
          LOCK();
          uVar47 = *puVar4;
          bVar52 = uVar39 == uVar47;
          if (bVar52) {
            *puVar4 = uVar39 & 0xffff00ff;
          }
          else {
            uVar39 = uVar47;
          }
          UNLOCK();
        } while (!bVar52);
        uVar39 = uVar39 >> 8 & 0xff;
        if (uVar39 != 0) {
          puVar49 = (ulonglong *)(lVar27 + 0x14a9b3710);
          pplStack_158 = *(longlong ***)(lVar27 + 0x14a9b3710);
          do {
            while (-1 < (longlong)pplStack_158) {
              LOCK();
              if (pplStack_158 == (longlong **)*puVar49) {
                *puVar49 = (longlong)pplStack_158 + ((ulonglong)uVar39 << 0x20);
                pplVar35 = pplStack_158;
              }
              else {
                pplVar35 = (longlong **)*puVar49;
              }
              UNLOCK();
              if (pplStack_158 == pplVar35) goto code_r0x00014300c5e5;
              pplStack_158 = pplVar35;
            }
            cVar21 = FUN_1400062d0(puVar49,uVar39);
          } while (cVar21 == '\0');
        }
      }
    }
    else {
      uVar39 = uVar39 & 0xfeffffff;
      puVar49 = (ulonglong *)(lVar27 + 0x14a9b3718);
      do {
        if ((uVar39 & 0xff0000) == 0) break;
        LOCK();
        bVar52 = uVar39 == *puVar4;
        if (bVar52) {
          *puVar4 = uVar39 - 0x10000;
          uVar47 = uVar39;
        }
        else {
          uVar47 = *puVar4;
        }
        UNLOCK();
        if (bVar52) {
          pplVar35 = (longlong **)*puVar49;
          do {
            pplStack_158 = pplVar35;
            while ((longlong)pplStack_158 < 0) {
              cVar21 = FUN_1400062d0(puVar49,1);
              if (cVar21 != '\0') goto code_r0x00014300c560;
            }
            LOCK();
            if (pplStack_158 == (longlong **)*puVar49) {
              *puVar49 = (ulonglong)(pplStack_158 + 0x20000000);
              pplVar35 = pplStack_158;
            }
            else {
              pplVar35 = (longlong **)*puVar49;
            }
            UNLOCK();
          } while (pplStack_158 != pplVar35);
        }
        else {
          uVar39 = uVar47;
        }
code_r0x00014300c560:
      } while (!bVar52);
    }
code_r0x00014300c5e5:
    plVar36 = plStack_138;
    uVar6 = *(ushort *)(plVar31 + 0x2b);
    bVar22 = *(char *)((longlong)plVar31 + 0x159) - 1;
    LOCK();
    uVar45 = *(ushort *)(plVar31 + 0x2b);
    bVar52 = uVar6 == uVar45;
    if (bVar52) {
      *(ushort *)(plVar31 + 0x2b) =
           CONCAT11(bVar22,-(bVar22 == 0) | (byte)*(ushort *)(plVar31 + 0x2b));
      uVar45 = uVar6;
    }
    plVar28 = (longlong *)(ulonglong)uVar45;
    UNLOCK();
    while (!bVar52) {
      uVar45 = (ushort)plVar28 & 0xff;
      bVar22 = (char)((ulonglong)plVar28 >> 8) - 1;
      if (bVar22 == 0) {
        uVar45 = 0xff;
      }
      LOCK();
      uVar6 = *(ushort *)(plVar31 + 0x2b);
      bVar52 = (ushort)plVar28 == uVar6;
      if (bVar52) {
        *(ushort *)(plVar31 + 0x2b) = uVar45 | (ushort)bVar22 << 8;
      }
      else {
        plVar28 = (longlong *)(ulonglong)uVar6;
      }
      UNLOCK();
    }
    if (bVar22 == 0) {
      uVar37 = (ulonglong)plRam000000014a9b3da8 >> 0x20 & 0xffff;
      uVar46 = (ulonglong)plRam000000014a9b3da8 >> 0x30;
      plVar28 = (longlong *)((ulonglong)plRam000000014a9b3da8 & 0xffffffff);
      do {
        *(short *)(uVar41 * 2 + 0x14a9b3d20) = (short)uVar37;
        uVar33 = (ulonglong)plVar28 & 0xffffffff;
        plVar28 = (longlong *)((uVar37 & 0xffff) << 0x20 | uVar46 << 0x30 | uVar33);
        LOCK();
        bVar52 = plVar28 == plRam000000014a9b3da8;
        if (bVar52) {
          plRam000000014a9b3da8 = (longlong *)(uVar37 << 0x30 | uVar41 << 0x20 | uVar33);
        }
        else {
          plVar28 = plRam000000014a9b3da8;
        }
        UNLOCK();
        uVar37 = (ulonglong)plVar28 >> 0x20;
        uVar46 = (ulonglong)plVar28 >> 0x30;
      } while (!bVar52);
    }
    lVar32 = lStack_128;
    lVar30 = lStack_130;
    if (!bVar51) {
      bVar22 = *(byte *)((longlong)plVar31 + 0x159);
      bVar20 = (byte)*(ushort *)(plVar31 + 0x2b);
      uVar6 = *(ushort *)(plVar31 + 0x2b);
      uVar39 = (uint)bVar20;
      LOCK();
      uVar45 = *(ushort *)(plVar31 + 0x2b);
      bVar51 = uVar6 == uVar45;
      if (bVar51) {
        *(ushort *)(plVar31 + 0x2b) = (bVar22 + 1) * 0x100 | (ushort)bVar20;
        uVar45 = uVar6;
      }
      UNLOCK();
      uVar47 = (uint)uVar45;
      if (!bVar51) {
        do {
          uVar39 = uVar47;
          uVar6 = (ushort)uVar39;
          LOCK();
          uVar45 = *(ushort *)(plVar31 + 0x2b);
          if (uVar6 == uVar45) {
            *(ushort *)(plVar31 + 0x2b) = uVar6 + 0x100;
            uVar47 = uVar39;
          }
          else {
            uVar47 = (uint)uVar45;
          }
          UNLOCK();
        } while (uVar6 != uVar45);
        bVar22 = (byte)(uVar39 >> 8);
      }
      if (bVar22 == 0) {
        do {
          do {
            bVar22 = (byte)((ulonglong)plRam000000014a9b3da8 >> 0x20);
          } while ((short)((ulonglong)plRam000000014a9b3da8 >> 0x20) == 0x40);
          plRam000000014a9b3da8 =
               (longlong *)
               ((ulonglong)((int)plRam000000014a9b3da8 + 1) |
               ((ulonglong)plRam000000014a9b3da8 >> 0x30) << 0x20 |
               (ulonglong)*(ushort *)(((ulonglong)plRam000000014a9b3da8 >> 0x30) * 2 + 0x14a9b3d20)
               << 0x30);
          LOCK();
          UNLOCK();
          uVar45 = (ushort)bVar22;
        } while (0x3f < uVar45);
        uVar39 = uVar39 & 0xff | 0x100;
        uVar47 = uVar45 | 0x100;
        while( true ) {
          LOCK();
          uVar6 = *(ushort *)(plVar31 + 0x2b);
          bVar51 = (ushort)uVar39 == uVar6;
          if (bVar51) {
            *(ushort *)(plVar31 + 0x2b) = (ushort)uVar47;
          }
          else {
            uVar39 = (uint)uVar6;
          }
          UNLOCK();
          if (bVar51) break;
          uVar47 = uVar39 & 0xffffff00 | (uint)uVar45;
        }
      }
      else {
        while (bVar22 = (byte)uVar39, bVar22 == 0xff) {
          uVar39 = (uint)*(ushort *)(plVar31 + 0x2b);
        }
      }
      uVar41 = (ulonglong)bVar22;
      puVar4 = (uint *)(uVar41 * 0x18 + 0x14a9b3708);
      puVar49 = (ulonglong *)(uVar41 * 0x18 + 0x14a9b3710);
      uVar39 = *puVar4;
      do {
        while (uVar47 = uVar39, (uVar47 & 0x1ff0000) != 0) {
          LOCK();
          uVar7 = *puVar4;
          if (uVar47 == uVar7) {
            *puVar4 = uVar47 + 0x100;
            uVar39 = uVar47;
          }
          else {
            uVar39 = uVar7;
          }
          UNLOCK();
          if (uVar47 == uVar7) {
            uVar39 = (uint)(*puVar49 >> 7) & 0xffffff;
            uVar46 = *puVar49;
            if ((*puVar49 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar46 < 0x100000000) {
                  uVar37 = *puVar49;
                }
                else {
                  LOCK();
                  if (uVar46 == *puVar49) {
                    *puVar49 = uVar46 - 0x100000000;
                    uVar37 = uVar46;
                  }
                  else {
                    uVar37 = *puVar49;
                  }
                  UNLOCK();
                  if (uVar46 == uVar37) goto code_r0x00014300c8c2;
                }
                uVar39 = uVar39 - 1;
                uVar46 = uVar37;
              } while (uVar39 != 0);
            }
            pplVar35 = (longlong **)*puVar49;
            do {
              pplStack_158 = pplVar35;
              while ((longlong)pplStack_158 < 0x100000000) {
                cVar21 = FUN_140006180(puVar49,1,&pplStack_158);
                if (cVar21 != '\0') goto code_r0x00014300c8c2;
              }
              LOCK();
              if (pplStack_158 == (longlong **)*puVar49) {
                *puVar49 = (ulonglong)(pplStack_158 + -0x20000000);
                pplVar35 = pplStack_158;
              }
              else {
                pplVar35 = (longlong **)*puVar49;
              }
              UNLOCK();
            } while (pplStack_158 != pplVar35);
code_r0x00014300c8c2:
            uVar39 = uVar47;
          }
        }
        LOCK();
        uVar39 = *puVar4;
        bVar51 = uVar47 == uVar39;
        if (bVar51) {
          *puVar4 = uVar47 + 1;
        }
        else {
          uVar47 = uVar39;
        }
        UNLOCK();
        uVar39 = uVar47;
      } while (!bVar51);
      plVar28 = (longlong *)(1L << (uVar41 & 0x3f));
      puVar49 = (ulonglong *)(lStack_120 + (ulonglong)(bVar22 >> 6) * 8);
      *puVar49 = *puVar49 | (ulonglong)plVar28;
      lVar32 = lStack_128;
      lVar30 = lStack_130;
    }
  }
  if (cVar19 == '\0') {
    return plVar28;
  }
  if (lVar30 == 0) {
    plVar31 = (longlong *)FUN_14300cba0(plVar36,lVar32,uVar40);
    auVar54 = ZEXT864(0);
    auVar17 = ZEXT816(0);
    iVar38 = iStack_15c;
    if (iStack_15c == 0) goto code_r0x00014300ca13;
  }
  else {
    uStack_78 = auStack_118._0_4_;
    uStack_74 = auStack_118._4_4_;
    lStack_70 = auStack_118._8_8_;
    psStack_88 = (short *)auStack_108._0_8_;
    iStack_80 = auStack_108._8_4_;
    uStack_7c = auStack_108._12_4_;
    FUN_143be4be0(lVar30,uStack_169,uVar40,&psStack_88,&uStack_78);
    plVar31 = (longlong *)FUN_14300cba0(plVar36,lVar32,uVar40);
    iVar38 = iStack_15c;
    if (iStack_15c == 0) goto code_r0x00014300ca13;
    FUN_144e40a00(lVar30,&pplStack_158);
    auVar54 = ZEXT1664(CONCAT88(pcStack_150,pplStack_158));
    FUN_144fe4920(lVar30,&pplStack_158);
    auVar17._8_8_ = pcStack_150;
    auVar17._0_8_ = pplStack_158;
  }
  auVar55 = ZEXT1664(auVar17);
  (**(code **)(*plVar36 + 0x170))(plVar36,auStack_e8,1,1,iVar38 == 1);
  if ((uVar40 & 1) == 0 && lVar30 != 0) {
    auStack_98 = auVar54._0_16_;
    FUN_1401e3b80(lVar30);
    auStack_a8 = auVar55._0_16_;
    FUN_1416ff9f0(lVar30);
  }
  uVar34 = FUN_144e29d40(*(undefined4 *)((longlong)plVar36 + 0x9c));
  plVar31 = (longlong *)FUN_14128acf0(uVar34,1);
code_r0x00014300ca13:
  if ((char)plVar36[6] == '\x03') {
    if (((lVar32 != 0) && (*(char *)(lVar32 + 0x30) == '\x03')) &&
       (lVar32 = FUN_1403fe0d0(*(undefined4 *)(lVar32 + 0x9c)), lVar32 != 0)) {
      FUN_14296a200(lVar32,plVar36,uStack_164);
    }
    lVar32 = FUN_144e63d10(*(undefined4 *)((longlong)plVar36 + 0x9c));
    plVar31 = (longlong *)0x0;
    if (lVar32 != 0) {
      plVar31 = (longlong *)FUN_14208b520(lVar32);
    }
  }
  return plVar31;
code_r0x0001402b4684:
  uVar39 = (uint)uVar40 & 0xffff;
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f8 + uVar40 * 0x10);
  *psVar2 = *psVar2 + 1;
code_r0x0001402b46a1:
  if (plVar36[7] != 0) {
    pbVar1 = (byte *)(*(longlong *)(plVar36[7] + 0xa8) + 0x53);
    *pbVar1 = *pbVar1 | 1;
  }
  if (*psVar48 != 0) goto code_r0x0001402b47cf;
  if (-1 < (int)uVar39) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      iStack_80 = 0x402b46eb;
      uStack_7c = 1;
      FUN_1455db994();
    }
    lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    psVar48 = (short *)(lVar32 + 0x12f8 + (ulonglong)uVar39 * 0x10);
    *psVar48 = *psVar48 + -1;
    if (*psVar48 == 0) {
      lVar32 = *(longlong *)(lVar32 + 0x12f0 + (ulonglong)uVar39 * 0x10);
      lVar30 = *(longlong *)(lVar32 + 0x20);
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        lVar27 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar29 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar29 + 0x1440) = 1;
        iStack_80 = 0x402b4839;
        uStack_7c = 1;
        lVar27 = GetCurrentThreadIdWrapper();
        *(longlong *)(lVar29 + 0x1438) = lVar27;
      }
      if (lVar27 != lVar30) {
        iStack_80 = 0x402b4756;
        uStack_7c = 1;
        FUN_1402c59f0(lVar32 + 8);
      }
      psVar48 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
      *psVar48 = *psVar48 + -1;
    }
  }
  goto code_r0x0001402b476c;
  while( true ) {
    uVar41 = (ulonglong)*puVar3;
    uVar40 = uVar40 + 1;
    plVar31 = plVar31 + 2;
    if (uVar41 <= uVar40) break;
code_r0x000140736475:
    if (cVar19 == '\0') {
      apuStack_e0[0] = &UNK_140736482;
      FUN_1455db994();
      cVar19 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    if (*plVar31 == lVar30) {
      *(short *)(plVar31 + 1) = (short)plVar31[1] + 1;
      iStack_80 = (int)uVar40;
      goto code_r0x000140736519;
    }
  }
code_r0x0001407364b8:
  iVar38 = (int)uVar41;
  *puVar3 = (short)uVar41 + 1;
  iStack_80 = iVar38;
  if (cVar19 == '\0') {
    apuStack_e0[0] = &UNK_1407364d2;
    FUN_1455db994();
  }
  lVar32 = *(longlong *)(lVar32 + 0xa8);
  lVar30 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  *(longlong *)(lVar30 + 0x12f0 + (ulonglong)(uint)(iVar38 << 4)) = lVar32;
  *(undefined2 *)(lVar30 + 0x12f8 + (ulonglong)(uint)(iVar38 << 4)) = 1;
  apuStack_e0[0] = &UNK_14073650b;
  FUN_1400716e0(lVar32 + 8);
code_r0x000140736519:
  puVar44 = puStack_50;
code_r0x00014073651d:
  uStack_78 = SUB84(plVar36,0);
  uStack_74 = (undefined4)((ulonglong)plVar36 >> 0x20);
  lVar32 = plVar36[7];
  lStack_70 = lVar32;
  if (lVar32 == 0) {
    bVar52 = false;
code_r0x000140736613:
    plVar31 = (longlong *)0x0;
  }
  else {
    plVar31 = (longlong *)0x0;
    lVar30 = **(longlong **)(lVar32 + 0xa8);
    if ((*(byte *)(*(longlong *)(lVar30 + 0x80) + 0x1a) & 0x20) != 0) {
      lVar30 = 0;
    }
    bVar52 = false;
    bVar18 = false;
    if (lVar32 != lVar30) {
      do {
        bVar52 = bVar18;
        plVar31 = *(longlong **)(lVar32 + 0x80);
        if ((*(char *)((longlong)plVar31 + 0x156) != '\x03') &&
           ((*(byte *)(plVar31 + 3) & 0x20) == 0)) {
          if (*(char *)((longlong)plVar31 + 0x156) != '\x01') {
            apuStack_e0[0] = &UNK_140736589;
            cVar19 = (**(code **)(*plVar31 + 0x308))();
            if (cVar19 == '\0') goto code_r0x0001407365f2;
          }
          if ((*(byte *)(lVar32 + 0xce) & 4) == 0) {
            plVar31 = *(longlong **)(lVar32 + 0x80);
          }
          else {
            plVar31 = *(longlong **)(lVar32 + 0x80);
            if (((*(byte *)(*(longlong *)(lVar32 + 0xa8) + 0x53) & 8) == 0) &&
               ((*(byte *)((longlong)plVar31 + 0x1f) & 8) == 0)) goto code_r0x000140736616;
          }
          apuStack_e0[0] = &UNK_1407365ce;
          cVar19 = FUN_1452e86d0(*(undefined1 *)((longlong)plVar31 + 0x1a));
          if (cVar19 != '\0') {
            apuStack_e0[0] = &UNK_1407365e6;
            cVar19 = (**(code **)(*plVar31 + 0x3c8))(plVar31);
            bVar52 = (bool)(bVar52 | cVar19 != '\0');
          }
        }
code_r0x0001407365f2:
        lVar32 = *(longlong *)(lVar32 + 0x88);
        if (lVar32 != 0) {
          plVar36 = *(longlong **)(lVar32 + 0x80);
        }
        bVar18 = bVar52;
      } while (lVar32 != lVar30);
      goto code_r0x000140736613;
    }
  }
code_r0x000140736616:
  apuStack_e0[0] = &UNK_140736623;
  plVar28 = (longlong *)FUN_140735f40(&iStack_80);
  if (!bVar51) {
    *(short *)plStack_58 = (short)*plStack_58 + -1;
    plVar28 = plStack_58;
    if ((short)*plStack_58 == 0) {
      plVar9 = *(longlong **)(lStack_68 + 0x18);
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        plVar28 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar32 + 0x1440) = 1;
        apuStack_e0[0] = &UNK_1407375d3;
        plVar28 = (longlong *)GetCurrentThreadIdWrapper();
        *(longlong **)(lVar32 + 0x1438) = plVar28;
      }
      puVar44 = puStack_50;
      if (plVar28 != plVar9) {
        apuStack_e0[0] = &UNK_14073667f;
        plVar28 = (longlong *)FUN_1402c59f0(lStack_68);
      }
    }
  }
  if (plVar31 != (longlong *)0x0) {
    iStack_80 = CONCAT31(iStack_80._1_3_,1);
    uStack_7c = 0;
    uStack_78 = 0;
    if ((*(char *)((longlong)puVar44 + 0x10) == '\r') &&
       ((*(byte *)((longlong)plVar31 + 0x1a) & 0x40) != 0)) {
      apuStack_e0[0] = &UNK_1407366bc;
      FUN_1402c5300(auStack_b8 + 8,plVar31);
      apuStack_e0[0] = &UNK_1407366cf;
      cVar19 = FUN_1411774d0(auStack_b8._8_4_,auStack_b8._12_2_);
      if (cVar19 == '\0') {
        auVar53 = vcvtps2ph_f16c(SUB6416(ZEXT464(0xbf800000),0),3);
        apuStack_e0[0] = &UNK_140736764;
        (**(code **)(*plVar31 + 0x68))
                  (plVar31,auStack_a8 + 8,auStack_b8 + 8,auVar53._0_2_ | 0x10000);
        auVar53 = auStack_a8;
        auStack_a8._0_8_ = auStack_a8._8_8_;
        if ((auStack_a8._8_8_ & 0x7fffffff00000000) == 0) {
          fVar26 = auVar53._8_4_;
        }
        else {
          apuStack_e0[0] = &UNK_140736792;
          FUN_144433140(auStack_b8._8_8_,auStack_a8);
          fVar26 = (float)auStack_a8._0_4_;
        }
      }
      else {
        auVar53._8_8_ = 0;
        auVar53._0_8_ = auStack_a8._8_8_;
        auStack_a8 = auVar53 << 0x40;
        fVar26 = 0.0;
      }
      auVar16 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),ZEXT416((uint)(1.0 - fVar26)));
      auVar53 = vcmpss_avx(ZEXT416((uint)(1.0 - fVar26)),ZEXT816(0),1);
      uStack_7c = ~auVar53._0_4_ & auVar16._0_4_;
    }
    apuStack_e0[0] = &UNK_140736830;
    FUN_1454357e0(plVar31,0,&iStack_80);
    apuStack_e0[0] = &UNK_140736844;
    plVar36 = (longlong *)(**(code **)(*plVar36 + 0x170))(plVar36);
    return plVar36;
  }
  if (plVar36 == (longlong *)0x0) {
    return plVar28;
  }
  cVar19 = *(char *)((longlong)plVar36 + 0x156);
  if (cVar19 == '\x03') {
    return plVar28;
  }
  if ((*(byte *)(plVar36 + 3) & 0x20) == 0) {
    if (cVar19 == '\x01') {
      return plVar28;
    }
    apuStack_e0[0] = &UNK_140736726;
    plVar31 = (longlong *)(**(code **)(*plVar36 + 0x308))(plVar36);
    cVar19 = *(char *)((longlong)plVar36 + 0x156);
  }
  else {
    plVar31 = (longlong *)0x0;
  }
  if (cVar19 != '\x02') {
    return plVar31;
  }
  if (!bVar52 && ((ulonglong)plVar31 & 1) == 0) {
    return plVar31;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    apuStack_e0[0] = &UNK_1407367d9;
    FUN_1455db994();
  }
  psVar48 = psStack_88;
  if (*psStack_88 == 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      apuStack_e0[0] = &UNK_14073687e;
      FUN_1455db994();
    }
    auStack_a8._8_8_ = 0;
    auStack_98[0] = *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a4) == 0;
    if ((bool)auStack_98[0]) {
      auStack_a8._8_8_ = 0x14aad4568;
      apuStack_e0[0] = &UNK_1407368b8;
      FUN_1400fd6e0();
    }
  }
  else {
    auStack_a8._8_8_ = 0;
    auVar16[0xf] = 0;
    auVar16._0_15_ = auStack_98._1_15_;
    auStack_98 = auVar16 << 8;
  }
  cVar19 = *(char *)(*(longlong *)
                      (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar19 == '\0') {
    apuStack_e0[0] = &UNK_1407368e2;
    FUN_1455db994();
    cVar19 = *(char *)(*(longlong *)
                        (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  if (*psVar48 == 0) {
    if (cVar19 == '\0') {
      apuStack_e0[0] = &UNK_140736916;
      FUN_1455db994();
      cVar19 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    uVar40 = CONCAT71((int7)((ulonglong)psVar48 >> 8),
                      *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a4) != 0);
  }
  else {
    uVar40 = 0;
  }
  if (cVar19 == '\0') {
    apuStack_e0[0] = &UNK_140736958;
    FUN_1455db994();
  }
  if ((char)uVar40 == '\0') {
    lVar32 = 0;
    plVar31 = (longlong *)0x0;
  }
  else {
    lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    sVar23 = *(short *)(lVar32 + 0x13a0);
    *(short *)(lVar32 + 0x13a0) = sVar23 + 1;
    if (sVar23 == 0) {
      lVar32 = 0x14aad4568;
      apuStack_e0[0] = &UNK_1407369ad;
      FUN_1400716e0(0x14aad4568);
      plVar31 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a0);
    }
    else {
      plVar31 = (longlong *)(lVar32 + 0x13a0);
      lVar32 = 0x14aad4568;
    }
  }
  puVar43 = auStack_b8;
  if (*(char *)((longlong)plVar36 + 0x156) != '\x02') goto code_r0x0001407372d8;
  auStack_b8._0_8_ = plVar31;
  psStack_88 = (short *)CONCAT44(psStack_88._4_4_,(int)uVar40);
  apuStack_e0[0] = &UNK_1407369ec;
  lStack_68 = lVar32;
  FUN_1402e0eb0(auStack_a8);
  if (auStack_a8[0] == '\x01') {
    uVar39 = 0xffffffff;
    plVar31 = (longlong *)(psStack_60 + 0x974);
    sVar23 = (short)*plVar31;
    plStack_58 = plVar31;
    if (sVar23 == 0) {
      psVar48 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar23 = *psVar48;
      if (sVar23 == 0) {
        apuStack_e0[0] = &UNK_140736a47;
        FUN_1400716e0(0x14a95deb8);
        sVar23 = *psVar48;
      }
      *psVar48 = sVar23 + 1;
      lVar32 = plVar36[7];
      if (lVar32 == 0) {
        uVar39 = 0xffffffff;
      }
      else {
        puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        cVar19 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        if (*puVar3 == 0) {
          uVar40 = 0;
        }
        else {
          lVar30 = *(longlong *)(lVar32 + 0xa8);
          uVar41 = 0;
          plVar31 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          do {
            if (cVar19 == '\0') {
              apuStack_e0[0] = &UNK_140736ab3;
              FUN_1455db994();
              cVar19 = *(char *)(*(longlong *)
                                  (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                  (ulonglong)__tls_index * 8) + 8);
            }
            if (*plVar31 == lVar30) {
              *(short *)(plVar31 + 1) = (short)plVar31[1] + 1;
              goto code_r0x000140736b4e;
            }
            uVar40 = (ulonglong)*puVar3;
            uVar41 = uVar41 + 1;
            plVar31 = plVar31 + 2;
          } while (uVar41 < uVar40);
        }
        *puVar3 = (short)uVar40 + 1;
        if (cVar19 == '\0') {
          apuStack_e0[0] = &UNK_140736b08;
          FUN_1455db994();
        }
        lVar32 = *(longlong *)(lVar32 + 0xa8);
        uVar41 = (ulonglong)(uint)((int)uVar40 << 4);
        lVar30 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar30 + 0x12f0 + uVar41) = lVar32;
        *(undefined2 *)(lVar30 + 0x12f8 + uVar41) = 1;
        apuStack_e0[0] = &UNK_140736b43;
        FUN_1400716e0(lVar32 + 8);
        uVar41 = uVar40;
code_r0x000140736b4e:
        uVar39 = (uint)uVar41;
        plVar31 = plStack_58;
      }
      sVar23 = (short)*plVar31;
    }
    psVar48 = (short *)plVar36[7];
    apuStack_e0[0] = &UNK_140736b66;
    sVar24 = FUN_1452e79e0(psVar48);
    if (sVar24 == 0) {
      uVar47 = 0;
      puVar43 = (undefined1 *)0x0;
      puVar42 = auStack_b8;
    }
    else {
      apuStack_e0[4] = &UNK_140736b85;
      lVar32 = FUN_145647140();
      lVar32 = -lVar32;
      puVar43 = auStack_b8 + lVar32;
      iStack_80 = -1;
      uStack_7c = CONCAT31(uStack_7c._1_3_,1);
      if (sVar23 == 0) {
        psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        sVar23 = *psVar2;
        if (sVar23 == 0) {
          *(undefined **)(auStack_e8 + lVar32 + 8) = &UNK_140736bcb;
          FUN_1400716e0(0x14a95deb8);
          sVar23 = *psVar2;
          psVar48 = (short *)plVar36[7];
        }
        *psVar2 = sVar23 + 1;
        if (psVar48 != (short *)0x0) {
          puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          cVar19 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
          if (*puVar3 == 0) {
            uVar40 = 0;
          }
          else {
            lVar30 = *(longlong *)(psVar48 + 0x54);
            uVar41 = 0;
            plVar28 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
            psStack_60 = psVar48;
            do {
              if (cVar19 == '\0') {
                *(undefined **)(auStack_e8 + lVar32 + 8) = &UNK_140736c3c;
                FUN_1455db994();
                cVar19 = *(char *)(*(longlong *)
                                    (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                    (ulonglong)__tls_index * 8) + 8);
              }
              plVar31 = plStack_58;
              if (*plVar28 == lVar30) {
                *(short *)(plVar28 + 1) = (short)plVar28[1] + 1;
                iStack_80 = (int)uVar41;
                goto code_r0x000140736cf1;
              }
              uVar40 = (ulonglong)*puVar3;
              uVar41 = uVar41 + 1;
              plVar28 = plVar28 + 2;
            } while (uVar41 < uVar40);
            psVar48 = psStack_60;
          }
          iVar38 = (int)uVar40;
          *puVar3 = (short)uVar40 + 1;
          iStack_80 = iVar38;
          if (cVar19 == '\0') {
            *(undefined **)(auStack_e8 + lVar32 + 8) = &UNK_140736ca4;
            FUN_1455db994();
          }
          lVar30 = *(longlong *)(psVar48 + 0x54);
          lVar27 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar27 + 0x12f0 + (ulonglong)(uint)(iVar38 << 4)) = lVar30;
          *(undefined2 *)(lVar27 + 0x12f8 + (ulonglong)(uint)(iVar38 << 4)) = 1;
          *(undefined **)(auStack_e8 + lVar32 + 8) = &UNK_140736cde;
          FUN_1400716e0(lVar30 + 8);
        }
      }
code_r0x000140736cf1:
      uStack_78 = SUB84(plVar36,0);
      uStack_74 = (undefined4)((ulonglong)plVar36 >> 0x20);
      uVar40 = 0;
      lVar30 = plVar36[7];
      plVar28 = plVar36;
      lStack_70 = lVar30;
      do {
        iVar38 = (int)uVar40;
        *(longlong **)(auStack_b8 + uVar40 * 8 + lVar32) = plVar28;
        if ((lVar30 == 0) || (lVar30 = *(longlong *)(lVar30 + 0xa0), lVar30 == 0)) break;
        plVar28 = *(longlong **)(lVar30 + 0x80);
        uVar40 = (ulonglong)(iVar38 + 1);
      } while (plVar28 != (longlong *)0x0);
      uVar47 = iVar38 + 1;
      *(undefined **)(auStack_e8 + lVar32 + 8) = &UNK_140736d3e;
      FUN_140735f40(&iStack_80);
      sVar23 = (short)*plVar31;
      puVar42 = auStack_b8 + lVar32;
    }
    if (sVar23 == 0) {
      if (-1 < (int)uVar39) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          *(undefined **)(puVar42 + -0x28) = &UNK_140736d7d;
          FUN_1455db994();
        }
        lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        psVar48 = (short *)(lVar32 + 0x12f8 + (ulonglong)uVar39 * 0x10);
        *psVar48 = *psVar48 + -1;
        if (*psVar48 == 0) {
          lVar32 = *(longlong *)(lVar32 + 0x12f0 + (ulonglong)uVar39 * 0x10);
          lVar30 = *(longlong *)(lVar32 + 0x20);
          if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
            lVar27 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
          }
          else {
            lVar29 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(undefined1 *)(lVar29 + 0x1440) = 1;
            *(undefined **)(puVar42 + -0x28) = &UNK_140737687;
            lVar27 = GetCurrentThreadIdWrapper();
            *(longlong *)(lVar29 + 0x1438) = lVar27;
          }
          if (lVar27 != lVar30) {
            *(undefined **)(puVar42 + -0x28) = &UNK_140736dea;
            FUN_1402c59f0(lVar32 + 8);
          }
          psVar48 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          *psVar48 = *psVar48 + -1;
        }
      }
      psVar48 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      *psVar48 = *psVar48 + -1;
      lVar32 = lRam000000014a95ded0;
      if (*psVar48 == 0) {
        if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
          lVar30 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
        }
        else {
          lVar27 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(undefined1 *)(lVar27 + 0x1440) = 1;
          *(undefined **)(puVar42 + -0x28) = &UNK_14073762b;
          lVar30 = GetCurrentThreadIdWrapper();
          *(longlong *)(lVar27 + 0x1438) = lVar30;
        }
        if (lVar30 != lVar32) {
          *(undefined **)(puVar42 + -0x28) = &UNK_140736e5e;
          FUN_1402c59f0(0x14a95deb8);
        }
      }
    }
    puVar44 = puStack_50;
    psVar48 = (short *)(ulonglong)uVar47;
    if (uVar47 != 0) {
      psStack_60 = psVar48;
      lVar32 = (longlong)psVar48 * 8;
      lVar30 = 0;
      do {
        plVar31 = *(longlong **)(puVar43 + lVar30);
        if ((*(char *)((longlong)plVar31 + 0x156) == '\x03') ||
           ((*(byte *)(plVar31 + 3) & 0x20) != 0)) {
          bVar22 = *(byte *)((longlong)plVar31 + 0x1a);
          if ((bVar22 & 8) == 0) {
            bVar20 = 8;
            goto code_r0x000140736ebc;
          }
        }
        else if (*(char *)((longlong)plVar31 + 0x156) == '\x01') {
          bVar22 = *(byte *)((longlong)plVar31 + 0x1a);
          if ((bVar22 & 8) != 0) {
            bVar20 = 0;
            goto code_r0x000140736ebc;
          }
        }
        else {
          pcVar10 = *(code **)(*plVar31 + 0x308);
          *(undefined **)(puVar42 + -0x28) = &UNK_140736ee2;
          bVar20 = (*pcVar10)(plVar31,puVar44);
          bVar22 = *(byte *)((longlong)plVar31 + 0x1a);
          if (bVar20 == (bVar22 & 8) >> 3) {
            bVar20 = (bVar20 ^ 1) << 3;
code_r0x000140736ebc:
            *(byte *)((longlong)plVar31 + 0x1a) = bVar22 & 0xf7 | bVar20;
          }
        }
        plVar31 = plStack_58;
        psVar48 = psStack_60;
        lVar30 = lVar30 + 8;
      } while (lVar32 != lVar30);
      lVar30 = 0;
      do {
        pcVar10 = *(code **)(**(longlong **)(puVar43 + lVar30) + 0x350);
        *(undefined **)(puVar42 + -0x28) = &UNK_140736f1d;
        (*pcVar10)();
        lVar30 = lVar30 + 8;
      } while (lVar32 != lVar30);
    }
    uVar40 = 0xffffffff;
    if ((short)*plVar31 == 0) {
      psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar23 = *psVar2;
      if (sVar23 == 0) {
        *(undefined **)(puVar42 + -0x28) = &UNK_140736f69;
        FUN_1400716e0(0x14a95deb8);
        sVar23 = *psVar2;
      }
      *psVar2 = sVar23 + 1;
      lVar32 = plVar36[7];
      if (lVar32 != 0) {
        puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        cVar19 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        if (*puVar3 == 0) {
          uVar41 = 0;
        }
        else {
          auStack_98._8_8_ = lVar32;
          lVar32 = *(longlong *)(lVar32 + 0xa8);
          uVar40 = 0;
          plVar31 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          psStack_60 = psVar48;
          do {
            if (cVar19 == '\0') {
              *(undefined **)(puVar42 + -0x28) = &UNK_140736fe0;
              FUN_1455db994();
              cVar19 = *(char *)(*(longlong *)
                                  (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                  (ulonglong)__tls_index * 8) + 8);
            }
            psVar48 = psStack_60;
            if (*plVar31 == lVar32) {
              *(short *)(plVar31 + 1) = (short)plVar31[1] + 1;
              goto code_r0x000140737081;
            }
            uVar41 = (ulonglong)*puVar3;
            uVar40 = uVar40 + 1;
            plVar31 = plVar31 + 2;
          } while (uVar40 < uVar41);
          lVar32 = auStack_98._8_8_;
        }
        *puVar3 = (short)uVar41 + 1;
        if (cVar19 == '\0') {
          *(undefined **)(puVar42 + -0x28) = &UNK_140737033;
          FUN_1455db994();
        }
        lVar32 = *(longlong *)(lVar32 + 0xa8);
        uVar40 = (ulonglong)(uint)((int)uVar41 << 4);
        lVar30 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar30 + 0x12f0 + uVar40) = lVar32;
        *(undefined2 *)(lVar30 + 0x12f8 + uVar40) = 1;
        *(undefined **)(puVar42 + -0x28) = &UNK_14073706e;
        FUN_1400716e0(lVar32 + 8);
        uVar40 = uVar41;
      }
    }
code_r0x000140737081:
    uVar34 = *(undefined8 *)((longlong)puStack_50 + 8);
    *(undefined **)(puVar42 + -0x28) = &UNK_140737091;
    lVar32 = FUN_1402e0ee0(plVar36,uVar34);
    if ((short)*plStack_58 == 0) {
      if (-1 < (int)uVar40) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          *(undefined **)(puVar42 + -0x28) = &UNK_1407370d3;
          FUN_1455db994();
        }
        lVar27 = (uVar40 & 0xffffffff) * 0x10;
        lVar30 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        psVar2 = (short *)(lVar30 + 0x12f8 + lVar27);
        *psVar2 = *psVar2 + -1;
        if (*psVar2 == 0) {
          lVar30 = *(longlong *)(lVar30 + 0x12f0 + lVar27);
          lVar27 = *(longlong *)(lVar30 + 0x20);
          if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
            lVar29 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
          }
          else {
            lVar11 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(undefined1 *)(lVar11 + 0x1440) = 1;
            psStack_60 = psVar48;
            *(undefined **)(puVar42 + -0x28) = &UNK_1407376be;
            lVar29 = GetCurrentThreadIdWrapper();
            *(longlong *)(lVar11 + 0x1438) = lVar29;
            psVar48 = psStack_60;
          }
          if (lVar29 != lVar27) {
            *(undefined **)(puVar42 + -0x28) = &UNK_140737140;
            FUN_1402c59f0(lVar30 + 8);
          }
          psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          *psVar2 = *psVar2 + -1;
        }
      }
      psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      *psVar2 = *psVar2 + -1;
      lVar30 = lRam000000014a95ded0;
      if (*psVar2 == 0) {
        if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
          lVar27 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
        }
        else {
          lVar29 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(undefined1 *)(lVar29 + 0x1440) = 1;
          *(undefined **)(puVar42 + -0x28) = &UNK_140737657;
          lVar27 = GetCurrentThreadIdWrapper();
          *(longlong *)(lVar29 + 0x1438) = lVar27;
        }
        if (lVar27 != lVar30) {
          *(undefined **)(puVar42 + -0x28) = &UNK_1407371b4;
          FUN_1402c59f0(0x14a95deb8);
        }
      }
    }
    if (lVar32 != 0) {
      if (uVar47 != 0) {
        if (cStack_41 == '\0') {
          lVar30 = 0;
          do {
            lVar27 = *(longlong *)(puVar43 + lVar30);
            *(undefined **)(puVar42 + -0x28) = &UNK_14073721e;
            FUN_141298720(_DAT_14abbf348,lVar27,lVar32);
            lVar29 = *(longlong *)(lVar27 + 0x20);
            if (lVar29 == 0) {
              bVar22 = 0;
            }
            else {
              *(undefined **)(puVar42 + -0x28) = &UNK_140737238;
              cVar19 = FUN_1407a0760(lVar29,lVar27);
              bVar22 = cVar19 << 2;
            }
            lVar30 = lVar30 + 8;
            *(byte *)(lVar27 + 0x1c) = *(byte *)(lVar27 + 0x1c) & 0xfb | bVar22;
          } while ((longlong)psVar48 * 8 != lVar30);
        }
        else {
          lVar30 = 0;
          do {
            uVar34 = *(undefined8 *)(puVar43 + lVar30);
            *(undefined **)(puVar42 + -0x28) = &UNK_1407371ee;
            FUN_141298720(_DAT_14abbf348,uVar34,lVar32);
            lVar30 = lVar30 + 8;
          } while ((longlong)psVar48 * 8 != lVar30);
        }
      }
      puVar44 = puStack_50;
      plVar31 = plStack_58;
      if ((short)*plStack_58 == 0) {
        psVar48 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        sVar23 = *psVar48;
        if (sVar23 == 0) {
          *(undefined **)(puVar42 + -0x28) = &UNK_140737371;
          FUN_1400716e0(0x14a95deb8);
          sVar23 = *psVar48;
        }
        *psVar48 = sVar23 + 1;
        lVar32 = plVar36[7];
        if (lVar32 == 0) {
          if ((short)*plVar31 == 0) goto code_r0x000140737553;
        }
        else {
          puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          cVar19 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
          if (*puVar3 == 0) {
            uVar39 = 0;
          }
          else {
            auStack_98._8_8_ = lVar32;
            lVar32 = *(longlong *)(lVar32 + 0xa8);
            uVar40 = 0;
            plVar31 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
            psStack_60 = psVar48;
            do {
              if (cVar19 == '\0') {
                *(undefined **)(puVar42 + -0x28) = &UNK_1407373ee;
                FUN_1455db994();
                cVar19 = *(char *)(*(longlong *)
                                    (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                    (ulonglong)__tls_index * 8) + 8);
              }
              psVar48 = psStack_60;
              if (*plVar31 == lVar32) {
                *(short *)(plVar31 + 1) = (short)plVar31[1] + 1;
                uVar39 = (uint)uVar40;
                goto code_r0x0001407374a3;
              }
              uVar39 = (uint)*puVar3;
              uVar40 = uVar40 + 1;
              plVar31 = plVar31 + 2;
            } while (uVar40 < *puVar3);
            lVar32 = auStack_98._8_8_;
          }
          *puVar3 = (short)uVar39 + 1;
          if (cVar19 == '\0') {
            *(undefined **)(puVar42 + -0x28) = &UNK_140737455;
            FUN_1455db994();
          }
          lVar32 = *(longlong *)(lVar32 + 0xa8);
          lVar30 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar30 + 0x12f0 + (ulonglong)(uVar39 << 4)) = lVar32;
          *(undefined2 *)(lVar30 + 0x12f8 + (ulonglong)(uVar39 << 4)) = 1;
          *(undefined **)(puVar42 + -0x28) = &UNK_140737492;
          FUN_1400716e0(lVar32 + 8);
code_r0x0001407374a3:
          if ((short)*plStack_58 == 0) {
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              *(undefined **)(puVar42 + -0x28) = &UNK_1407374d6;
              FUN_1455db994();
            }
            uVar40 = (ulonglong)((uVar39 & 0xffff) << 4);
            lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            psVar2 = (short *)(lVar32 + 0x12f8 + uVar40);
            *psVar2 = *psVar2 + -1;
            if (*psVar2 == 0) {
              lVar32 = *(longlong *)(lVar32 + 0x12f0 + uVar40);
              lVar30 = *(longlong *)(lVar32 + 0x20);
              if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
                lVar27 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
              }
              else {
                plVar31 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                *(undefined1 *)(plVar31 + 0x288) = 1;
                *(undefined **)(puVar42 + -0x28) = &UNK_14073771d;
                lVar27 = GetCurrentThreadIdWrapper();
                plVar31[0x287] = lVar27;
              }
              if (lVar27 != lVar30) {
                *(undefined **)(puVar42 + -0x28) = &UNK_140737547;
                FUN_1402c59f0(lVar32 + 8);
              }
              *puVar3 = *puVar3 - 1;
              puVar44 = puStack_50;
            }
code_r0x000140737553:
            *psVar48 = *psVar48 + -1;
            lVar32 = lRam000000014a95ded0;
            if (*psVar48 == 0) {
              if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
                lVar30 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
              }
              else {
                plVar31 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                *(undefined1 *)(plVar31 + 0x288) = 1;
                *(undefined **)(puVar42 + -0x28) = &UNK_1407376f1;
                lVar30 = GetCurrentThreadIdWrapper();
                plVar31[0x287] = lVar30;
              }
              puVar44 = puStack_50;
              if (lVar30 != lVar32) {
                *(undefined **)(puVar42 + -0x28) = &UNK_1407375ae;
                FUN_1402c59f0(0x14a95deb8);
              }
            }
          }
        }
      }
      *(undefined **)(puVar42 + -0x28) = &UNK_140737280;
      FUN_140076200(_DAT_14abbf348,plVar36);
      uVar40 = CONCAT71((int7)((ulonglong)plVar31 >> 8),cStack_41);
      lVar32 = *(longlong *)(_DAT_14a95dee0 + 0x20c20);
      if (lVar32 != 0) {
        *(undefined **)(puVar42 + -0x28) = &UNK_1407372a6;
        FUN_144441a80(lVar32,plVar36);
      }
      *(undefined **)(puVar42 + -0x28) = &UNK_1407372bc;
      FUN_1402e2860(plVar36,puVar44,uVar40 & 0xffffffff);
    }
  }
  *(undefined **)(puVar42 + -0x28) = &UNK_1407372c9;
  FUN_1402e0ea0();
  uVar40 = (ulonglong)psStack_88 & 0xffffffff;
  plVar31 = (longlong *)auStack_b8._0_8_;
  lVar32 = lStack_68;
  puVar43 = puVar42;
code_r0x0001407372d8:
  if (((char)uVar40 != '\0') && (*(short *)plVar31 = (short)*plVar31 + -1, (short)*plVar31 == 0)) {
    plVar36 = *(longlong **)(lVar32 + 0x18);
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      plVar31 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar30 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar30 + 0x1440) = 1;
      *(undefined **)(puVar43 + -0x28) = &UNK_1407375ff;
      plVar31 = (longlong *)GetCurrentThreadIdWrapper();
      *(longlong **)(lVar30 + 0x1438) = plVar31;
    }
    if (plVar31 != plVar36) {
      *(undefined **)(puVar43 + -0x28) = &UNK_140737323;
      plVar31 = (longlong *)FUN_1402c59f0(lVar32);
    }
  }
  if (auStack_a8._8_8_ != 0) {
    *(undefined **)(puVar43 + -0x28) = &UNK_14073733f;
    plVar31 = (longlong *)FUN_14098cf70(auStack_a8 + 8);
  }
  return plVar31;
  while( true ) {
    LOCK();
    uVar7 = *(uint *)(lVar32 + 0x20e0c);
    bVar51 = uVar39 == uVar7;
    if (bVar51) {
      *(uint *)(lVar32 + 0x20e0c) = uVar39 + 1;
    }
    else {
      uVar39 = uVar7;
    }
    lVar27 = lRam000000014ab440c8;
    UNLOCK();
    if (bVar51) break;
code_r0x0001402b4443:
    lVar30 = lVar32;
    uStack_28 = uStack_30;
    uStack_10 = uVar15;
    if (uVar39 == uVar47) {
      uVar41 = uVar40;
      uStack_30 = uStack_38;
      goto code_r0x0001402b44ca;
    }
  }
  uStack_30 = uStack_38;
  if (*(longlong *)(lVar32 + 0x20e10) != 0) {
    puVar50 = (undefined4 *)(*(longlong *)(lVar32 + 0x20e10) + (ulonglong)uVar39 * 0x50);
    plStack_58 = (longlong *)uRam000000014ab440d0;
    puStack_50 = puRam000000014ab440d8;
    *puVar50 = (int)plVar36[2];
    iStack_80 = 0x402b4492;
    uStack_7c = 1;
    uStack_30 = uStack_38;
    uStack_38 = uVar12;
    lVar30 = FUN_1402c4ea0(plVar36);
    puVar50[1] = *(undefined4 *)(lVar30 + 0x10);
    if (lVar27 == 0) {
      uVar25 = 0;
    }
    else {
      uVar25 = *(undefined4 *)(lVar27 + 0x10);
    }
    puVar50[0xc] = uVar25;
    *(longlong *)(puVar50 + 0xe) = lVar27;
    *(longlong **)(puVar50 + 0x10) = plStack_58;
    *(undefined **)(puVar50 + 0x12) = puStack_50;
    uVar47 = *(uint *)(_DAT_14a95dee0 + 0x20e08);
    lVar30 = _DAT_14a95dee0;
    uVar12 = uStack_38;
  }
  uStack_38 = uVar12;
  uVar40 = (ulonglong)uVar47;
  uVar41 = (ulonglong)uVar39;
  uVar12 = uStack_38;
code_r0x0001402b44ca:
  uStack_38 = uVar12;
  plVar31 = (longlong *)(uVar41 * 0x50 + *(longlong *)(lVar32 + 0x20e10));
  if (plVar31 == (longlong *)(uVar40 * 0x50 + *(longlong *)(lVar30 + 0x20e10))) {
    return (longlong *)0x0;
  }
  lVar32 = plVar36[7];
  if (lVar32 == 0) goto code_r0x0001402b47cf;
  uVar39 = 0xffffffff;
  psVar48 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12e8);
  if (*psVar48 != 0) goto code_r0x0001402b46a1;
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  if (*psVar2 != 0) {
    *psVar2 = *psVar2 + 1;
code_r0x0001402b456a:
    puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
    uVar45 = *puVar3;
    uVar39 = (uint)uVar45;
    cVar19 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
    if ((ulonglong)uVar45 == 0) {
      uVar39 = 0;
code_r0x0001402b4634:
      *puVar3 = (short)uVar39 + 1;
      if (cVar19 == '\0') {
        iStack_80 = 0x402b4648;
        uStack_7c = 1;
        FUN_1455db994();
      }
    }
    else {
      lVar30 = *(longlong *)(lVar32 + 0xa8);
      if (cVar19 == '\0') {
        uVar40 = 0;
        plVar28 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
        cVar19 = '\0';
        do {
          if (cVar19 == '\0') {
            iStack_80 = 0x402b4602;
            uStack_7c = 1;
            FUN_1455db994();
            cVar19 = *(char *)(*(longlong *)
                                (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                              + 8);
          }
          if (*plVar28 == lVar30) goto code_r0x0001402b4684;
          uVar39 = (uint)*puVar3;
          uVar40 = uVar40 + 1;
          plVar28 = plVar28 + 2;
        } while (uVar40 < *puVar3);
        goto code_r0x0001402b4634;
      }
      uVar40 = 0;
      plVar28 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
      do {
        if (*plVar28 == lVar30) goto code_r0x0001402b4684;
        uVar40 = uVar40 + 1;
        plVar28 = plVar28 + 2;
      } while (uVar45 != uVar40);
      *puVar3 = uVar45 + 1;
    }
    lVar32 = *(longlong *)(lVar32 + 0xa8);
    lVar30 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(longlong *)(lVar30 + 0x12f0 + (ulonglong)(uVar39 << 4)) = lVar32;
    *(undefined2 *)(lVar30 + 0x12f8 + (ulonglong)(uVar39 << 4)) = 1;
    iStack_80 = 0x402b467f;
    uStack_7c = 1;
    FUN_1400716e0(lVar32 + 8);
    goto code_r0x0001402b46a1;
  }
  iStack_80 = 0x402b4556;
  uStack_7c = 1;
  FUN_1400716e0(0x14a95deb8);
  lVar32 = plVar36[7];
  *psVar2 = *psVar2 + 1;
  if (lVar32 != 0) goto code_r0x0001402b456a;
  if (*psVar48 != 0) goto code_r0x0001402b47cf;
code_r0x0001402b476c:
  psVar48 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  *psVar48 = *psVar48 + -1;
  lVar32 = lRam000000014a95ded0;
  if (*psVar48 == 0) {
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      lVar30 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar27 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar27 + 0x1440) = 1;
      iStack_80 = 0x402b480b;
      uStack_7c = 1;
      lVar30 = GetCurrentThreadIdWrapper();
      *(longlong *)(lVar27 + 0x1438) = lVar30;
    }
    if (lVar30 != lVar32) {
      iStack_80 = 0x402b47c4;
      uStack_7c = 1;
      FUN_1402c59f0(0x14a95deb8);
    }
  }
code_r0x0001402b47cf:
  *(byte *)((longlong)plVar36 + 0x1e) = *(byte *)((longlong)plVar36 + 0x1e) | 2;
  return plVar31;
}

