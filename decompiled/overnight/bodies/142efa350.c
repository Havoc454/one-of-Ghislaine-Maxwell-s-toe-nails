/* 142efa350 | Ghidra decompilation */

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

longlong * FUN_142efa350(uint *param_1)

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
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  bool bVar17;
  char cVar18;
  byte bVar19;
  char cVar20;
  byte bVar21;
  short sVar22;
  short sVar23;
  undefined4 uVar24;
  float fVar25;
  longlong lVar26;
  longlong *plVar27;
  longlong lVar28;
  longlong *plVar29;
  longlong *plVar30;
  longlong lVar31;
  ulonglong uVar32;
  undefined8 uVar33;
  longlong lVar34;
  longlong **pplVar35;
  longlong lVar36;
  ulonglong uVar37;
  int iVar38;
  uint uVar39;
  ulonglong uVar40;
  undefined *unaff_RBX;
  undefined1 *puVar41;
  undefined1 *puVar42;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  undefined *puVar43;
  undefined8 unaff_RDI;
  ushort uVar44;
  uint uVar45;
  short *psVar46;
  ulonglong uVar47;
  ulonglong *puVar48;
  undefined4 *puVar49;
  undefined8 unaff_R14;
  longlong unaff_GS_OFFSET;
  bool bVar50;
  bool bVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [64];
  longlong *unaff_XMM7_Qa;
  undefined1 auVar54 [64];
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
  plVar30 = (longlong *)((ulonglong)uVar39 & 0x1ffff);
  if ((((plVar30 == (longlong *)0x1ffff) ||
       (plVar29 = *(longlong **)((ulonglong)(uVar39 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar29 == (longlong *)0x0)) ||
      (uVar45 = *(uint *)(plVar29[5] + (longlong)plVar30 * 4),
      (uVar45 >> 0x11 & 0x3ff) != uVar39 >> 0x16)) ||
     (((uVar45 & *(uint *)(plVar29 + 6)) != *(uint *)(plVar29 + 6) || (*plVar29 == 0)))) {
    return plVar30;
  }
  lVar36 = 0;
  plVar30 = (longlong *)(*plVar29 + (ulonglong)(uint)((int)plVar30 * (int)plVar29[1]));
  while ((lVar36 == 0 && ((char)plVar30[6] == '\x04'))) {
    plStack_58 = unaff_XMM7_Qa;
    puStack_40 = unaff_RBX;
    uStack_38 = unaff_RBP;
    uStack_30 = unaff_RDI;
    uStack_28 = unaff_RSI;
    uStack_10 = unaff_R14;
    lVar31 = FUN_140adfb80(*(undefined4 *)((longlong)plVar30 + 0x9c));
    if (lVar31 == 0) break;
    plVar30 = (longlong *)FUN_145310cd0(*(undefined8 *)(lVar31 + 8));
    unaff_R14 = uStack_10;
    unaff_RSI = uStack_28;
    uStack_8 = uStack_10;
    uStack_10 = uStack_28;
    uStack_18 = uStack_30;
    uStack_20 = uStack_38;
    uStack_28 = puStack_40;
    if (plRam000000014a02dfc0 != plVar30) {
      puStack_50 = &UNK_143b001a3;
      lVar36 = FUN_140adfb80(*(undefined4 *)((longlong)plVar30 + 0x9c));
      if (lVar36 == 0) {
        bVar21 = 0;
      }
      else {
        puStack_50 = &UNK_143b001b3;
        bVar21 = FUN_140073c90(lVar36);
      }
      puStack_50 = &UNK_143b001e9;
      plVar30 = (longlong *)FUN_14300bd10(plVar30,bVar21 | 0x200);
      if (bVar21 != 0 || lVar36 == 0) {
        return plVar30;
      }
      uVar33 = *(undefined8 *)(lVar36 + 8);
      uVar11 = uStack_20;
      uVar12 = uStack_18;
      uVar13 = uStack_10;
      uVar14 = uStack_8;
      puStack_40 = &UNK_141407e0f;
      uStack_18 = uStack_28;
      uStack_10 = uVar12;
      uStack_8 = uVar13;
      lVar36 = FUN_145310cd0();
      if (lVar36 == 0) {
        return (longlong *)0x0;
      }
      puStack_40 = &UNK_141407e22;
      lVar31 = FUN_144dd11e0(*(undefined4 *)(lVar36 + 0x9c));
      if (lVar31 == 0) {
        return (longlong *)0x0;
      }
      puStack_40 = &UNK_141407e34;
      FUN_141407e60(uVar33,0);
      puStack_40 = &UNK_141407e3c;
      plVar29 = (longlong *)FUN_14509c820(lVar36);
      lVar36 = lRam000000014a95dee0;
      puStack_40 = (undefined *)uStack_18;
      uStack_38 = uStack_10;
      uStack_30 = uStack_8;
      plVar30 = *(longlong **)((*(ulonglong *)(lVar31 + 8) & 0xfffffffffffffff0) + 0x38);
      if (plVar30 == (longlong *)0x0) {
        return plVar29;
      }
      if (*(char *)((longlong)plVar30 + 0x156) != '\x02') {
        if (plVar30[4] == 0) {
          return plVar29;
        }
        *(undefined4 *)(plVar30[4] + 0x10) = 0;
        return plVar29;
      }
      if ((*(char *)(lRam000000014a95dee0 + 0x20e00) != '\0') ||
         (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138a) == '\x01')) {
        if ((*(char *)((longlong)plVar30 + 0x156) != '\x02') &&
           (-1 < *(char *)((longlong)plVar30 + 0x1a))) {
          return (longlong *)0x0;
        }
        if ((*(byte *)((longlong)plVar30 + 0x1e) & 2) != 0) {
          return (longlong *)0x0;
        }
        uVar39 = *(uint *)(lRam000000014a95dee0 + 0x20e0c);
        uVar45 = *(uint *)(lRam000000014a95dee0 + 0x20e08);
        uVar47 = (ulonglong)uVar45;
        goto code_r0x0001402b4443;
      }
      puStack_50 = (undefined *)0x14ab440c8;
      cStack_41 = '\x01';
      uStack_18 = uVar14;
      uStack_8 = uVar11;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        apuStack_e0[0] = &UNK_1407362f1;
        FUN_1455db994();
        psStack_88 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a2);
        sVar22 = *psStack_88;
        if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
          apuStack_e0[0] = &UNK_14073632b;
          FUN_1455db994();
        }
        if (sVar22 == 0) goto code_r0x000140736351;
        bVar50 = true;
        plStack_58 = (longlong *)0x0;
        lStack_68 = 0;
        puVar43 = puStack_50;
      }
      else {
        psStack_88 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a2);
        if (*psStack_88 == 0) {
code_r0x000140736351:
          puVar43 = puStack_50;
          lVar36 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          sVar22 = *(short *)(lVar36 + 0x13a0);
          *(short *)(lVar36 + 0x13a0) = sVar22 + 1;
          if (sVar22 == 0) {
            lStack_68 = 0x14aad4568;
            apuStack_e0[0] = &UNK_1407363a0;
            FUN_1400716e0();
            lVar36 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          }
          else {
            lStack_68 = 0x14aad4568;
          }
          plStack_58 = (longlong *)(lVar36 + 0x13a0);
          bVar50 = false;
        }
        else {
          plStack_58 = (longlong *)0x0;
          bVar50 = true;
          lStack_68 = 0;
          puVar43 = (undefined *)0x14ab440c8;
        }
      }
      puVar41 = auStack_b8;
      iStack_80 = -1;
      uStack_7c = CONCAT31(uStack_7c._1_3_,1);
      psStack_60 = (short *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
      if (psStack_60[0x974] != 0) goto code_r0x00014073651d;
      psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar22 = *psVar46;
      if (sVar22 == 0) {
        apuStack_e0[0] = &UNK_140736412;
        FUN_1400716e0(0x14a95deb8);
        sVar22 = *psVar46;
      }
      *psVar46 = sVar22 + 1;
      lVar36 = plVar30[7];
      puVar43 = puStack_50;
      if (lVar36 == 0) goto code_r0x00014073651d;
      puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
      cVar18 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
      if (*puVar3 != 0) {
        lVar31 = *(longlong *)(lVar36 + 0xa8);
        uVar47 = 0;
        plVar29 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
        goto code_r0x000140736475;
      }
      uVar40 = 0;
      goto code_r0x0001407364b8;
    }
    lVar36 = 0x280;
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
  bVar21 = *(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138b);
  plVar29 = (longlong *)FUN_144efd450(*(undefined4 *)((longlong)plVar30 + 0x9c));
  bVar21 = plVar29 != (longlong *)0x0 & bVar21;
  if (bVar21 == 1) {
    bVar50 = true;
    uVar47 = (ulonglong)*(ushort *)(plVar29 + 0x2b);
    if ((uVar47 & 0xff) == 0xff) {
code_r0x00014300be63:
      bVar19 = *(byte *)((longlong)plVar29 + 0x159);
      bVar8 = (byte)*(ushort *)(plVar29 + 0x2b);
      uVar6 = *(ushort *)(plVar29 + 0x2b);
      uVar39 = (uint)bVar8;
      LOCK();
      uVar44 = *(ushort *)(plVar29 + 0x2b);
      bVar51 = uVar6 == uVar44;
      if (bVar51) {
        *(ushort *)(plVar29 + 0x2b) = (bVar19 + 1) * 0x100 | (ushort)bVar8;
        uVar44 = uVar6;
      }
      UNLOCK();
      uVar45 = (uint)uVar44;
      if (!bVar51) {
        do {
          uVar39 = uVar45;
          uVar6 = (ushort)uVar39;
          LOCK();
          uVar44 = *(ushort *)(plVar29 + 0x2b);
          if (uVar6 == uVar44) {
            *(ushort *)(plVar29 + 0x2b) = uVar6 + 0x100;
            uVar45 = uVar39;
          }
          else {
            uVar45 = (uint)uVar44;
          }
          UNLOCK();
        } while (uVar6 != uVar44);
        bVar19 = (byte)(uVar39 >> 8);
      }
      if (bVar19 == 0) {
        do {
          do {
            bVar19 = (byte)((ulonglong)plRam000000014a9b3da8 >> 0x20);
          } while ((short)((ulonglong)plRam000000014a9b3da8 >> 0x20) == 0x40);
          plRam000000014a9b3da8 =
               (longlong *)
               ((ulonglong)((int)plRam000000014a9b3da8 + 1) |
               ((ulonglong)plRam000000014a9b3da8 >> 0x30) << 0x20 |
               (ulonglong)*(ushort *)(((ulonglong)plRam000000014a9b3da8 >> 0x30) * 2 + 0x14a9b3d20)
               << 0x30);
          LOCK();
          UNLOCK();
          uVar44 = (ushort)bVar19;
        } while (0x3f < uVar44);
        uVar39 = uVar39 & 0xff | 0x100;
        uVar45 = uVar44 | 0x100;
        while( true ) {
          LOCK();
          uVar6 = *(ushort *)(plVar29 + 0x2b);
          bVar51 = (ushort)uVar39 == uVar6;
          if (bVar51) {
            *(ushort *)(plVar29 + 0x2b) = (ushort)uVar45;
          }
          else {
            uVar39 = (uint)uVar6;
          }
          UNLOCK();
          if (bVar51) break;
          uVar45 = uVar39 & 0xffffff00 | (uint)uVar44;
        }
      }
      else {
        while (bVar19 = (byte)uVar39, bVar19 == 0xff) {
          uVar39 = (uint)*(ushort *)(plVar29 + 0x2b);
        }
      }
      uVar47 = (ulonglong)bVar19;
      puVar4 = (uint *)(uVar47 * 0x18 + 0x14a9b3708);
      puVar48 = (ulonglong *)(uVar47 * 0x18 + 0x14a9b3718);
      uVar39 = *puVar4;
      plStack_138 = plVar30;
      do {
        while (uVar45 = uVar39, (uVar45 & 0x10000ff) != 0) {
          LOCK();
          uVar7 = *puVar4;
          if (uVar45 == uVar7) {
            *puVar4 = uVar45 + 0x10000;
            uVar39 = uVar45;
          }
          else {
            uVar39 = uVar7;
          }
          UNLOCK();
          if (uVar45 == uVar7) {
            uVar39 = (uint)(*puVar48 >> 7) & 0xffffff;
            uVar40 = *puVar48;
            if ((*puVar48 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar40 < 0x100000000) {
                  uVar37 = *puVar48;
                }
                else {
                  LOCK();
                  if (uVar40 == *puVar48) {
                    *puVar48 = uVar40 - 0x100000000;
                    uVar37 = uVar40;
                  }
                  else {
                    uVar37 = *puVar48;
                  }
                  UNLOCK();
                  if (uVar40 == uVar37) goto code_r0x00014300c08f;
                }
                uVar39 = uVar39 - 1;
                uVar40 = uVar37;
              } while (uVar39 != 0);
            }
            pplVar35 = (longlong **)*puVar48;
            do {
              pplStack_158 = pplVar35;
              while ((longlong)pplStack_158 < 0x100000000) {
                cVar18 = FUN_140006180(puVar48,1,&pplStack_158);
                if (cVar18 != '\0') goto code_r0x00014300c08f;
              }
              LOCK();
              if (pplStack_158 == (longlong **)*puVar48) {
                *puVar48 = (ulonglong)(pplStack_158 + -0x20000000);
                pplVar35 = pplStack_158;
              }
              else {
                pplVar35 = (longlong **)*puVar48;
              }
              UNLOCK();
            } while (pplStack_158 != pplVar35);
code_r0x00014300c08f:
            uVar39 = uVar45;
          }
        }
        LOCK();
        uVar39 = *puVar4;
        bVar51 = uVar45 == uVar39;
        if (bVar51) {
          *puVar4 = uVar45 | 0x1000000;
        }
        else {
          uVar45 = uVar39;
        }
        UNLOCK();
        uVar39 = uVar45;
      } while (!bVar51);
      plVar27 = (longlong *)(1L << (uVar47 & 0x3f));
      lVar26 = (ulonglong)(bVar19 >> 6) * 8;
      lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      puVar48 = (ulonglong *)(lVar31 + 0x1398 + lVar26);
      *puVar48 = *puVar48 | (ulonglong)plVar27;
      puVar48 = (ulonglong *)(lVar31 + 0x1390 + lVar26);
      *puVar48 = *puVar48 | (ulonglong)plVar27;
      plVar30 = plStack_138;
      goto code_r0x00014300c0d5;
    }
    uVar40 = (uVar47 & 0xff) >> 6;
    if ((*(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1390 + uVar40 * 8) >>
         (uVar47 & 0x3f) & 1) == 0) {
      uVar37 = 1L << (uVar47 & 0x3f);
      uVar47 = *(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + uVar40 * 8);
      if ((uVar47 & uVar37) != 0) {
        *(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + uVar40 * 8) =
             ~uVar37 & uVar47;
        uVar47 = (ulonglong)(byte)plVar29[0x2b];
        LOCK();
        piVar5 = (int *)(uVar47 * 0x18 + 0x14a9b3708);
        iVar38 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        uVar39 = iVar38 - 1;
        if ((char)uVar39 == '\0') {
          lVar31 = uVar47 * 0x18;
          puVar4 = (uint *)(lVar31 + 0x14a9b3708);
          if ((uVar39 & 0xff0000) == 0) {
            if ((uVar39 & 0xff00) != 0) {
              uVar39 = *puVar4;
              do {
                LOCK();
                uVar45 = *puVar4;
                bVar50 = uVar39 == uVar45;
                if (bVar50) {
                  *puVar4 = uVar39 & 0xffff00ff;
                }
                else {
                  uVar39 = uVar45;
                }
                UNLOCK();
              } while (!bVar50);
              uVar39 = uVar39 >> 8 & 0xff;
              if (uVar39 != 0) {
                puVar48 = (ulonglong *)(lVar31 + 0x14a9b3710);
                pplStack_158 = *(longlong ***)(lVar31 + 0x14a9b3710);
                do {
                  while (-1 < (longlong)pplStack_158) {
                    LOCK();
                    if (pplStack_158 == (longlong **)*puVar48) {
                      *puVar48 = (longlong)pplStack_158 + ((ulonglong)uVar39 << 0x20);
                      pplVar35 = pplStack_158;
                    }
                    else {
                      pplVar35 = (longlong **)*puVar48;
                    }
                    UNLOCK();
                    if (pplStack_158 == pplVar35) goto code_r0x00014300c1fc;
                    pplStack_158 = pplVar35;
                  }
                  cVar18 = FUN_1400062d0(puVar48,uVar39);
                } while (cVar18 == '\0');
              }
            }
          }
          else {
            puVar48 = (ulonglong *)(lVar31 + 0x14a9b3718);
            do {
              if ((uVar39 & 0xff0000) == 0) break;
              LOCK();
              bVar50 = uVar39 == *puVar4;
              if (bVar50) {
                *puVar4 = uVar39 - 0x10000;
                uVar45 = uVar39;
              }
              else {
                uVar45 = *puVar4;
              }
              UNLOCK();
              if (bVar50) {
                pplVar35 = (longlong **)*puVar48;
                do {
                  pplStack_158 = pplVar35;
                  while ((longlong)pplStack_158 < 0) {
                    cVar18 = FUN_1400062d0(puVar48,1);
                    if (cVar18 != '\0') goto code_r0x00014300cb06;
                  }
                  LOCK();
                  if (pplStack_158 == (longlong **)*puVar48) {
                    *puVar48 = (ulonglong)(pplStack_158 + 0x20000000);
                    pplVar35 = pplStack_158;
                  }
                  else {
                    pplVar35 = (longlong **)*puVar48;
                  }
                  UNLOCK();
                } while (pplStack_158 != pplVar35);
              }
              else {
                uVar39 = uVar45;
              }
code_r0x00014300cb06:
            } while (!bVar50);
          }
        }
code_r0x00014300c1fc:
        uVar6 = *(ushort *)(plVar29 + 0x2b);
        sVar22 = *(byte *)((longlong)plVar29 + 0x159) - 1;
        bVar19 = (byte)sVar22;
        LOCK();
        uVar44 = *(ushort *)(plVar29 + 0x2b);
        bVar50 = uVar6 == uVar44;
        if (bVar50) {
          *(ushort *)(plVar29 + 0x2b) =
               (ushort)(byte)(-(bVar19 == 0) | (byte)*(ushort *)(plVar29 + 0x2b)) | sVar22 * 0x100;
          uVar44 = uVar6;
        }
        uVar39 = (uint)uVar44;
        UNLOCK();
        while (!bVar50) {
          uVar44 = (ushort)uVar39 & 0xff;
          bVar19 = (char)(uVar39 >> 8) - 1;
          if (bVar19 == 0) {
            uVar44 = 0xff;
          }
          LOCK();
          uVar6 = *(ushort *)(plVar29 + 0x2b);
          bVar50 = (ushort)uVar39 == uVar6;
          if (bVar50) {
            *(ushort *)(plVar29 + 0x2b) = uVar44 | (ushort)bVar19 << 8;
          }
          else {
            uVar39 = (uint)uVar6;
          }
          UNLOCK();
        }
        if (bVar19 == 0) {
          uVar37 = (ulonglong)plRam000000014a9b3da8 >> 0x20 & 0xffff;
          uVar40 = (ulonglong)plRam000000014a9b3da8 >> 0x30;
          plVar27 = (longlong *)((ulonglong)plRam000000014a9b3da8 & 0xffffffff);
          do {
            *(short *)(uVar47 * 2 + 0x14a9b3d20) = (short)uVar37;
            uVar32 = (ulonglong)plVar27 & 0xffffffff;
            plVar27 = (longlong *)((uVar37 & 0xffff) << 0x20 | uVar40 << 0x30 | uVar32);
            LOCK();
            bVar50 = plVar27 == plRam000000014a9b3da8;
            if (bVar50) {
              plRam000000014a9b3da8 = (longlong *)(uVar37 << 0x30 | uVar47 << 0x20 | uVar32);
            }
            else {
              plVar27 = plRam000000014a9b3da8;
            }
            UNLOCK();
            uVar37 = (ulonglong)plVar27 >> 0x20;
            uVar40 = (ulonglong)plVar27 >> 0x30;
          } while (!bVar50);
        }
        bVar50 = false;
      }
      goto code_r0x00014300be63;
    }
    bVar21 = 0;
    bVar50 = false;
  }
  else {
    bVar50 = false;
    plVar27 = plVar29;
code_r0x00014300c0d5:
    if (plVar29 == (longlong *)0x0) {
      return plVar27;
    }
  }
  cVar18 = *(char *)((longlong)plVar29 + 0x14c);
  if (cVar18 == '\0') {
    uStack_164 = 0xffffffff;
    lVar26 = 0;
    lVar31 = 0;
    plVar27 = (longlong *)0x0;
  }
  else {
    lVar31 = plVar29[2];
    cVar20 = (char)plVar30[6];
    uStack_164 = 0xffffffff;
    if (cVar20 == '\x03') {
      uVar24 = *(undefined4 *)((longlong)plVar30 + 0x9c);
      lVar26 = FUN_144dd7540(uVar24);
      lVar28 = FUN_144d9f7c0(uVar24);
      if (lVar28 != 0) {
        FUN_143c92060(lVar28,lVar36);
      }
      if (lVar31 == 0) {
        uStack_164 = 0xffffffff;
      }
      else {
        uStack_164 = 0xffffffff;
        if ((*(char *)(lVar31 + 0x30) == '\x03') &&
           (lVar28 = FUN_144eb3780(*(undefined4 *)(lVar31 + 0x9c)), lVar28 != 0)) {
          uStack_164 = FUN_1450e1d70(lVar28,plVar30);
        }
      }
      if (lVar26 != 0) {
        FUN_142dbbbe0(lVar26,lVar36,auStack_e8,&iStack_15c);
      }
      cVar20 = (char)plVar30[6];
    }
    if (cVar20 != '\x02') {
      uVar33 = AddressAt_10_144e3bfa0(plVar30);
      lVar26 = JumpTo_144e8f440_144e8f430(uVar33,uRam0000000148efa114);
      if ((lVar26 != 0) && (cVar20 = FUN_144ef4040(plVar30), cVar20 == '\0')) {
        pplStack_158 = &plStack_f0;
        pcStack_150 = FUN_1427502a0;
        pcStack_148 = FUN_1401167b0;
        pcStack_140 = NoOp_140004380;
        plStack_f0 = plVar30;
        FUN_1402e5b80(6);
      }
    }
    lVar26 = FUN_1450bb780(*(undefined4 *)((longlong)plVar30 + 0x9c));
    if (lVar26 != 0) {
      FUN_143be4ac0(lVar26,lVar36,auStack_108,auStack_118);
    }
    FUN_140ee88b0(plVar30,lVar36);
    if (lVar31 != 0) {
      uVar24 = *(undefined4 *)(lVar31 + 0x9c);
      lVar28 = FUN_140890620(uVar24);
      if (lVar28 != 0) {
        FUN_1437e81f0(lVar28,plVar30,lVar36);
        uVar24 = *(undefined4 *)(lVar31 + 0x9c);
      }
      lVar28 = FUN_140548400(uVar24);
      if (lVar28 != 0) {
        FUN_1440d4150(lVar28,plVar30,lVar36);
        uVar24 = *(undefined4 *)(lVar31 + 0x9c);
      }
      lVar28 = FUN_144eda390(uVar24);
      if (lVar28 != 0) {
        FUN_141bdd8e0(*(undefined1 *)(lVar28 + 0xfc),plVar30);
      }
    }
    uStack_169 = *(undefined1 *)((longlong)plVar29 + 0x14c);
    plVar27 = (longlong *)
              FUN_140b271e0(plVar29,-1 < (short)lVar36,
                            CONCAT71((int7)((ulonglong)lVar36 >> 8),(byte)~(byte)lVar36 >> 7),1);
  }
  if (bVar21 != 0) {
    lVar28 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    bVar21 = (byte)plVar29[0x2b] & 0x3f;
    uVar47 = -2L << bVar21 | 0xfffffffffffffffeU >> 0x40 - bVar21;
    lVar34 = (ulonglong)(byte)((byte)plVar29[0x2b] >> 6) * 8;
    lStack_120 = lVar28 + 0x1398;
    puVar48 = (ulonglong *)(lVar28 + 0x1398 + lVar34);
    *puVar48 = *puVar48 & uVar47;
    puVar48 = (ulonglong *)(lVar28 + 0x1390 + lVar34);
    *puVar48 = *puVar48 & uVar47;
    uVar47 = (ulonglong)(byte)plVar29[0x2b];
    lVar28 = uVar47 * 0x18;
    puVar4 = (uint *)(lVar28 + 0x14a9b3708);
    uVar39 = *puVar4;
    do {
      LOCK();
      uVar45 = *puVar4;
      bVar51 = uVar39 == uVar45;
      if (bVar51) {
        *puVar4 = uVar39 & 0xfeffffff;
      }
      else {
        uVar39 = uVar45;
      }
      UNLOCK();
    } while (!bVar51);
    plStack_138 = plVar30;
    lStack_130 = lVar26;
    lStack_128 = lVar31;
    if ((uVar39 & 0xff0000) == 0) {
      if ((uVar39 & 0xff00) != 0) {
        uVar39 = *puVar4;
        do {
          LOCK();
          uVar45 = *puVar4;
          bVar51 = uVar39 == uVar45;
          if (bVar51) {
            *puVar4 = uVar39 & 0xffff00ff;
          }
          else {
            uVar39 = uVar45;
          }
          UNLOCK();
        } while (!bVar51);
        uVar39 = uVar39 >> 8 & 0xff;
        if (uVar39 != 0) {
          puVar48 = (ulonglong *)(lVar28 + 0x14a9b3710);
          pplStack_158 = *(longlong ***)(lVar28 + 0x14a9b3710);
          do {
            while (-1 < (longlong)pplStack_158) {
              LOCK();
              if (pplStack_158 == (longlong **)*puVar48) {
                *puVar48 = (longlong)pplStack_158 + ((ulonglong)uVar39 << 0x20);
                pplVar35 = pplStack_158;
              }
              else {
                pplVar35 = (longlong **)*puVar48;
              }
              UNLOCK();
              if (pplStack_158 == pplVar35) goto code_r0x00014300c5e5;
              pplStack_158 = pplVar35;
            }
            cVar20 = FUN_1400062d0(puVar48,uVar39);
          } while (cVar20 == '\0');
        }
      }
    }
    else {
      uVar39 = uVar39 & 0xfeffffff;
      puVar48 = (ulonglong *)(lVar28 + 0x14a9b3718);
      do {
        if ((uVar39 & 0xff0000) == 0) break;
        LOCK();
        bVar51 = uVar39 == *puVar4;
        if (bVar51) {
          *puVar4 = uVar39 - 0x10000;
          uVar45 = uVar39;
        }
        else {
          uVar45 = *puVar4;
        }
        UNLOCK();
        if (bVar51) {
          pplVar35 = (longlong **)*puVar48;
          do {
            pplStack_158 = pplVar35;
            while ((longlong)pplStack_158 < 0) {
              cVar20 = FUN_1400062d0(puVar48,1);
              if (cVar20 != '\0') goto code_r0x00014300c560;
            }
            LOCK();
            if (pplStack_158 == (longlong **)*puVar48) {
              *puVar48 = (ulonglong)(pplStack_158 + 0x20000000);
              pplVar35 = pplStack_158;
            }
            else {
              pplVar35 = (longlong **)*puVar48;
            }
            UNLOCK();
          } while (pplStack_158 != pplVar35);
        }
        else {
          uVar39 = uVar45;
        }
code_r0x00014300c560:
      } while (!bVar51);
    }
code_r0x00014300c5e5:
    plVar30 = plStack_138;
    uVar6 = *(ushort *)(plVar29 + 0x2b);
    bVar21 = *(char *)((longlong)plVar29 + 0x159) - 1;
    LOCK();
    uVar44 = *(ushort *)(plVar29 + 0x2b);
    bVar51 = uVar6 == uVar44;
    if (bVar51) {
      *(ushort *)(plVar29 + 0x2b) =
           CONCAT11(bVar21,-(bVar21 == 0) | (byte)*(ushort *)(plVar29 + 0x2b));
      uVar44 = uVar6;
    }
    plVar27 = (longlong *)(ulonglong)uVar44;
    UNLOCK();
    while (!bVar51) {
      uVar44 = (ushort)plVar27 & 0xff;
      bVar21 = (char)((ulonglong)plVar27 >> 8) - 1;
      if (bVar21 == 0) {
        uVar44 = 0xff;
      }
      LOCK();
      uVar6 = *(ushort *)(plVar29 + 0x2b);
      bVar51 = (ushort)plVar27 == uVar6;
      if (bVar51) {
        *(ushort *)(plVar29 + 0x2b) = uVar44 | (ushort)bVar21 << 8;
      }
      else {
        plVar27 = (longlong *)(ulonglong)uVar6;
      }
      UNLOCK();
    }
    if (bVar21 == 0) {
      uVar37 = (ulonglong)plRam000000014a9b3da8 >> 0x20 & 0xffff;
      uVar40 = (ulonglong)plRam000000014a9b3da8 >> 0x30;
      plVar27 = (longlong *)((ulonglong)plRam000000014a9b3da8 & 0xffffffff);
      do {
        *(short *)(uVar47 * 2 + 0x14a9b3d20) = (short)uVar37;
        uVar32 = (ulonglong)plVar27 & 0xffffffff;
        plVar27 = (longlong *)((uVar37 & 0xffff) << 0x20 | uVar40 << 0x30 | uVar32);
        LOCK();
        bVar51 = plVar27 == plRam000000014a9b3da8;
        if (bVar51) {
          plRam000000014a9b3da8 = (longlong *)(uVar37 << 0x30 | uVar47 << 0x20 | uVar32);
        }
        else {
          plVar27 = plRam000000014a9b3da8;
        }
        UNLOCK();
        uVar37 = (ulonglong)plVar27 >> 0x20;
        uVar40 = (ulonglong)plVar27 >> 0x30;
      } while (!bVar51);
    }
    lVar31 = lStack_128;
    lVar26 = lStack_130;
    if (!bVar50) {
      bVar21 = *(byte *)((longlong)plVar29 + 0x159);
      bVar19 = (byte)*(ushort *)(plVar29 + 0x2b);
      uVar6 = *(ushort *)(plVar29 + 0x2b);
      uVar39 = (uint)bVar19;
      LOCK();
      uVar44 = *(ushort *)(plVar29 + 0x2b);
      bVar50 = uVar6 == uVar44;
      if (bVar50) {
        *(ushort *)(plVar29 + 0x2b) = (bVar21 + 1) * 0x100 | (ushort)bVar19;
        uVar44 = uVar6;
      }
      UNLOCK();
      uVar45 = (uint)uVar44;
      if (!bVar50) {
        do {
          uVar39 = uVar45;
          uVar6 = (ushort)uVar39;
          LOCK();
          uVar44 = *(ushort *)(plVar29 + 0x2b);
          if (uVar6 == uVar44) {
            *(ushort *)(plVar29 + 0x2b) = uVar6 + 0x100;
            uVar45 = uVar39;
          }
          else {
            uVar45 = (uint)uVar44;
          }
          UNLOCK();
        } while (uVar6 != uVar44);
        bVar21 = (byte)(uVar39 >> 8);
      }
      if (bVar21 == 0) {
        do {
          do {
            bVar21 = (byte)((ulonglong)plRam000000014a9b3da8 >> 0x20);
          } while ((short)((ulonglong)plRam000000014a9b3da8 >> 0x20) == 0x40);
          plRam000000014a9b3da8 =
               (longlong *)
               ((ulonglong)((int)plRam000000014a9b3da8 + 1) |
               ((ulonglong)plRam000000014a9b3da8 >> 0x30) << 0x20 |
               (ulonglong)*(ushort *)(((ulonglong)plRam000000014a9b3da8 >> 0x30) * 2 + 0x14a9b3d20)
               << 0x30);
          LOCK();
          UNLOCK();
          uVar44 = (ushort)bVar21;
        } while (0x3f < uVar44);
        uVar39 = uVar39 & 0xff | 0x100;
        uVar45 = uVar44 | 0x100;
        while( true ) {
          LOCK();
          uVar6 = *(ushort *)(plVar29 + 0x2b);
          bVar50 = (ushort)uVar39 == uVar6;
          if (bVar50) {
            *(ushort *)(plVar29 + 0x2b) = (ushort)uVar45;
          }
          else {
            uVar39 = (uint)uVar6;
          }
          UNLOCK();
          if (bVar50) break;
          uVar45 = uVar39 & 0xffffff00 | (uint)uVar44;
        }
      }
      else {
        while (bVar21 = (byte)uVar39, bVar21 == 0xff) {
          uVar39 = (uint)*(ushort *)(plVar29 + 0x2b);
        }
      }
      uVar47 = (ulonglong)bVar21;
      puVar4 = (uint *)(uVar47 * 0x18 + 0x14a9b3708);
      puVar48 = (ulonglong *)(uVar47 * 0x18 + 0x14a9b3710);
      uVar39 = *puVar4;
      do {
        while (uVar45 = uVar39, (uVar45 & 0x1ff0000) != 0) {
          LOCK();
          uVar7 = *puVar4;
          if (uVar45 == uVar7) {
            *puVar4 = uVar45 + 0x100;
            uVar39 = uVar45;
          }
          else {
            uVar39 = uVar7;
          }
          UNLOCK();
          if (uVar45 == uVar7) {
            uVar39 = (uint)(*puVar48 >> 7) & 0xffffff;
            uVar40 = *puVar48;
            if ((*puVar48 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar40 < 0x100000000) {
                  uVar37 = *puVar48;
                }
                else {
                  LOCK();
                  if (uVar40 == *puVar48) {
                    *puVar48 = uVar40 - 0x100000000;
                    uVar37 = uVar40;
                  }
                  else {
                    uVar37 = *puVar48;
                  }
                  UNLOCK();
                  if (uVar40 == uVar37) goto code_r0x00014300c8c2;
                }
                uVar39 = uVar39 - 1;
                uVar40 = uVar37;
              } while (uVar39 != 0);
            }
            pplVar35 = (longlong **)*puVar48;
            do {
              pplStack_158 = pplVar35;
              while ((longlong)pplStack_158 < 0x100000000) {
                cVar20 = FUN_140006180(puVar48,1,&pplStack_158);
                if (cVar20 != '\0') goto code_r0x00014300c8c2;
              }
              LOCK();
              if (pplStack_158 == (longlong **)*puVar48) {
                *puVar48 = (ulonglong)(pplStack_158 + -0x20000000);
                pplVar35 = pplStack_158;
              }
              else {
                pplVar35 = (longlong **)*puVar48;
              }
              UNLOCK();
            } while (pplStack_158 != pplVar35);
code_r0x00014300c8c2:
            uVar39 = uVar45;
          }
        }
        LOCK();
        uVar39 = *puVar4;
        bVar50 = uVar45 == uVar39;
        if (bVar50) {
          *puVar4 = uVar45 + 1;
        }
        else {
          uVar45 = uVar39;
        }
        UNLOCK();
        uVar39 = uVar45;
      } while (!bVar50);
      plVar27 = (longlong *)(1L << (uVar47 & 0x3f));
      puVar48 = (ulonglong *)(lStack_120 + (ulonglong)(bVar21 >> 6) * 8);
      *puVar48 = *puVar48 | (ulonglong)plVar27;
      lVar31 = lStack_128;
      lVar26 = lStack_130;
    }
  }
  if (cVar18 == '\0') {
    return plVar27;
  }
  if (lVar26 == 0) {
    plVar29 = (longlong *)FUN_14300cba0(plVar30,lVar31,lVar36);
    auVar53 = ZEXT864(0);
    auVar16 = ZEXT816(0);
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
    FUN_143be4be0(lVar26,uStack_169,lVar36,&psStack_88,&uStack_78);
    plVar29 = (longlong *)FUN_14300cba0(plVar30,lVar31,lVar36);
    iVar38 = iStack_15c;
    if (iStack_15c == 0) goto code_r0x00014300ca13;
    FUN_144e40a00(lVar26,&pplStack_158);
    auVar53 = ZEXT1664(CONCAT88(pcStack_150,pplStack_158));
    FUN_144fe4920(lVar26,&pplStack_158);
    auVar16._8_8_ = pcStack_150;
    auVar16._0_8_ = pplStack_158;
  }
  auVar54 = ZEXT1664(auVar16);
  (**(code **)(*plVar30 + 0x170))(plVar30,auStack_e8,1,1,iVar38 == 1);
  if (lVar26 != 0) {
    auStack_98 = auVar53._0_16_;
    FUN_1401e3b80(lVar26);
    auStack_a8 = auVar54._0_16_;
    FUN_1416ff9f0(lVar26);
  }
  uVar33 = FUN_144e29d40(*(undefined4 *)((longlong)plVar30 + 0x9c));
  plVar29 = (longlong *)FUN_14128acf0(uVar33,1);
code_r0x00014300ca13:
  if ((char)plVar30[6] == '\x03') {
    if (((lVar31 != 0) && (*(char *)(lVar31 + 0x30) == '\x03')) &&
       (lVar36 = FUN_1403fe0d0(*(undefined4 *)(lVar31 + 0x9c)), lVar36 != 0)) {
      FUN_14296a200(lVar36,plVar30,uStack_164);
    }
    lVar36 = FUN_144e63d10(*(undefined4 *)((longlong)plVar30 + 0x9c));
    plVar29 = (longlong *)0x0;
    if (lVar36 != 0) {
      plVar29 = (longlong *)FUN_14208b520(lVar36);
    }
  }
  return plVar29;
code_r0x0001402b4684:
  uVar39 = (uint)uVar47 & 0xffff;
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f8 + uVar47 * 0x10);
  *psVar2 = *psVar2 + 1;
code_r0x0001402b46a1:
  if (plVar30[7] != 0) {
    pbVar1 = (byte *)(*(longlong *)(plVar30[7] + 0xa8) + 0x53);
    *pbVar1 = *pbVar1 | 1;
  }
  if (*psVar46 != 0) goto code_r0x0001402b47cf;
  if (-1 < (int)uVar39) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      iStack_80 = 0x402b46eb;
      uStack_7c = 1;
      FUN_1455db994();
    }
    lVar36 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    psVar46 = (short *)(lVar36 + 0x12f8 + (ulonglong)uVar39 * 0x10);
    *psVar46 = *psVar46 + -1;
    if (*psVar46 == 0) {
      lVar36 = *(longlong *)(lVar36 + 0x12f0 + (ulonglong)uVar39 * 0x10);
      lVar31 = *(longlong *)(lVar36 + 0x20);
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        lVar26 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar28 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar28 + 0x1440) = 1;
        iStack_80 = 0x402b4839;
        uStack_7c = 1;
        lVar26 = GetCurrentThreadIdWrapper();
        *(longlong *)(lVar28 + 0x1438) = lVar26;
      }
      if (lVar26 != lVar31) {
        iStack_80 = 0x402b4756;
        uStack_7c = 1;
        FUN_1402c59f0(lVar36 + 8);
      }
      psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
      *psVar46 = *psVar46 + -1;
    }
  }
  goto code_r0x0001402b476c;
  while( true ) {
    uVar40 = (ulonglong)*puVar3;
    uVar47 = uVar47 + 1;
    plVar29 = plVar29 + 2;
    if (uVar40 <= uVar47) break;
code_r0x000140736475:
    if (cVar18 == '\0') {
      apuStack_e0[0] = &UNK_140736482;
      FUN_1455db994();
      cVar18 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    if (*plVar29 == lVar31) {
      *(short *)(plVar29 + 1) = (short)plVar29[1] + 1;
      iStack_80 = (int)uVar47;
      goto code_r0x000140736519;
    }
  }
code_r0x0001407364b8:
  iVar38 = (int)uVar40;
  *puVar3 = (short)uVar40 + 1;
  iStack_80 = iVar38;
  if (cVar18 == '\0') {
    apuStack_e0[0] = &UNK_1407364d2;
    FUN_1455db994();
  }
  lVar36 = *(longlong *)(lVar36 + 0xa8);
  lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  *(longlong *)(lVar31 + 0x12f0 + (ulonglong)(uint)(iVar38 << 4)) = lVar36;
  *(undefined2 *)(lVar31 + 0x12f8 + (ulonglong)(uint)(iVar38 << 4)) = 1;
  apuStack_e0[0] = &UNK_14073650b;
  FUN_1400716e0(lVar36 + 8);
code_r0x000140736519:
  puVar43 = puStack_50;
code_r0x00014073651d:
  uStack_78 = SUB84(plVar30,0);
  uStack_74 = (undefined4)((ulonglong)plVar30 >> 0x20);
  lVar36 = plVar30[7];
  lStack_70 = lVar36;
  if (lVar36 == 0) {
    bVar51 = false;
code_r0x000140736613:
    plVar29 = (longlong *)0x0;
  }
  else {
    plVar29 = (longlong *)0x0;
    lVar31 = **(longlong **)(lVar36 + 0xa8);
    if ((*(byte *)(*(longlong *)(lVar31 + 0x80) + 0x1a) & 0x20) != 0) {
      lVar31 = 0;
    }
    bVar51 = false;
    bVar17 = false;
    if (lVar36 != lVar31) {
      do {
        bVar51 = bVar17;
        plVar29 = *(longlong **)(lVar36 + 0x80);
        if ((*(char *)((longlong)plVar29 + 0x156) != '\x03') &&
           ((*(byte *)(plVar29 + 3) & 0x20) == 0)) {
          if (*(char *)((longlong)plVar29 + 0x156) != '\x01') {
            apuStack_e0[0] = &UNK_140736589;
            cVar18 = (**(code **)(*plVar29 + 0x308))();
            if (cVar18 == '\0') goto code_r0x0001407365f2;
          }
          if ((*(byte *)(lVar36 + 0xce) & 4) == 0) {
            plVar29 = *(longlong **)(lVar36 + 0x80);
          }
          else {
            plVar29 = *(longlong **)(lVar36 + 0x80);
            if (((*(byte *)(*(longlong *)(lVar36 + 0xa8) + 0x53) & 8) == 0) &&
               ((*(byte *)((longlong)plVar29 + 0x1f) & 8) == 0)) goto code_r0x000140736616;
          }
          apuStack_e0[0] = &UNK_1407365ce;
          cVar18 = FUN_1452e86d0(*(undefined1 *)((longlong)plVar29 + 0x1a));
          if (cVar18 != '\0') {
            apuStack_e0[0] = &UNK_1407365e6;
            cVar18 = (**(code **)(*plVar29 + 0x3c8))(plVar29);
            bVar51 = (bool)(bVar51 | cVar18 != '\0');
          }
        }
code_r0x0001407365f2:
        lVar36 = *(longlong *)(lVar36 + 0x88);
        if (lVar36 != 0) {
          plVar30 = *(longlong **)(lVar36 + 0x80);
        }
        bVar17 = bVar51;
      } while (lVar36 != lVar31);
      goto code_r0x000140736613;
    }
  }
code_r0x000140736616:
  apuStack_e0[0] = &UNK_140736623;
  plVar27 = (longlong *)FUN_140735f40(&iStack_80);
  if (!bVar50) {
    *(short *)plStack_58 = (short)*plStack_58 + -1;
    plVar27 = plStack_58;
    if ((short)*plStack_58 == 0) {
      plVar9 = *(longlong **)(lStack_68 + 0x18);
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        plVar27 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar36 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar36 + 0x1440) = 1;
        apuStack_e0[0] = &UNK_1407375d3;
        plVar27 = (longlong *)GetCurrentThreadIdWrapper();
        *(longlong **)(lVar36 + 0x1438) = plVar27;
      }
      puVar43 = puStack_50;
      if (plVar27 != plVar9) {
        apuStack_e0[0] = &UNK_14073667f;
        plVar27 = (longlong *)FUN_1402c59f0(lStack_68);
      }
    }
  }
  if (plVar29 != (longlong *)0x0) {
    iStack_80 = CONCAT31(iStack_80._1_3_,1);
    uStack_7c = 0;
    uStack_78 = 0;
    if ((*(char *)((longlong)puVar43 + 0x10) == '\r') &&
       ((*(byte *)((longlong)plVar29 + 0x1a) & 0x40) != 0)) {
      apuStack_e0[0] = &UNK_1407366bc;
      FUN_1402c5300(auStack_b8 + 8,plVar29);
      apuStack_e0[0] = &UNK_1407366cf;
      cVar18 = FUN_1411774d0(auStack_b8._8_4_,auStack_b8._12_2_);
      if (cVar18 == '\0') {
        auVar52 = vcvtps2ph_f16c(SUB6416(ZEXT464(0xbf800000),0),3);
        apuStack_e0[0] = &UNK_140736764;
        (**(code **)(*plVar29 + 0x68))
                  (plVar29,auStack_a8 + 8,auStack_b8 + 8,auVar52._0_2_ | 0x10000);
        auVar52 = auStack_a8;
        auStack_a8._0_8_ = auStack_a8._8_8_;
        if ((auStack_a8._8_8_ & 0x7fffffff00000000) == 0) {
          fVar25 = auVar52._8_4_;
        }
        else {
          apuStack_e0[0] = &UNK_140736792;
          FUN_144433140(auStack_b8._8_8_,auStack_a8);
          fVar25 = (float)auStack_a8._0_4_;
        }
      }
      else {
        auVar52._8_8_ = 0;
        auVar52._0_8_ = auStack_a8._8_8_;
        auStack_a8 = auVar52 << 0x40;
        fVar25 = 0.0;
      }
      auVar15 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),ZEXT416((uint)(1.0 - fVar25)));
      auVar52 = vcmpss_avx(ZEXT416((uint)(1.0 - fVar25)),ZEXT816(0),1);
      uStack_7c = ~auVar52._0_4_ & auVar15._0_4_;
    }
    apuStack_e0[0] = &UNK_140736830;
    FUN_1454357e0(plVar29,0,&iStack_80);
    apuStack_e0[0] = &UNK_140736844;
    plVar30 = (longlong *)(**(code **)(*plVar30 + 0x170))(plVar30);
    return plVar30;
  }
  if (plVar30 == (longlong *)0x0) {
    return plVar27;
  }
  cVar18 = *(char *)((longlong)plVar30 + 0x156);
  if (cVar18 == '\x03') {
    return plVar27;
  }
  if ((*(byte *)(plVar30 + 3) & 0x20) == 0) {
    if (cVar18 == '\x01') {
      return plVar27;
    }
    apuStack_e0[0] = &UNK_140736726;
    plVar29 = (longlong *)(**(code **)(*plVar30 + 0x308))(plVar30);
    cVar18 = *(char *)((longlong)plVar30 + 0x156);
  }
  else {
    plVar29 = (longlong *)0x0;
  }
  if (cVar18 != '\x02') {
    return plVar29;
  }
  if (!bVar51 && ((ulonglong)plVar29 & 1) == 0) {
    return plVar29;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    apuStack_e0[0] = &UNK_1407367d9;
    FUN_1455db994();
  }
  psVar46 = psStack_88;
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
    auVar15[0xf] = 0;
    auVar15._0_15_ = auStack_98._1_15_;
    auStack_98 = auVar15 << 8;
  }
  cVar18 = *(char *)(*(longlong *)
                      (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar18 == '\0') {
    apuStack_e0[0] = &UNK_1407368e2;
    FUN_1455db994();
    cVar18 = *(char *)(*(longlong *)
                        (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  if (*psVar46 == 0) {
    if (cVar18 == '\0') {
      apuStack_e0[0] = &UNK_140736916;
      FUN_1455db994();
      cVar18 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    uVar47 = CONCAT71((int7)((ulonglong)psVar46 >> 8),
                      *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a4) != 0);
  }
  else {
    uVar47 = 0;
  }
  if (cVar18 == '\0') {
    apuStack_e0[0] = &UNK_140736958;
    FUN_1455db994();
  }
  if ((char)uVar47 == '\0') {
    lVar36 = 0;
    plVar29 = (longlong *)0x0;
  }
  else {
    lVar36 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    sVar22 = *(short *)(lVar36 + 0x13a0);
    *(short *)(lVar36 + 0x13a0) = sVar22 + 1;
    if (sVar22 == 0) {
      lVar36 = 0x14aad4568;
      apuStack_e0[0] = &UNK_1407369ad;
      FUN_1400716e0(0x14aad4568);
      plVar29 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a0);
    }
    else {
      plVar29 = (longlong *)(lVar36 + 0x13a0);
      lVar36 = 0x14aad4568;
    }
  }
  puVar42 = auStack_b8;
  if (*(char *)((longlong)plVar30 + 0x156) != '\x02') goto code_r0x0001407372d8;
  auStack_b8._0_8_ = plVar29;
  psStack_88 = (short *)CONCAT44(psStack_88._4_4_,(int)uVar47);
  apuStack_e0[0] = &UNK_1407369ec;
  lStack_68 = lVar36;
  FUN_1402e0eb0(auStack_a8);
  if (auStack_a8[0] == '\x01') {
    uVar39 = 0xffffffff;
    plVar29 = (longlong *)(psStack_60 + 0x974);
    sVar22 = (short)*plVar29;
    plStack_58 = plVar29;
    if (sVar22 == 0) {
      psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar22 = *psVar46;
      if (sVar22 == 0) {
        apuStack_e0[0] = &UNK_140736a47;
        FUN_1400716e0(0x14a95deb8);
        sVar22 = *psVar46;
      }
      *psVar46 = sVar22 + 1;
      lVar36 = plVar30[7];
      if (lVar36 == 0) {
        uVar39 = 0xffffffff;
      }
      else {
        puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        cVar18 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        if (*puVar3 == 0) {
          uVar47 = 0;
        }
        else {
          lVar31 = *(longlong *)(lVar36 + 0xa8);
          uVar40 = 0;
          plVar29 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          do {
            if (cVar18 == '\0') {
              apuStack_e0[0] = &UNK_140736ab3;
              FUN_1455db994();
              cVar18 = *(char *)(*(longlong *)
                                  (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                  (ulonglong)__tls_index * 8) + 8);
            }
            if (*plVar29 == lVar31) {
              *(short *)(plVar29 + 1) = (short)plVar29[1] + 1;
              goto code_r0x000140736b4e;
            }
            uVar47 = (ulonglong)*puVar3;
            uVar40 = uVar40 + 1;
            plVar29 = plVar29 + 2;
          } while (uVar40 < uVar47);
        }
        *puVar3 = (short)uVar47 + 1;
        if (cVar18 == '\0') {
          apuStack_e0[0] = &UNK_140736b08;
          FUN_1455db994();
        }
        lVar36 = *(longlong *)(lVar36 + 0xa8);
        uVar40 = (ulonglong)(uint)((int)uVar47 << 4);
        lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar31 + 0x12f0 + uVar40) = lVar36;
        *(undefined2 *)(lVar31 + 0x12f8 + uVar40) = 1;
        apuStack_e0[0] = &UNK_140736b43;
        FUN_1400716e0(lVar36 + 8);
        uVar40 = uVar47;
code_r0x000140736b4e:
        uVar39 = (uint)uVar40;
        plVar29 = plStack_58;
      }
      sVar22 = (short)*plVar29;
    }
    psVar46 = (short *)plVar30[7];
    apuStack_e0[0] = &UNK_140736b66;
    sVar23 = FUN_1452e79e0(psVar46);
    if (sVar23 == 0) {
      uVar45 = 0;
      puVar42 = (undefined1 *)0x0;
      puVar41 = auStack_b8;
    }
    else {
      apuStack_e0[4] = &UNK_140736b85;
      lVar36 = FUN_145647140();
      lVar36 = -lVar36;
      puVar42 = auStack_b8 + lVar36;
      iStack_80 = -1;
      uStack_7c = CONCAT31(uStack_7c._1_3_,1);
      if (sVar22 == 0) {
        psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        sVar22 = *psVar2;
        if (sVar22 == 0) {
          *(undefined **)(auStack_e8 + lVar36 + 8) = &UNK_140736bcb;
          FUN_1400716e0(0x14a95deb8);
          sVar22 = *psVar2;
          psVar46 = (short *)plVar30[7];
        }
        *psVar2 = sVar22 + 1;
        if (psVar46 != (short *)0x0) {
          puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          cVar18 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
          if (*puVar3 == 0) {
            uVar47 = 0;
          }
          else {
            lVar31 = *(longlong *)(psVar46 + 0x54);
            uVar40 = 0;
            plVar27 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
            psStack_60 = psVar46;
            do {
              if (cVar18 == '\0') {
                *(undefined **)(auStack_e8 + lVar36 + 8) = &UNK_140736c3c;
                FUN_1455db994();
                cVar18 = *(char *)(*(longlong *)
                                    (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                    (ulonglong)__tls_index * 8) + 8);
              }
              plVar29 = plStack_58;
              if (*plVar27 == lVar31) {
                *(short *)(plVar27 + 1) = (short)plVar27[1] + 1;
                iStack_80 = (int)uVar40;
                goto code_r0x000140736cf1;
              }
              uVar47 = (ulonglong)*puVar3;
              uVar40 = uVar40 + 1;
              plVar27 = plVar27 + 2;
            } while (uVar40 < uVar47);
            psVar46 = psStack_60;
          }
          iVar38 = (int)uVar47;
          *puVar3 = (short)uVar47 + 1;
          iStack_80 = iVar38;
          if (cVar18 == '\0') {
            *(undefined **)(auStack_e8 + lVar36 + 8) = &UNK_140736ca4;
            FUN_1455db994();
          }
          lVar31 = *(longlong *)(psVar46 + 0x54);
          lVar26 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar26 + 0x12f0 + (ulonglong)(uint)(iVar38 << 4)) = lVar31;
          *(undefined2 *)(lVar26 + 0x12f8 + (ulonglong)(uint)(iVar38 << 4)) = 1;
          *(undefined **)(auStack_e8 + lVar36 + 8) = &UNK_140736cde;
          FUN_1400716e0(lVar31 + 8);
        }
      }
code_r0x000140736cf1:
      uStack_78 = SUB84(plVar30,0);
      uStack_74 = (undefined4)((ulonglong)plVar30 >> 0x20);
      uVar47 = 0;
      lVar31 = plVar30[7];
      plVar27 = plVar30;
      lStack_70 = lVar31;
      do {
        iVar38 = (int)uVar47;
        *(longlong **)(auStack_b8 + uVar47 * 8 + lVar36) = plVar27;
        if ((lVar31 == 0) || (lVar31 = *(longlong *)(lVar31 + 0xa0), lVar31 == 0)) break;
        plVar27 = *(longlong **)(lVar31 + 0x80);
        uVar47 = (ulonglong)(iVar38 + 1);
      } while (plVar27 != (longlong *)0x0);
      uVar45 = iVar38 + 1;
      *(undefined **)(auStack_e8 + lVar36 + 8) = &UNK_140736d3e;
      FUN_140735f40(&iStack_80);
      sVar22 = (short)*plVar29;
      puVar41 = auStack_b8 + lVar36;
    }
    if (sVar22 == 0) {
      if (-1 < (int)uVar39) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          *(undefined **)(puVar41 + -0x28) = &UNK_140736d7d;
          FUN_1455db994();
        }
        lVar36 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        psVar46 = (short *)(lVar36 + 0x12f8 + (ulonglong)uVar39 * 0x10);
        *psVar46 = *psVar46 + -1;
        if (*psVar46 == 0) {
          lVar36 = *(longlong *)(lVar36 + 0x12f0 + (ulonglong)uVar39 * 0x10);
          lVar31 = *(longlong *)(lVar36 + 0x20);
          if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
            lVar26 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
          }
          else {
            lVar28 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(undefined1 *)(lVar28 + 0x1440) = 1;
            *(undefined **)(puVar41 + -0x28) = &UNK_140737687;
            lVar26 = GetCurrentThreadIdWrapper();
            *(longlong *)(lVar28 + 0x1438) = lVar26;
          }
          if (lVar26 != lVar31) {
            *(undefined **)(puVar41 + -0x28) = &UNK_140736dea;
            FUN_1402c59f0(lVar36 + 8);
          }
          psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          *psVar46 = *psVar46 + -1;
        }
      }
      psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      *psVar46 = *psVar46 + -1;
      lVar36 = lRam000000014a95ded0;
      if (*psVar46 == 0) {
        if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
          lVar31 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
        }
        else {
          lVar26 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(undefined1 *)(lVar26 + 0x1440) = 1;
          *(undefined **)(puVar41 + -0x28) = &UNK_14073762b;
          lVar31 = GetCurrentThreadIdWrapper();
          *(longlong *)(lVar26 + 0x1438) = lVar31;
        }
        if (lVar31 != lVar36) {
          *(undefined **)(puVar41 + -0x28) = &UNK_140736e5e;
          FUN_1402c59f0(0x14a95deb8);
        }
      }
    }
    puVar43 = puStack_50;
    psVar46 = (short *)(ulonglong)uVar45;
    if (uVar45 != 0) {
      psStack_60 = psVar46;
      lVar36 = (longlong)psVar46 * 8;
      lVar31 = 0;
      do {
        plVar29 = *(longlong **)(puVar42 + lVar31);
        if ((*(char *)((longlong)plVar29 + 0x156) == '\x03') ||
           ((*(byte *)(plVar29 + 3) & 0x20) != 0)) {
          bVar21 = *(byte *)((longlong)plVar29 + 0x1a);
          if ((bVar21 & 8) == 0) {
            bVar19 = 8;
            goto code_r0x000140736ebc;
          }
        }
        else if (*(char *)((longlong)plVar29 + 0x156) == '\x01') {
          bVar21 = *(byte *)((longlong)plVar29 + 0x1a);
          if ((bVar21 & 8) != 0) {
            bVar19 = 0;
            goto code_r0x000140736ebc;
          }
        }
        else {
          pcVar10 = *(code **)(*plVar29 + 0x308);
          *(undefined **)(puVar41 + -0x28) = &UNK_140736ee2;
          bVar19 = (*pcVar10)(plVar29,puVar43);
          bVar21 = *(byte *)((longlong)plVar29 + 0x1a);
          if (bVar19 == (bVar21 & 8) >> 3) {
            bVar19 = (bVar19 ^ 1) << 3;
code_r0x000140736ebc:
            *(byte *)((longlong)plVar29 + 0x1a) = bVar21 & 0xf7 | bVar19;
          }
        }
        plVar29 = plStack_58;
        psVar46 = psStack_60;
        lVar31 = lVar31 + 8;
      } while (lVar36 != lVar31);
      lVar31 = 0;
      do {
        pcVar10 = *(code **)(**(longlong **)(puVar42 + lVar31) + 0x350);
        *(undefined **)(puVar41 + -0x28) = &UNK_140736f1d;
        (*pcVar10)();
        lVar31 = lVar31 + 8;
      } while (lVar36 != lVar31);
    }
    uVar47 = 0xffffffff;
    if ((short)*plVar29 == 0) {
      psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar22 = *psVar2;
      if (sVar22 == 0) {
        *(undefined **)(puVar41 + -0x28) = &UNK_140736f69;
        FUN_1400716e0(0x14a95deb8);
        sVar22 = *psVar2;
      }
      *psVar2 = sVar22 + 1;
      lVar36 = plVar30[7];
      if (lVar36 != 0) {
        puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        cVar18 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        if (*puVar3 == 0) {
          uVar40 = 0;
        }
        else {
          auStack_98._8_8_ = lVar36;
          lVar36 = *(longlong *)(lVar36 + 0xa8);
          uVar47 = 0;
          plVar29 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          psStack_60 = psVar46;
          do {
            if (cVar18 == '\0') {
              *(undefined **)(puVar41 + -0x28) = &UNK_140736fe0;
              FUN_1455db994();
              cVar18 = *(char *)(*(longlong *)
                                  (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                  (ulonglong)__tls_index * 8) + 8);
            }
            psVar46 = psStack_60;
            if (*plVar29 == lVar36) {
              *(short *)(plVar29 + 1) = (short)plVar29[1] + 1;
              goto code_r0x000140737081;
            }
            uVar40 = (ulonglong)*puVar3;
            uVar47 = uVar47 + 1;
            plVar29 = plVar29 + 2;
          } while (uVar47 < uVar40);
          lVar36 = auStack_98._8_8_;
        }
        *puVar3 = (short)uVar40 + 1;
        if (cVar18 == '\0') {
          *(undefined **)(puVar41 + -0x28) = &UNK_140737033;
          FUN_1455db994();
        }
        lVar36 = *(longlong *)(lVar36 + 0xa8);
        uVar47 = (ulonglong)(uint)((int)uVar40 << 4);
        lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar31 + 0x12f0 + uVar47) = lVar36;
        *(undefined2 *)(lVar31 + 0x12f8 + uVar47) = 1;
        *(undefined **)(puVar41 + -0x28) = &UNK_14073706e;
        FUN_1400716e0(lVar36 + 8);
        uVar47 = uVar40;
      }
    }
code_r0x000140737081:
    uVar33 = *(undefined8 *)((longlong)puStack_50 + 8);
    *(undefined **)(puVar41 + -0x28) = &UNK_140737091;
    lVar36 = FUN_1402e0ee0(plVar30,uVar33);
    if ((short)*plStack_58 == 0) {
      if (-1 < (int)uVar47) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          *(undefined **)(puVar41 + -0x28) = &UNK_1407370d3;
          FUN_1455db994();
        }
        lVar26 = (uVar47 & 0xffffffff) * 0x10;
        lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        psVar2 = (short *)(lVar31 + 0x12f8 + lVar26);
        *psVar2 = *psVar2 + -1;
        if (*psVar2 == 0) {
          lVar31 = *(longlong *)(lVar31 + 0x12f0 + lVar26);
          lVar26 = *(longlong *)(lVar31 + 0x20);
          if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
            lVar28 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
          }
          else {
            lVar34 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(undefined1 *)(lVar34 + 0x1440) = 1;
            psStack_60 = psVar46;
            *(undefined **)(puVar41 + -0x28) = &UNK_1407376be;
            lVar28 = GetCurrentThreadIdWrapper();
            *(longlong *)(lVar34 + 0x1438) = lVar28;
            psVar46 = psStack_60;
          }
          if (lVar28 != lVar26) {
            *(undefined **)(puVar41 + -0x28) = &UNK_140737140;
            FUN_1402c59f0(lVar31 + 8);
          }
          psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          *psVar2 = *psVar2 + -1;
        }
      }
      psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      *psVar2 = *psVar2 + -1;
      lVar31 = lRam000000014a95ded0;
      if (*psVar2 == 0) {
        if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
          lVar26 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
        }
        else {
          lVar28 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(undefined1 *)(lVar28 + 0x1440) = 1;
          *(undefined **)(puVar41 + -0x28) = &UNK_140737657;
          lVar26 = GetCurrentThreadIdWrapper();
          *(longlong *)(lVar28 + 0x1438) = lVar26;
        }
        if (lVar26 != lVar31) {
          *(undefined **)(puVar41 + -0x28) = &UNK_1407371b4;
          FUN_1402c59f0(0x14a95deb8);
        }
      }
    }
    if (lVar36 != 0) {
      if (uVar45 != 0) {
        if (cStack_41 == '\0') {
          lVar31 = 0;
          do {
            lVar26 = *(longlong *)(puVar42 + lVar31);
            *(undefined **)(puVar41 + -0x28) = &UNK_14073721e;
            FUN_141298720(_DAT_14abbf348,lVar26,lVar36);
            lVar28 = *(longlong *)(lVar26 + 0x20);
            if (lVar28 == 0) {
              bVar21 = 0;
            }
            else {
              *(undefined **)(puVar41 + -0x28) = &UNK_140737238;
              cVar18 = FUN_1407a0760(lVar28,lVar26);
              bVar21 = cVar18 << 2;
            }
            lVar31 = lVar31 + 8;
            *(byte *)(lVar26 + 0x1c) = *(byte *)(lVar26 + 0x1c) & 0xfb | bVar21;
          } while ((longlong)psVar46 * 8 != lVar31);
        }
        else {
          lVar31 = 0;
          do {
            uVar33 = *(undefined8 *)(puVar42 + lVar31);
            *(undefined **)(puVar41 + -0x28) = &UNK_1407371ee;
            FUN_141298720(_DAT_14abbf348,uVar33,lVar36);
            lVar31 = lVar31 + 8;
          } while ((longlong)psVar46 * 8 != lVar31);
        }
      }
      puVar43 = puStack_50;
      plVar29 = plStack_58;
      if ((short)*plStack_58 == 0) {
        psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        sVar22 = *psVar46;
        if (sVar22 == 0) {
          *(undefined **)(puVar41 + -0x28) = &UNK_140737371;
          FUN_1400716e0(0x14a95deb8);
          sVar22 = *psVar46;
        }
        *psVar46 = sVar22 + 1;
        lVar36 = plVar30[7];
        if (lVar36 == 0) {
          if ((short)*plVar29 == 0) goto code_r0x000140737553;
        }
        else {
          puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          cVar18 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
          if (*puVar3 == 0) {
            uVar39 = 0;
          }
          else {
            auStack_98._8_8_ = lVar36;
            lVar36 = *(longlong *)(lVar36 + 0xa8);
            uVar47 = 0;
            plVar29 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
            psStack_60 = psVar46;
            do {
              if (cVar18 == '\0') {
                *(undefined **)(puVar41 + -0x28) = &UNK_1407373ee;
                FUN_1455db994();
                cVar18 = *(char *)(*(longlong *)
                                    (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                    (ulonglong)__tls_index * 8) + 8);
              }
              psVar46 = psStack_60;
              if (*plVar29 == lVar36) {
                *(short *)(plVar29 + 1) = (short)plVar29[1] + 1;
                uVar39 = (uint)uVar47;
                goto code_r0x0001407374a3;
              }
              uVar39 = (uint)*puVar3;
              uVar47 = uVar47 + 1;
              plVar29 = plVar29 + 2;
            } while (uVar47 < *puVar3);
            lVar36 = auStack_98._8_8_;
          }
          *puVar3 = (short)uVar39 + 1;
          if (cVar18 == '\0') {
            *(undefined **)(puVar41 + -0x28) = &UNK_140737455;
            FUN_1455db994();
          }
          lVar36 = *(longlong *)(lVar36 + 0xa8);
          lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar31 + 0x12f0 + (ulonglong)(uVar39 << 4)) = lVar36;
          *(undefined2 *)(lVar31 + 0x12f8 + (ulonglong)(uVar39 << 4)) = 1;
          *(undefined **)(puVar41 + -0x28) = &UNK_140737492;
          FUN_1400716e0(lVar36 + 8);
code_r0x0001407374a3:
          if ((short)*plStack_58 == 0) {
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              *(undefined **)(puVar41 + -0x28) = &UNK_1407374d6;
              FUN_1455db994();
            }
            uVar47 = (ulonglong)((uVar39 & 0xffff) << 4);
            lVar36 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            psVar2 = (short *)(lVar36 + 0x12f8 + uVar47);
            *psVar2 = *psVar2 + -1;
            if (*psVar2 == 0) {
              lVar36 = *(longlong *)(lVar36 + 0x12f0 + uVar47);
              lVar31 = *(longlong *)(lVar36 + 0x20);
              if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
                lVar26 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
              }
              else {
                plVar29 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                *(undefined1 *)(plVar29 + 0x288) = 1;
                *(undefined **)(puVar41 + -0x28) = &UNK_14073771d;
                lVar26 = GetCurrentThreadIdWrapper();
                plVar29[0x287] = lVar26;
              }
              if (lVar26 != lVar31) {
                *(undefined **)(puVar41 + -0x28) = &UNK_140737547;
                FUN_1402c59f0(lVar36 + 8);
              }
              *puVar3 = *puVar3 - 1;
              puVar43 = puStack_50;
            }
code_r0x000140737553:
            *psVar46 = *psVar46 + -1;
            lVar36 = lRam000000014a95ded0;
            if (*psVar46 == 0) {
              if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
                lVar31 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
              }
              else {
                plVar29 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                *(undefined1 *)(plVar29 + 0x288) = 1;
                *(undefined **)(puVar41 + -0x28) = &UNK_1407376f1;
                lVar31 = GetCurrentThreadIdWrapper();
                plVar29[0x287] = lVar31;
              }
              puVar43 = puStack_50;
              if (lVar31 != lVar36) {
                *(undefined **)(puVar41 + -0x28) = &UNK_1407375ae;
                FUN_1402c59f0(0x14a95deb8);
              }
            }
          }
        }
      }
      *(undefined **)(puVar41 + -0x28) = &UNK_140737280;
      FUN_140076200(_DAT_14abbf348,plVar30);
      uVar47 = CONCAT71((int7)((ulonglong)plVar29 >> 8),cStack_41);
      lVar36 = *(longlong *)(lRam000000014a95dee0 + 0x20c20);
      if (lVar36 != 0) {
        *(undefined **)(puVar41 + -0x28) = &UNK_1407372a6;
        FUN_144441a80(lVar36,plVar30);
      }
      *(undefined **)(puVar41 + -0x28) = &UNK_1407372bc;
      FUN_1402e2860(plVar30,puVar43,uVar47 & 0xffffffff);
    }
  }
  *(undefined **)(puVar41 + -0x28) = &UNK_1407372c9;
  FUN_1402e0ea0();
  uVar47 = (ulonglong)psStack_88 & 0xffffffff;
  plVar29 = (longlong *)auStack_b8._0_8_;
  lVar36 = lStack_68;
  puVar42 = puVar41;
code_r0x0001407372d8:
  if (((char)uVar47 != '\0') && (*(short *)plVar29 = (short)*plVar29 + -1, (short)*plVar29 == 0)) {
    plVar30 = *(longlong **)(lVar36 + 0x18);
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      plVar29 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar31 + 0x1440) = 1;
      *(undefined **)(puVar42 + -0x28) = &UNK_1407375ff;
      plVar29 = (longlong *)GetCurrentThreadIdWrapper();
      *(longlong **)(lVar31 + 0x1438) = plVar29;
    }
    if (plVar29 != plVar30) {
      *(undefined **)(puVar42 + -0x28) = &UNK_140737323;
      plVar29 = (longlong *)FUN_1402c59f0(lVar36);
    }
  }
  if (auStack_a8._8_8_ != 0) {
    *(undefined **)(puVar42 + -0x28) = &UNK_14073733f;
    plVar29 = (longlong *)FUN_14098cf70(auStack_a8 + 8);
  }
  return plVar29;
  while( true ) {
    LOCK();
    uVar7 = *(uint *)(lVar36 + 0x20e0c);
    bVar50 = uVar39 == uVar7;
    if (bVar50) {
      *(uint *)(lVar36 + 0x20e0c) = uVar39 + 1;
    }
    else {
      uVar39 = uVar7;
    }
    lVar26 = lRam000000014ab440c8;
    UNLOCK();
    if (bVar50) break;
code_r0x0001402b4443:
    lVar31 = lVar36;
    uStack_28 = uStack_30;
    uStack_10 = uVar14;
    if (uVar39 == uVar45) {
      uVar40 = uVar47;
      uStack_30 = uStack_38;
      goto code_r0x0001402b44ca;
    }
  }
  uStack_30 = uStack_38;
  if (*(longlong *)(lVar36 + 0x20e10) != 0) {
    puVar49 = (undefined4 *)(*(longlong *)(lVar36 + 0x20e10) + (ulonglong)uVar39 * 0x50);
    plStack_58 = (longlong *)uRam000000014ab440d0;
    puStack_50 = puRam000000014ab440d8;
    *puVar49 = (int)plVar30[2];
    iStack_80 = 0x402b4492;
    uStack_7c = 1;
    uStack_30 = uStack_38;
    uStack_38 = uVar11;
    lVar31 = FUN_1402c4ea0(plVar30);
    puVar49[1] = *(undefined4 *)(lVar31 + 0x10);
    if (lVar26 == 0) {
      uVar24 = 0;
    }
    else {
      uVar24 = *(undefined4 *)(lVar26 + 0x10);
    }
    puVar49[0xc] = uVar24;
    *(longlong *)(puVar49 + 0xe) = lVar26;
    *(longlong **)(puVar49 + 0x10) = plStack_58;
    *(undefined **)(puVar49 + 0x12) = puStack_50;
    uVar45 = *(uint *)(lRam000000014a95dee0 + 0x20e08);
    lVar31 = lRam000000014a95dee0;
    uVar11 = uStack_38;
  }
  uStack_38 = uVar11;
  uVar47 = (ulonglong)uVar45;
  uVar40 = (ulonglong)uVar39;
  uVar11 = uStack_38;
code_r0x0001402b44ca:
  uStack_38 = uVar11;
  plVar29 = (longlong *)(uVar40 * 0x50 + *(longlong *)(lVar36 + 0x20e10));
  if (plVar29 == (longlong *)(uVar47 * 0x50 + *(longlong *)(lVar31 + 0x20e10))) {
    return (longlong *)0x0;
  }
  lVar36 = plVar30[7];
  if (lVar36 == 0) goto code_r0x0001402b47cf;
  uVar39 = 0xffffffff;
  psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12e8);
  if (*psVar46 != 0) goto code_r0x0001402b46a1;
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  if (*psVar2 != 0) {
    *psVar2 = *psVar2 + 1;
code_r0x0001402b456a:
    puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
    uVar44 = *puVar3;
    uVar39 = (uint)uVar44;
    cVar18 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
    if ((ulonglong)uVar44 == 0) {
      uVar39 = 0;
code_r0x0001402b4634:
      *puVar3 = (short)uVar39 + 1;
      if (cVar18 == '\0') {
        iStack_80 = 0x402b4648;
        uStack_7c = 1;
        FUN_1455db994();
      }
    }
    else {
      lVar31 = *(longlong *)(lVar36 + 0xa8);
      if (cVar18 == '\0') {
        uVar47 = 0;
        plVar27 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
        cVar18 = '\0';
        do {
          if (cVar18 == '\0') {
            iStack_80 = 0x402b4602;
            uStack_7c = 1;
            FUN_1455db994();
            cVar18 = *(char *)(*(longlong *)
                                (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                              + 8);
          }
          if (*plVar27 == lVar31) goto code_r0x0001402b4684;
          uVar39 = (uint)*puVar3;
          uVar47 = uVar47 + 1;
          plVar27 = plVar27 + 2;
        } while (uVar47 < *puVar3);
        goto code_r0x0001402b4634;
      }
      uVar47 = 0;
      plVar27 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
      do {
        if (*plVar27 == lVar31) goto code_r0x0001402b4684;
        uVar47 = uVar47 + 1;
        plVar27 = plVar27 + 2;
      } while (uVar44 != uVar47);
      *puVar3 = uVar44 + 1;
    }
    lVar36 = *(longlong *)(lVar36 + 0xa8);
    lVar31 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(longlong *)(lVar31 + 0x12f0 + (ulonglong)(uVar39 << 4)) = lVar36;
    *(undefined2 *)(lVar31 + 0x12f8 + (ulonglong)(uVar39 << 4)) = 1;
    iStack_80 = 0x402b467f;
    uStack_7c = 1;
    FUN_1400716e0(lVar36 + 8);
    goto code_r0x0001402b46a1;
  }
  iStack_80 = 0x402b4556;
  uStack_7c = 1;
  FUN_1400716e0(0x14a95deb8);
  lVar36 = plVar30[7];
  *psVar2 = *psVar2 + 1;
  if (lVar36 != 0) goto code_r0x0001402b456a;
  if (*psVar46 != 0) goto code_r0x0001402b47cf;
code_r0x0001402b476c:
  psVar46 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  *psVar46 = *psVar46 + -1;
  lVar36 = lRam000000014a95ded0;
  if (*psVar46 == 0) {
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      lVar31 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar26 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar26 + 0x1440) = 1;
      iStack_80 = 0x402b480b;
      uStack_7c = 1;
      lVar31 = GetCurrentThreadIdWrapper();
      *(longlong *)(lVar26 + 0x1438) = lVar31;
    }
    if (lVar31 != lVar36) {
      iStack_80 = 0x402b47c4;
      uStack_7c = 1;
      FUN_1402c59f0(0x14a95deb8);
    }
  }
code_r0x0001402b47cf:
  *(byte *)((longlong)plVar30 + 0x1e) = *(byte *)((longlong)plVar30 + 0x1e) | 2;
  return plVar29;
}

