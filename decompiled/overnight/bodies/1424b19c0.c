/* 1424b19c0 | Ghidra decompilation */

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

longlong * FUN_1424b19c0(longlong *param_1)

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
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  bool bVar15;
  char cVar16;
  byte bVar17;
  char cVar18;
  byte bVar19;
  short sVar20;
  short sVar21;
  undefined4 uVar22;
  float fVar23;
  longlong lVar24;
  longlong lVar25;
  longlong *plVar26;
  longlong *plVar27;
  longlong lVar28;
  longlong *plVar29;
  ulonglong uVar30;
  undefined8 uVar31;
  longlong lVar32;
  longlong **pplVar33;
  longlong lVar34;
  ulonglong uVar35;
  int iVar36;
  uint uVar37;
  ulonglong uVar38;
  undefined *unaff_RBX;
  undefined1 *puVar39;
  undefined1 *puVar40;
  undefined8 unaff_RBP;
  undefined *puVar41;
  ushort uVar42;
  uint uVar43;
  short *psVar44;
  ulonglong uVar45;
  ulonglong *puVar46;
  undefined4 *puVar47;
  longlong unaff_GS_OFFSET;
  bool bVar48;
  bool bVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [64];
  longlong *unaff_XMM7_Qa;
  undefined1 auVar52 [64];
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
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  plVar29 = (longlong *)*param_1;
  plVar26 = (longlong *)param_1[1];
  lVar34 = 0;
  if (plVar26 != (longlong *)0x0) {
    puStack_40 = &UNK_14176b3e0;
    plVar27 = (longlong *)FUN_144de6230(*(undefined4 *)((longlong)plVar29 + 0x9c));
    if (plVar27 != plVar26) {
      return plVar27;
    }
  }
  while ((lVar34 == 0 && ((char)plVar29[6] == '\x04'))) {
    plStack_58 = unaff_XMM7_Qa;
    puStack_40 = unaff_RBX;
    uStack_38 = unaff_RBP;
    lVar28 = FUN_140adfb80(*(undefined4 *)((longlong)plVar29 + 0x9c));
    if (lVar28 == 0) break;
    plVar29 = (longlong *)FUN_145310cd0(*(undefined8 *)(lVar28 + 8));
    uStack_20 = uStack_38;
    uStack_28 = puStack_40;
    if (plRam000000014a02dfc0 != plVar29) {
      puStack_50 = &UNK_143b001a3;
      lVar34 = FUN_140adfb80(*(undefined4 *)((longlong)plVar29 + 0x9c));
      if (lVar34 == 0) {
        bVar19 = 0;
      }
      else {
        puStack_50 = &UNK_143b001b3;
        bVar19 = FUN_140073c90(lVar34);
      }
      puStack_50 = &UNK_143b001e9;
      plVar29 = (longlong *)FUN_14300bd10(plVar29,bVar19 | 0x200);
      if (bVar19 != 0 || lVar34 == 0) {
        return plVar29;
      }
      uVar31 = *(undefined8 *)(lVar34 + 8);
      uVar11 = uStack_28;
      uVar12 = uStack_20;
      puStack_40 = &UNK_141407e0f;
      lVar34 = FUN_145310cd0();
      if (lVar34 == 0) {
        return (longlong *)0x0;
      }
      puStack_40 = &UNK_141407e22;
      lVar28 = FUN_144dd11e0(*(undefined4 *)(lVar34 + 0x9c));
      if (lVar28 == 0) {
        return (longlong *)0x0;
      }
      puStack_40 = &UNK_141407e34;
      FUN_141407e60(uVar31,0);
      puStack_40 = &UNK_141407e3c;
      plVar26 = (longlong *)FUN_14509c820(lVar34);
      lVar34 = lRam000000014a95dee0;
      plVar29 = *(longlong **)((*(ulonglong *)(lVar28 + 8) & 0xfffffffffffffff0) + 0x38);
      if (plVar29 == (longlong *)0x0) {
        return plVar26;
      }
      if (*(char *)((longlong)plVar29 + 0x156) != '\x02') {
        if (plVar29[4] == 0) {
          return plVar26;
        }
        *(undefined4 *)(plVar29[4] + 0x10) = 0;
        return plVar26;
      }
      puStack_40 = (undefined *)uVar11;
      if ((*(char *)(lRam000000014a95dee0 + 0x20e00) != '\0') ||
         (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138a) == '\x01')) {
        if ((*(char *)((longlong)plVar29 + 0x156) != '\x02') &&
           (-1 < *(char *)((longlong)plVar29 + 0x1a))) {
          return (longlong *)0x0;
        }
        if ((*(byte *)((longlong)plVar29 + 0x1e) & 2) != 0) {
          return (longlong *)0x0;
        }
        uVar37 = *(uint *)(lRam000000014a95dee0 + 0x20e0c);
        uVar43 = *(uint *)(lRam000000014a95dee0 + 0x20e08);
        uVar45 = (ulonglong)uVar43;
        goto code_r0x0001402b4443;
      }
      puStack_50 = (undefined *)0x14ab440c8;
      cStack_41 = '\x01';
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        apuStack_e0[0] = &UNK_1407362f1;
        FUN_1455db994();
        psStack_88 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a2);
        sVar20 = *psStack_88;
        if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
          apuStack_e0[0] = &UNK_14073632b;
          FUN_1455db994();
        }
        if (sVar20 == 0) goto code_r0x000140736351;
        bVar48 = true;
        plStack_58 = (longlong *)0x0;
        lStack_68 = 0;
        puVar41 = puStack_50;
      }
      else {
        psStack_88 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a2);
        if (*psStack_88 == 0) {
code_r0x000140736351:
          puVar41 = puStack_50;
          lVar34 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          sVar20 = *(short *)(lVar34 + 0x13a0);
          *(short *)(lVar34 + 0x13a0) = sVar20 + 1;
          if (sVar20 == 0) {
            lStack_68 = 0x14aad4568;
            apuStack_e0[0] = &UNK_1407363a0;
            FUN_1400716e0();
            lVar34 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          }
          else {
            lStack_68 = 0x14aad4568;
          }
          plStack_58 = (longlong *)(lVar34 + 0x13a0);
          bVar48 = false;
        }
        else {
          plStack_58 = (longlong *)0x0;
          bVar48 = true;
          lStack_68 = 0;
          puVar41 = (undefined *)0x14ab440c8;
        }
      }
      puVar39 = auStack_b8;
      iStack_80 = -1;
      uStack_7c = CONCAT31(uStack_7c._1_3_,1);
      psStack_60 = (short *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
      if (psStack_60[0x974] != 0) goto code_r0x00014073651d;
      psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar20 = *psVar44;
      if (sVar20 == 0) {
        apuStack_e0[0] = &UNK_140736412;
        FUN_1400716e0(0x14a95deb8);
        sVar20 = *psVar44;
      }
      *psVar44 = sVar20 + 1;
      lVar34 = plVar29[7];
      puVar41 = puStack_50;
      if (lVar34 == 0) goto code_r0x00014073651d;
      puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
      cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
      if (*puVar3 != 0) {
        lVar28 = *(longlong *)(lVar34 + 0xa8);
        uVar45 = 0;
        plVar26 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
        goto code_r0x000140736475;
      }
      uVar38 = 0;
      goto code_r0x0001407364b8;
    }
    lVar34 = 0x280;
    unaff_RBX = puStack_40;
    unaff_RBP = uStack_38;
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
  bVar19 = *(byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138b);
  plVar26 = (longlong *)FUN_144efd450(*(undefined4 *)((longlong)plVar29 + 0x9c));
  bVar19 = plVar26 != (longlong *)0x0 & bVar19;
  if (bVar19 == 1) {
    bVar48 = true;
    uVar45 = (ulonglong)*(ushort *)(plVar26 + 0x2b);
    if ((uVar45 & 0xff) == 0xff) {
code_r0x00014300be63:
      bVar17 = *(byte *)((longlong)plVar26 + 0x159);
      bVar8 = (byte)*(ushort *)(plVar26 + 0x2b);
      uVar6 = *(ushort *)(plVar26 + 0x2b);
      uVar37 = (uint)bVar8;
      LOCK();
      uVar42 = *(ushort *)(plVar26 + 0x2b);
      bVar49 = uVar6 == uVar42;
      if (bVar49) {
        *(ushort *)(plVar26 + 0x2b) = (bVar17 + 1) * 0x100 | (ushort)bVar8;
        uVar42 = uVar6;
      }
      UNLOCK();
      uVar43 = (uint)uVar42;
      if (!bVar49) {
        do {
          uVar37 = uVar43;
          uVar6 = (ushort)uVar37;
          LOCK();
          uVar42 = *(ushort *)(plVar26 + 0x2b);
          if (uVar6 == uVar42) {
            *(ushort *)(plVar26 + 0x2b) = uVar6 + 0x100;
            uVar43 = uVar37;
          }
          else {
            uVar43 = (uint)uVar42;
          }
          UNLOCK();
        } while (uVar6 != uVar42);
        bVar17 = (byte)(uVar37 >> 8);
      }
      if (bVar17 == 0) {
        do {
          do {
            bVar17 = (byte)((ulonglong)plRam000000014a9b3da8 >> 0x20);
          } while ((short)((ulonglong)plRam000000014a9b3da8 >> 0x20) == 0x40);
          plRam000000014a9b3da8 =
               (longlong *)
               ((ulonglong)((int)plRam000000014a9b3da8 + 1) |
               ((ulonglong)plRam000000014a9b3da8 >> 0x30) << 0x20 |
               (ulonglong)*(ushort *)(((ulonglong)plRam000000014a9b3da8 >> 0x30) * 2 + 0x14a9b3d20)
               << 0x30);
          LOCK();
          UNLOCK();
          uVar42 = (ushort)bVar17;
        } while (0x3f < uVar42);
        uVar37 = uVar37 & 0xff | 0x100;
        uVar43 = uVar42 | 0x100;
        while( true ) {
          LOCK();
          uVar6 = *(ushort *)(plVar26 + 0x2b);
          bVar49 = (ushort)uVar37 == uVar6;
          if (bVar49) {
            *(ushort *)(plVar26 + 0x2b) = (ushort)uVar43;
          }
          else {
            uVar37 = (uint)uVar6;
          }
          UNLOCK();
          if (bVar49) break;
          uVar43 = uVar37 & 0xffffff00 | (uint)uVar42;
        }
      }
      else {
        while (bVar17 = (byte)uVar37, bVar17 == 0xff) {
          uVar37 = (uint)*(ushort *)(plVar26 + 0x2b);
        }
      }
      uVar45 = (ulonglong)bVar17;
      puVar4 = (uint *)(uVar45 * 0x18 + 0x14a9b3708);
      puVar46 = (ulonglong *)(uVar45 * 0x18 + 0x14a9b3718);
      uVar37 = *puVar4;
      plStack_138 = plVar29;
      do {
        while (uVar43 = uVar37, (uVar43 & 0x10000ff) != 0) {
          LOCK();
          uVar7 = *puVar4;
          if (uVar43 == uVar7) {
            *puVar4 = uVar43 + 0x10000;
            uVar37 = uVar43;
          }
          else {
            uVar37 = uVar7;
          }
          UNLOCK();
          if (uVar43 == uVar7) {
            uVar37 = (uint)(*puVar46 >> 7) & 0xffffff;
            uVar38 = *puVar46;
            if ((*puVar46 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar38 < 0x100000000) {
                  uVar35 = *puVar46;
                }
                else {
                  LOCK();
                  if (uVar38 == *puVar46) {
                    *puVar46 = uVar38 - 0x100000000;
                    uVar35 = uVar38;
                  }
                  else {
                    uVar35 = *puVar46;
                  }
                  UNLOCK();
                  if (uVar38 == uVar35) goto code_r0x00014300c08f;
                }
                uVar37 = uVar37 - 1;
                uVar38 = uVar35;
              } while (uVar37 != 0);
            }
            pplVar33 = (longlong **)*puVar46;
            do {
              pplStack_158 = pplVar33;
              while ((longlong)pplStack_158 < 0x100000000) {
                cVar16 = FUN_140006180(puVar46,1,&pplStack_158);
                if (cVar16 != '\0') goto code_r0x00014300c08f;
              }
              LOCK();
              if (pplStack_158 == (longlong **)*puVar46) {
                *puVar46 = (ulonglong)(pplStack_158 + -0x20000000);
                pplVar33 = pplStack_158;
              }
              else {
                pplVar33 = (longlong **)*puVar46;
              }
              UNLOCK();
            } while (pplStack_158 != pplVar33);
code_r0x00014300c08f:
            uVar37 = uVar43;
          }
        }
        LOCK();
        uVar37 = *puVar4;
        bVar49 = uVar43 == uVar37;
        if (bVar49) {
          *puVar4 = uVar43 | 0x1000000;
        }
        else {
          uVar43 = uVar37;
        }
        UNLOCK();
        uVar37 = uVar43;
      } while (!bVar49);
      plVar27 = (longlong *)(1L << (uVar45 & 0x3f));
      lVar24 = (ulonglong)(bVar17 >> 6) * 8;
      lVar28 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      puVar46 = (ulonglong *)(lVar28 + 0x1398 + lVar24);
      *puVar46 = *puVar46 | (ulonglong)plVar27;
      puVar46 = (ulonglong *)(lVar28 + 0x1390 + lVar24);
      *puVar46 = *puVar46 | (ulonglong)plVar27;
      plVar29 = plStack_138;
      goto code_r0x00014300c0d5;
    }
    uVar38 = (uVar45 & 0xff) >> 6;
    if ((*(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1390 + uVar38 * 8) >>
         (uVar45 & 0x3f) & 1) == 0) {
      uVar35 = 1L << (uVar45 & 0x3f);
      uVar45 = *(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + uVar38 * 8);
      if ((uVar45 & uVar35) != 0) {
        *(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + uVar38 * 8) =
             ~uVar35 & uVar45;
        uVar45 = (ulonglong)(byte)plVar26[0x2b];
        LOCK();
        piVar5 = (int *)(uVar45 * 0x18 + 0x14a9b3708);
        iVar36 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        uVar37 = iVar36 - 1;
        if ((char)uVar37 == '\0') {
          lVar28 = uVar45 * 0x18;
          puVar4 = (uint *)(lVar28 + 0x14a9b3708);
          if ((uVar37 & 0xff0000) == 0) {
            if ((uVar37 & 0xff00) != 0) {
              uVar37 = *puVar4;
              do {
                LOCK();
                uVar43 = *puVar4;
                bVar48 = uVar37 == uVar43;
                if (bVar48) {
                  *puVar4 = uVar37 & 0xffff00ff;
                }
                else {
                  uVar37 = uVar43;
                }
                UNLOCK();
              } while (!bVar48);
              uVar37 = uVar37 >> 8 & 0xff;
              if (uVar37 != 0) {
                puVar46 = (ulonglong *)(lVar28 + 0x14a9b3710);
                pplStack_158 = *(longlong ***)(lVar28 + 0x14a9b3710);
                do {
                  while (-1 < (longlong)pplStack_158) {
                    LOCK();
                    if (pplStack_158 == (longlong **)*puVar46) {
                      *puVar46 = (longlong)pplStack_158 + ((ulonglong)uVar37 << 0x20);
                      pplVar33 = pplStack_158;
                    }
                    else {
                      pplVar33 = (longlong **)*puVar46;
                    }
                    UNLOCK();
                    if (pplStack_158 == pplVar33) goto code_r0x00014300c1fc;
                    pplStack_158 = pplVar33;
                  }
                  cVar16 = FUN_1400062d0(puVar46,uVar37);
                } while (cVar16 == '\0');
              }
            }
          }
          else {
            puVar46 = (ulonglong *)(lVar28 + 0x14a9b3718);
            do {
              if ((uVar37 & 0xff0000) == 0) break;
              LOCK();
              bVar48 = uVar37 == *puVar4;
              if (bVar48) {
                *puVar4 = uVar37 - 0x10000;
                uVar43 = uVar37;
              }
              else {
                uVar43 = *puVar4;
              }
              UNLOCK();
              if (bVar48) {
                pplVar33 = (longlong **)*puVar46;
                do {
                  pplStack_158 = pplVar33;
                  while ((longlong)pplStack_158 < 0) {
                    cVar16 = FUN_1400062d0(puVar46,1);
                    if (cVar16 != '\0') goto code_r0x00014300cb06;
                  }
                  LOCK();
                  if (pplStack_158 == (longlong **)*puVar46) {
                    *puVar46 = (ulonglong)(pplStack_158 + 0x20000000);
                    pplVar33 = pplStack_158;
                  }
                  else {
                    pplVar33 = (longlong **)*puVar46;
                  }
                  UNLOCK();
                } while (pplStack_158 != pplVar33);
              }
              else {
                uVar37 = uVar43;
              }
code_r0x00014300cb06:
            } while (!bVar48);
          }
        }
code_r0x00014300c1fc:
        uVar6 = *(ushort *)(plVar26 + 0x2b);
        sVar20 = *(byte *)((longlong)plVar26 + 0x159) - 1;
        bVar17 = (byte)sVar20;
        LOCK();
        uVar42 = *(ushort *)(plVar26 + 0x2b);
        bVar48 = uVar6 == uVar42;
        if (bVar48) {
          *(ushort *)(plVar26 + 0x2b) =
               (ushort)(byte)(-(bVar17 == 0) | (byte)*(ushort *)(plVar26 + 0x2b)) | sVar20 * 0x100;
          uVar42 = uVar6;
        }
        uVar37 = (uint)uVar42;
        UNLOCK();
        while (!bVar48) {
          uVar42 = (ushort)uVar37 & 0xff;
          bVar17 = (char)(uVar37 >> 8) - 1;
          if (bVar17 == 0) {
            uVar42 = 0xff;
          }
          LOCK();
          uVar6 = *(ushort *)(plVar26 + 0x2b);
          bVar48 = (ushort)uVar37 == uVar6;
          if (bVar48) {
            *(ushort *)(plVar26 + 0x2b) = uVar42 | (ushort)bVar17 << 8;
          }
          else {
            uVar37 = (uint)uVar6;
          }
          UNLOCK();
        }
        if (bVar17 == 0) {
          uVar35 = (ulonglong)plRam000000014a9b3da8 >> 0x20 & 0xffff;
          uVar38 = (ulonglong)plRam000000014a9b3da8 >> 0x30;
          plVar27 = (longlong *)((ulonglong)plRam000000014a9b3da8 & 0xffffffff);
          do {
            *(short *)(uVar45 * 2 + 0x14a9b3d20) = (short)uVar35;
            uVar30 = (ulonglong)plVar27 & 0xffffffff;
            plVar27 = (longlong *)((uVar35 & 0xffff) << 0x20 | uVar38 << 0x30 | uVar30);
            LOCK();
            bVar48 = plVar27 == plRam000000014a9b3da8;
            if (bVar48) {
              plRam000000014a9b3da8 = (longlong *)(uVar35 << 0x30 | uVar45 << 0x20 | uVar30);
            }
            else {
              plVar27 = plRam000000014a9b3da8;
            }
            UNLOCK();
            uVar35 = (ulonglong)plVar27 >> 0x20;
            uVar38 = (ulonglong)plVar27 >> 0x30;
          } while (!bVar48);
        }
        bVar48 = false;
      }
      goto code_r0x00014300be63;
    }
    bVar19 = 0;
    bVar48 = false;
  }
  else {
    bVar48 = false;
    plVar27 = plVar26;
code_r0x00014300c0d5:
    if (plVar26 == (longlong *)0x0) {
      return plVar27;
    }
  }
  cVar16 = *(char *)((longlong)plVar26 + 0x14c);
  if (cVar16 == '\0') {
    uStack_164 = 0xffffffff;
    lVar24 = 0;
    lVar28 = 0;
    plVar27 = (longlong *)0x0;
  }
  else {
    lVar28 = plVar26[2];
    cVar18 = (char)plVar29[6];
    uStack_164 = 0xffffffff;
    if (cVar18 == '\x03') {
      uVar22 = *(undefined4 *)((longlong)plVar29 + 0x9c);
      lVar24 = FUN_144dd7540(uVar22);
      lVar25 = FUN_144d9f7c0(uVar22);
      if (lVar25 != 0) {
        FUN_143c92060(lVar25,lVar34);
      }
      if (lVar28 == 0) {
        uStack_164 = 0xffffffff;
      }
      else {
        uStack_164 = 0xffffffff;
        if ((*(char *)(lVar28 + 0x30) == '\x03') &&
           (lVar25 = FUN_144eb3780(*(undefined4 *)(lVar28 + 0x9c)), lVar25 != 0)) {
          uStack_164 = FUN_1450e1d70(lVar25,plVar29);
        }
      }
      if (lVar24 != 0) {
        FUN_142dbbbe0(lVar24,lVar34,auStack_e8,&iStack_15c);
      }
      cVar18 = (char)plVar29[6];
    }
    if (cVar18 != '\x02') {
      uVar31 = AddressAt_10_144e3bfa0(plVar29);
      lVar24 = JumpTo_144e8f440_144e8f430(uVar31,uRam0000000148efa114);
      if ((lVar24 != 0) && (cVar18 = FUN_144ef4040(plVar29), cVar18 == '\0')) {
        pplStack_158 = &plStack_f0;
        pcStack_150 = FUN_1427502a0;
        pcStack_148 = FUN_1401167b0;
        pcStack_140 = NoOp_140004380;
        plStack_f0 = plVar29;
        FUN_1402e5b80(6);
      }
    }
    lVar24 = FUN_1450bb780(*(undefined4 *)((longlong)plVar29 + 0x9c));
    if (lVar24 != 0) {
      FUN_143be4ac0(lVar24,lVar34,auStack_108,auStack_118);
    }
    FUN_140ee88b0(plVar29,lVar34);
    if (lVar28 != 0) {
      uVar22 = *(undefined4 *)(lVar28 + 0x9c);
      lVar25 = FUN_140890620(uVar22);
      if (lVar25 != 0) {
        FUN_1437e81f0(lVar25,plVar29,lVar34);
        uVar22 = *(undefined4 *)(lVar28 + 0x9c);
      }
      lVar25 = FUN_140548400(uVar22);
      if (lVar25 != 0) {
        FUN_1440d4150(lVar25,plVar29,lVar34);
        uVar22 = *(undefined4 *)(lVar28 + 0x9c);
      }
      lVar25 = FUN_144eda390(uVar22);
      if (lVar25 != 0) {
        FUN_141bdd8e0(*(undefined1 *)(lVar25 + 0xfc),plVar29);
      }
    }
    uStack_169 = *(undefined1 *)((longlong)plVar26 + 0x14c);
    plVar27 = (longlong *)
              FUN_140b271e0(plVar26,-1 < (short)lVar34,
                            CONCAT71((int7)((ulonglong)lVar34 >> 8),(byte)~(byte)lVar34 >> 7),1);
  }
  if (bVar19 != 0) {
    lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    bVar19 = (byte)plVar26[0x2b] & 0x3f;
    uVar45 = -2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19;
    lVar32 = (ulonglong)(byte)((byte)plVar26[0x2b] >> 6) * 8;
    lStack_120 = lVar25 + 0x1398;
    puVar46 = (ulonglong *)(lVar25 + 0x1398 + lVar32);
    *puVar46 = *puVar46 & uVar45;
    puVar46 = (ulonglong *)(lVar25 + 0x1390 + lVar32);
    *puVar46 = *puVar46 & uVar45;
    uVar45 = (ulonglong)(byte)plVar26[0x2b];
    lVar25 = uVar45 * 0x18;
    puVar4 = (uint *)(lVar25 + 0x14a9b3708);
    uVar37 = *puVar4;
    do {
      LOCK();
      uVar43 = *puVar4;
      bVar49 = uVar37 == uVar43;
      if (bVar49) {
        *puVar4 = uVar37 & 0xfeffffff;
      }
      else {
        uVar37 = uVar43;
      }
      UNLOCK();
    } while (!bVar49);
    plStack_138 = plVar29;
    lStack_130 = lVar24;
    lStack_128 = lVar28;
    if ((uVar37 & 0xff0000) == 0) {
      if ((uVar37 & 0xff00) != 0) {
        uVar37 = *puVar4;
        do {
          LOCK();
          uVar43 = *puVar4;
          bVar49 = uVar37 == uVar43;
          if (bVar49) {
            *puVar4 = uVar37 & 0xffff00ff;
          }
          else {
            uVar37 = uVar43;
          }
          UNLOCK();
        } while (!bVar49);
        uVar37 = uVar37 >> 8 & 0xff;
        if (uVar37 != 0) {
          puVar46 = (ulonglong *)(lVar25 + 0x14a9b3710);
          pplStack_158 = *(longlong ***)(lVar25 + 0x14a9b3710);
          do {
            while (-1 < (longlong)pplStack_158) {
              LOCK();
              if (pplStack_158 == (longlong **)*puVar46) {
                *puVar46 = (longlong)pplStack_158 + ((ulonglong)uVar37 << 0x20);
                pplVar33 = pplStack_158;
              }
              else {
                pplVar33 = (longlong **)*puVar46;
              }
              UNLOCK();
              if (pplStack_158 == pplVar33) goto code_r0x00014300c5e5;
              pplStack_158 = pplVar33;
            }
            cVar18 = FUN_1400062d0(puVar46,uVar37);
          } while (cVar18 == '\0');
        }
      }
    }
    else {
      uVar37 = uVar37 & 0xfeffffff;
      puVar46 = (ulonglong *)(lVar25 + 0x14a9b3718);
      do {
        if ((uVar37 & 0xff0000) == 0) break;
        LOCK();
        bVar49 = uVar37 == *puVar4;
        if (bVar49) {
          *puVar4 = uVar37 - 0x10000;
          uVar43 = uVar37;
        }
        else {
          uVar43 = *puVar4;
        }
        UNLOCK();
        if (bVar49) {
          pplVar33 = (longlong **)*puVar46;
          do {
            pplStack_158 = pplVar33;
            while ((longlong)pplStack_158 < 0) {
              cVar18 = FUN_1400062d0(puVar46,1);
              if (cVar18 != '\0') goto code_r0x00014300c560;
            }
            LOCK();
            if (pplStack_158 == (longlong **)*puVar46) {
              *puVar46 = (ulonglong)(pplStack_158 + 0x20000000);
              pplVar33 = pplStack_158;
            }
            else {
              pplVar33 = (longlong **)*puVar46;
            }
            UNLOCK();
          } while (pplStack_158 != pplVar33);
        }
        else {
          uVar37 = uVar43;
        }
code_r0x00014300c560:
      } while (!bVar49);
    }
code_r0x00014300c5e5:
    plVar29 = plStack_138;
    uVar6 = *(ushort *)(plVar26 + 0x2b);
    bVar19 = *(char *)((longlong)plVar26 + 0x159) - 1;
    LOCK();
    uVar42 = *(ushort *)(plVar26 + 0x2b);
    bVar49 = uVar6 == uVar42;
    if (bVar49) {
      *(ushort *)(plVar26 + 0x2b) =
           CONCAT11(bVar19,-(bVar19 == 0) | (byte)*(ushort *)(plVar26 + 0x2b));
      uVar42 = uVar6;
    }
    plVar27 = (longlong *)(ulonglong)uVar42;
    UNLOCK();
    while (!bVar49) {
      uVar42 = (ushort)plVar27 & 0xff;
      bVar19 = (char)((ulonglong)plVar27 >> 8) - 1;
      if (bVar19 == 0) {
        uVar42 = 0xff;
      }
      LOCK();
      uVar6 = *(ushort *)(plVar26 + 0x2b);
      bVar49 = (ushort)plVar27 == uVar6;
      if (bVar49) {
        *(ushort *)(plVar26 + 0x2b) = uVar42 | (ushort)bVar19 << 8;
      }
      else {
        plVar27 = (longlong *)(ulonglong)uVar6;
      }
      UNLOCK();
    }
    if (bVar19 == 0) {
      uVar35 = (ulonglong)plRam000000014a9b3da8 >> 0x20 & 0xffff;
      uVar38 = (ulonglong)plRam000000014a9b3da8 >> 0x30;
      plVar27 = (longlong *)((ulonglong)plRam000000014a9b3da8 & 0xffffffff);
      do {
        *(short *)(uVar45 * 2 + 0x14a9b3d20) = (short)uVar35;
        uVar30 = (ulonglong)plVar27 & 0xffffffff;
        plVar27 = (longlong *)((uVar35 & 0xffff) << 0x20 | uVar38 << 0x30 | uVar30);
        LOCK();
        bVar49 = plVar27 == plRam000000014a9b3da8;
        if (bVar49) {
          plRam000000014a9b3da8 = (longlong *)(uVar35 << 0x30 | uVar45 << 0x20 | uVar30);
        }
        else {
          plVar27 = plRam000000014a9b3da8;
        }
        UNLOCK();
        uVar35 = (ulonglong)plVar27 >> 0x20;
        uVar38 = (ulonglong)plVar27 >> 0x30;
      } while (!bVar49);
    }
    lVar28 = lStack_128;
    lVar24 = lStack_130;
    if (!bVar48) {
      bVar19 = *(byte *)((longlong)plVar26 + 0x159);
      bVar17 = (byte)*(ushort *)(plVar26 + 0x2b);
      uVar6 = *(ushort *)(plVar26 + 0x2b);
      uVar37 = (uint)bVar17;
      LOCK();
      uVar42 = *(ushort *)(plVar26 + 0x2b);
      bVar48 = uVar6 == uVar42;
      if (bVar48) {
        *(ushort *)(plVar26 + 0x2b) = (bVar19 + 1) * 0x100 | (ushort)bVar17;
        uVar42 = uVar6;
      }
      UNLOCK();
      uVar43 = (uint)uVar42;
      if (!bVar48) {
        do {
          uVar37 = uVar43;
          uVar6 = (ushort)uVar37;
          LOCK();
          uVar42 = *(ushort *)(plVar26 + 0x2b);
          if (uVar6 == uVar42) {
            *(ushort *)(plVar26 + 0x2b) = uVar6 + 0x100;
            uVar43 = uVar37;
          }
          else {
            uVar43 = (uint)uVar42;
          }
          UNLOCK();
        } while (uVar6 != uVar42);
        bVar19 = (byte)(uVar37 >> 8);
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
          uVar42 = (ushort)bVar19;
        } while (0x3f < uVar42);
        uVar37 = uVar37 & 0xff | 0x100;
        uVar43 = uVar42 | 0x100;
        while( true ) {
          LOCK();
          uVar6 = *(ushort *)(plVar26 + 0x2b);
          bVar48 = (ushort)uVar37 == uVar6;
          if (bVar48) {
            *(ushort *)(plVar26 + 0x2b) = (ushort)uVar43;
          }
          else {
            uVar37 = (uint)uVar6;
          }
          UNLOCK();
          if (bVar48) break;
          uVar43 = uVar37 & 0xffffff00 | (uint)uVar42;
        }
      }
      else {
        while (bVar19 = (byte)uVar37, bVar19 == 0xff) {
          uVar37 = (uint)*(ushort *)(plVar26 + 0x2b);
        }
      }
      uVar45 = (ulonglong)bVar19;
      puVar4 = (uint *)(uVar45 * 0x18 + 0x14a9b3708);
      puVar46 = (ulonglong *)(uVar45 * 0x18 + 0x14a9b3710);
      uVar37 = *puVar4;
      do {
        while (uVar43 = uVar37, (uVar43 & 0x1ff0000) != 0) {
          LOCK();
          uVar7 = *puVar4;
          if (uVar43 == uVar7) {
            *puVar4 = uVar43 + 0x100;
            uVar37 = uVar43;
          }
          else {
            uVar37 = uVar7;
          }
          UNLOCK();
          if (uVar43 == uVar7) {
            uVar37 = (uint)(*puVar46 >> 7) & 0xffffff;
            uVar38 = *puVar46;
            if ((*puVar46 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar38 < 0x100000000) {
                  uVar35 = *puVar46;
                }
                else {
                  LOCK();
                  if (uVar38 == *puVar46) {
                    *puVar46 = uVar38 - 0x100000000;
                    uVar35 = uVar38;
                  }
                  else {
                    uVar35 = *puVar46;
                  }
                  UNLOCK();
                  if (uVar38 == uVar35) goto code_r0x00014300c8c2;
                }
                uVar37 = uVar37 - 1;
                uVar38 = uVar35;
              } while (uVar37 != 0);
            }
            pplVar33 = (longlong **)*puVar46;
            do {
              pplStack_158 = pplVar33;
              while ((longlong)pplStack_158 < 0x100000000) {
                cVar18 = FUN_140006180(puVar46,1,&pplStack_158);
                if (cVar18 != '\0') goto code_r0x00014300c8c2;
              }
              LOCK();
              if (pplStack_158 == (longlong **)*puVar46) {
                *puVar46 = (ulonglong)(pplStack_158 + -0x20000000);
                pplVar33 = pplStack_158;
              }
              else {
                pplVar33 = (longlong **)*puVar46;
              }
              UNLOCK();
            } while (pplStack_158 != pplVar33);
code_r0x00014300c8c2:
            uVar37 = uVar43;
          }
        }
        LOCK();
        uVar37 = *puVar4;
        bVar48 = uVar43 == uVar37;
        if (bVar48) {
          *puVar4 = uVar43 + 1;
        }
        else {
          uVar43 = uVar37;
        }
        UNLOCK();
        uVar37 = uVar43;
      } while (!bVar48);
      plVar27 = (longlong *)(1L << (uVar45 & 0x3f));
      puVar46 = (ulonglong *)(lStack_120 + (ulonglong)(bVar19 >> 6) * 8);
      *puVar46 = *puVar46 | (ulonglong)plVar27;
      lVar28 = lStack_128;
      lVar24 = lStack_130;
    }
  }
  if (cVar16 == '\0') {
    return plVar27;
  }
  if (lVar24 == 0) {
    plVar26 = (longlong *)FUN_14300cba0(plVar29,lVar28,lVar34);
    auVar51 = ZEXT864(0);
    auVar14 = ZEXT816(0);
    iVar36 = iStack_15c;
    if (iStack_15c == 0) goto code_r0x00014300ca13;
  }
  else {
    uStack_78 = auStack_118._0_4_;
    uStack_74 = auStack_118._4_4_;
    lStack_70 = auStack_118._8_8_;
    psStack_88 = (short *)auStack_108._0_8_;
    iStack_80 = auStack_108._8_4_;
    uStack_7c = auStack_108._12_4_;
    FUN_143be4be0(lVar24,uStack_169,lVar34,&psStack_88,&uStack_78);
    plVar26 = (longlong *)FUN_14300cba0(plVar29,lVar28,lVar34);
    iVar36 = iStack_15c;
    if (iStack_15c == 0) goto code_r0x00014300ca13;
    FUN_144e40a00(lVar24,&pplStack_158);
    auVar51 = ZEXT1664(CONCAT88(pcStack_150,pplStack_158));
    FUN_144fe4920(lVar24,&pplStack_158);
    auVar14._8_8_ = pcStack_150;
    auVar14._0_8_ = pplStack_158;
  }
  auVar52 = ZEXT1664(auVar14);
  (**(code **)(*plVar29 + 0x170))(plVar29,auStack_e8,1,1,iVar36 == 1);
  if (lVar24 != 0) {
    auStack_98 = auVar51._0_16_;
    FUN_1401e3b80(lVar24);
    auStack_a8 = auVar52._0_16_;
    FUN_1416ff9f0(lVar24);
  }
  uVar31 = FUN_144e29d40(*(undefined4 *)((longlong)plVar29 + 0x9c));
  plVar26 = (longlong *)FUN_14128acf0(uVar31,1);
code_r0x00014300ca13:
  if ((char)plVar29[6] == '\x03') {
    if (((lVar28 != 0) && (*(char *)(lVar28 + 0x30) == '\x03')) &&
       (lVar34 = FUN_1403fe0d0(*(undefined4 *)(lVar28 + 0x9c)), lVar34 != 0)) {
      FUN_14296a200(lVar34,plVar29,uStack_164);
    }
    lVar34 = FUN_144e63d10(*(undefined4 *)((longlong)plVar29 + 0x9c));
    plVar26 = (longlong *)0x0;
    if (lVar34 != 0) {
      plVar26 = (longlong *)FUN_14208b520(lVar34);
    }
  }
  return plVar26;
code_r0x0001402b4684:
  uVar37 = (uint)uVar45 & 0xffff;
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f8 + uVar45 * 0x10);
  *psVar2 = *psVar2 + 1;
code_r0x0001402b46a1:
  if (plVar29[7] != 0) {
    pbVar1 = (byte *)(*(longlong *)(plVar29[7] + 0xa8) + 0x53);
    *pbVar1 = *pbVar1 | 1;
  }
  if (*psVar44 != 0) goto code_r0x0001402b47cf;
  if (-1 < (int)uVar37) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      iStack_80 = 0x402b46eb;
      uStack_7c = 1;
      FUN_1455db994();
    }
    lVar34 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    psVar44 = (short *)(lVar34 + 0x12f8 + (ulonglong)uVar37 * 0x10);
    *psVar44 = *psVar44 + -1;
    if (*psVar44 == 0) {
      lVar34 = *(longlong *)(lVar34 + 0x12f0 + (ulonglong)uVar37 * 0x10);
      lVar28 = *(longlong *)(lVar34 + 0x20);
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        lVar24 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar25 + 0x1440) = 1;
        iStack_80 = 0x402b4839;
        uStack_7c = 1;
        lVar24 = GetCurrentThreadIdWrapper();
        *(longlong *)(lVar25 + 0x1438) = lVar24;
      }
      if (lVar24 != lVar28) {
        iStack_80 = 0x402b4756;
        uStack_7c = 1;
        FUN_1402c59f0(lVar34 + 8);
      }
      psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
      *psVar44 = *psVar44 + -1;
    }
  }
  goto code_r0x0001402b476c;
  while( true ) {
    uVar38 = (ulonglong)*puVar3;
    uVar45 = uVar45 + 1;
    plVar26 = plVar26 + 2;
    if (uVar38 <= uVar45) break;
code_r0x000140736475:
    if (cVar16 == '\0') {
      apuStack_e0[0] = &UNK_140736482;
      FUN_1455db994();
      cVar16 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    if (*plVar26 == lVar28) {
      *(short *)(plVar26 + 1) = (short)plVar26[1] + 1;
      iStack_80 = (int)uVar45;
      goto code_r0x000140736519;
    }
  }
code_r0x0001407364b8:
  iVar36 = (int)uVar38;
  *puVar3 = (short)uVar38 + 1;
  iStack_80 = iVar36;
  if (cVar16 == '\0') {
    apuStack_e0[0] = &UNK_1407364d2;
    FUN_1455db994();
  }
  lVar34 = *(longlong *)(lVar34 + 0xa8);
  lVar28 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  *(longlong *)(lVar28 + 0x12f0 + (ulonglong)(uint)(iVar36 << 4)) = lVar34;
  *(undefined2 *)(lVar28 + 0x12f8 + (ulonglong)(uint)(iVar36 << 4)) = 1;
  apuStack_e0[0] = &UNK_14073650b;
  FUN_1400716e0(lVar34 + 8);
code_r0x000140736519:
  puVar41 = puStack_50;
code_r0x00014073651d:
  uStack_78 = SUB84(plVar29,0);
  uStack_74 = (undefined4)((ulonglong)plVar29 >> 0x20);
  lVar34 = plVar29[7];
  lStack_70 = lVar34;
  if (lVar34 == 0) {
    bVar49 = false;
code_r0x000140736613:
    plVar26 = (longlong *)0x0;
  }
  else {
    plVar26 = (longlong *)0x0;
    lVar28 = **(longlong **)(lVar34 + 0xa8);
    if ((*(byte *)(*(longlong *)(lVar28 + 0x80) + 0x1a) & 0x20) != 0) {
      lVar28 = 0;
    }
    bVar49 = false;
    bVar15 = false;
    if (lVar34 != lVar28) {
      do {
        bVar49 = bVar15;
        plVar26 = *(longlong **)(lVar34 + 0x80);
        if ((*(char *)((longlong)plVar26 + 0x156) != '\x03') &&
           ((*(byte *)(plVar26 + 3) & 0x20) == 0)) {
          if (*(char *)((longlong)plVar26 + 0x156) != '\x01') {
            apuStack_e0[0] = &UNK_140736589;
            cVar16 = (**(code **)(*plVar26 + 0x308))();
            if (cVar16 == '\0') goto code_r0x0001407365f2;
          }
          if ((*(byte *)(lVar34 + 0xce) & 4) == 0) {
            plVar26 = *(longlong **)(lVar34 + 0x80);
          }
          else {
            plVar26 = *(longlong **)(lVar34 + 0x80);
            if (((*(byte *)(*(longlong *)(lVar34 + 0xa8) + 0x53) & 8) == 0) &&
               ((*(byte *)((longlong)plVar26 + 0x1f) & 8) == 0)) goto code_r0x000140736616;
          }
          apuStack_e0[0] = &UNK_1407365ce;
          cVar16 = FUN_1452e86d0(*(undefined1 *)((longlong)plVar26 + 0x1a));
          if (cVar16 != '\0') {
            apuStack_e0[0] = &UNK_1407365e6;
            cVar16 = (**(code **)(*plVar26 + 0x3c8))(plVar26);
            bVar49 = (bool)(bVar49 | cVar16 != '\0');
          }
        }
code_r0x0001407365f2:
        lVar34 = *(longlong *)(lVar34 + 0x88);
        if (lVar34 != 0) {
          plVar29 = *(longlong **)(lVar34 + 0x80);
        }
        bVar15 = bVar49;
      } while (lVar34 != lVar28);
      goto code_r0x000140736613;
    }
  }
code_r0x000140736616:
  apuStack_e0[0] = &UNK_140736623;
  plVar27 = (longlong *)FUN_140735f40(&iStack_80);
  if (!bVar48) {
    *(short *)plStack_58 = (short)*plStack_58 + -1;
    plVar27 = plStack_58;
    if ((short)*plStack_58 == 0) {
      plVar9 = *(longlong **)(lStack_68 + 0x18);
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        plVar27 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar34 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar34 + 0x1440) = 1;
        apuStack_e0[0] = &UNK_1407375d3;
        plVar27 = (longlong *)GetCurrentThreadIdWrapper();
        *(longlong **)(lVar34 + 0x1438) = plVar27;
      }
      puVar41 = puStack_50;
      if (plVar27 != plVar9) {
        apuStack_e0[0] = &UNK_14073667f;
        plVar27 = (longlong *)FUN_1402c59f0(lStack_68);
      }
    }
  }
  if (plVar26 != (longlong *)0x0) {
    iStack_80 = CONCAT31(iStack_80._1_3_,1);
    uStack_7c = 0;
    uStack_78 = 0;
    if ((*(char *)((longlong)puVar41 + 0x10) == '\r') &&
       ((*(byte *)((longlong)plVar26 + 0x1a) & 0x40) != 0)) {
      apuStack_e0[0] = &UNK_1407366bc;
      FUN_1402c5300(auStack_b8 + 8,plVar26);
      apuStack_e0[0] = &UNK_1407366cf;
      cVar16 = FUN_1411774d0(auStack_b8._8_4_,auStack_b8._12_2_);
      if (cVar16 == '\0') {
        auVar50 = vcvtps2ph_f16c(SUB6416(ZEXT464(0xbf800000),0),3);
        apuStack_e0[0] = &UNK_140736764;
        (**(code **)(*plVar26 + 0x68))
                  (plVar26,auStack_a8 + 8,auStack_b8 + 8,auVar50._0_2_ | 0x10000);
        auVar50 = auStack_a8;
        auStack_a8._0_8_ = auStack_a8._8_8_;
        if ((auStack_a8._8_8_ & 0x7fffffff00000000) == 0) {
          fVar23 = auVar50._8_4_;
        }
        else {
          apuStack_e0[0] = &UNK_140736792;
          FUN_144433140(auStack_b8._8_8_,auStack_a8);
          fVar23 = (float)auStack_a8._0_4_;
        }
      }
      else {
        auVar50._8_8_ = 0;
        auVar50._0_8_ = auStack_a8._8_8_;
        auStack_a8 = auVar50 << 0x40;
        fVar23 = 0.0;
      }
      auVar13 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),ZEXT416((uint)(1.0 - fVar23)));
      auVar50 = vcmpss_avx(ZEXT416((uint)(1.0 - fVar23)),ZEXT816(0),1);
      uStack_7c = ~auVar50._0_4_ & auVar13._0_4_;
    }
    apuStack_e0[0] = &UNK_140736830;
    FUN_1454357e0(plVar26,0,&iStack_80);
    apuStack_e0[0] = &UNK_140736844;
    plVar29 = (longlong *)(**(code **)(*plVar29 + 0x170))(plVar29);
    return plVar29;
  }
  if (plVar29 == (longlong *)0x0) {
    return plVar27;
  }
  cVar16 = *(char *)((longlong)plVar29 + 0x156);
  if (cVar16 == '\x03') {
    return plVar27;
  }
  if ((*(byte *)(plVar29 + 3) & 0x20) == 0) {
    if (cVar16 == '\x01') {
      return plVar27;
    }
    apuStack_e0[0] = &UNK_140736726;
    plVar26 = (longlong *)(**(code **)(*plVar29 + 0x308))(plVar29);
    cVar16 = *(char *)((longlong)plVar29 + 0x156);
  }
  else {
    plVar26 = (longlong *)0x0;
  }
  if (cVar16 != '\x02') {
    return plVar26;
  }
  if (!bVar49 && ((ulonglong)plVar26 & 1) == 0) {
    return plVar26;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    apuStack_e0[0] = &UNK_1407367d9;
    FUN_1455db994();
  }
  psVar44 = psStack_88;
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
    auVar13[0xf] = 0;
    auVar13._0_15_ = auStack_98._1_15_;
    auStack_98 = auVar13 << 8;
  }
  cVar16 = *(char *)(*(longlong *)
                      (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  if (cVar16 == '\0') {
    apuStack_e0[0] = &UNK_1407368e2;
    FUN_1455db994();
    cVar16 = *(char *)(*(longlong *)
                        (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
  }
  if (*psVar44 == 0) {
    if (cVar16 == '\0') {
      apuStack_e0[0] = &UNK_140736916;
      FUN_1455db994();
      cVar16 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    uVar45 = CONCAT71((int7)((ulonglong)psVar44 >> 8),
                      *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a4) != 0);
  }
  else {
    uVar45 = 0;
  }
  if (cVar16 == '\0') {
    apuStack_e0[0] = &UNK_140736958;
    FUN_1455db994();
  }
  if ((char)uVar45 == '\0') {
    lVar34 = 0;
    plVar26 = (longlong *)0x0;
  }
  else {
    lVar34 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    sVar20 = *(short *)(lVar34 + 0x13a0);
    *(short *)(lVar34 + 0x13a0) = sVar20 + 1;
    if (sVar20 == 0) {
      lVar34 = 0x14aad4568;
      apuStack_e0[0] = &UNK_1407369ad;
      FUN_1400716e0(0x14aad4568);
      plVar26 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a0);
    }
    else {
      plVar26 = (longlong *)(lVar34 + 0x13a0);
      lVar34 = 0x14aad4568;
    }
  }
  puVar40 = auStack_b8;
  if (*(char *)((longlong)plVar29 + 0x156) != '\x02') goto code_r0x0001407372d8;
  auStack_b8._0_8_ = plVar26;
  psStack_88 = (short *)CONCAT44(psStack_88._4_4_,(int)uVar45);
  apuStack_e0[0] = &UNK_1407369ec;
  lStack_68 = lVar34;
  FUN_1402e0eb0(auStack_a8);
  if (auStack_a8[0] == '\x01') {
    uVar37 = 0xffffffff;
    plVar26 = (longlong *)(psStack_60 + 0x974);
    sVar20 = (short)*plVar26;
    plStack_58 = plVar26;
    if (sVar20 == 0) {
      psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar20 = *psVar44;
      if (sVar20 == 0) {
        apuStack_e0[0] = &UNK_140736a47;
        FUN_1400716e0(0x14a95deb8);
        sVar20 = *psVar44;
      }
      *psVar44 = sVar20 + 1;
      lVar34 = plVar29[7];
      if (lVar34 == 0) {
        uVar37 = 0xffffffff;
      }
      else {
        puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        if (*puVar3 == 0) {
          uVar45 = 0;
        }
        else {
          lVar28 = *(longlong *)(lVar34 + 0xa8);
          uVar38 = 0;
          plVar26 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          do {
            if (cVar16 == '\0') {
              apuStack_e0[0] = &UNK_140736ab3;
              FUN_1455db994();
              cVar16 = *(char *)(*(longlong *)
                                  (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                  (ulonglong)__tls_index * 8) + 8);
            }
            if (*plVar26 == lVar28) {
              *(short *)(plVar26 + 1) = (short)plVar26[1] + 1;
              goto code_r0x000140736b4e;
            }
            uVar45 = (ulonglong)*puVar3;
            uVar38 = uVar38 + 1;
            plVar26 = plVar26 + 2;
          } while (uVar38 < uVar45);
        }
        *puVar3 = (short)uVar45 + 1;
        if (cVar16 == '\0') {
          apuStack_e0[0] = &UNK_140736b08;
          FUN_1455db994();
        }
        lVar34 = *(longlong *)(lVar34 + 0xa8);
        uVar38 = (ulonglong)(uint)((int)uVar45 << 4);
        lVar28 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar28 + 0x12f0 + uVar38) = lVar34;
        *(undefined2 *)(lVar28 + 0x12f8 + uVar38) = 1;
        apuStack_e0[0] = &UNK_140736b43;
        FUN_1400716e0(lVar34 + 8);
        uVar38 = uVar45;
code_r0x000140736b4e:
        uVar37 = (uint)uVar38;
        plVar26 = plStack_58;
      }
      sVar20 = (short)*plVar26;
    }
    psVar44 = (short *)plVar29[7];
    apuStack_e0[0] = &UNK_140736b66;
    sVar21 = FUN_1452e79e0(psVar44);
    if (sVar21 == 0) {
      uVar43 = 0;
      puVar40 = (undefined1 *)0x0;
      puVar39 = auStack_b8;
    }
    else {
      apuStack_e0[4] = &UNK_140736b85;
      lVar34 = FUN_145647140();
      lVar34 = -lVar34;
      puVar40 = auStack_b8 + lVar34;
      iStack_80 = -1;
      uStack_7c = CONCAT31(uStack_7c._1_3_,1);
      if (sVar20 == 0) {
        psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        sVar20 = *psVar2;
        if (sVar20 == 0) {
          *(undefined **)(auStack_e8 + lVar34 + 8) = &UNK_140736bcb;
          FUN_1400716e0(0x14a95deb8);
          sVar20 = *psVar2;
          psVar44 = (short *)plVar29[7];
        }
        *psVar2 = sVar20 + 1;
        if (psVar44 != (short *)0x0) {
          puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
          if (*puVar3 == 0) {
            uVar45 = 0;
          }
          else {
            lVar28 = *(longlong *)(psVar44 + 0x54);
            uVar38 = 0;
            plVar27 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
            psStack_60 = psVar44;
            do {
              if (cVar16 == '\0') {
                *(undefined **)(auStack_e8 + lVar34 + 8) = &UNK_140736c3c;
                FUN_1455db994();
                cVar16 = *(char *)(*(longlong *)
                                    (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                    (ulonglong)__tls_index * 8) + 8);
              }
              plVar26 = plStack_58;
              if (*plVar27 == lVar28) {
                *(short *)(plVar27 + 1) = (short)plVar27[1] + 1;
                iStack_80 = (int)uVar38;
                goto code_r0x000140736cf1;
              }
              uVar45 = (ulonglong)*puVar3;
              uVar38 = uVar38 + 1;
              plVar27 = plVar27 + 2;
            } while (uVar38 < uVar45);
            psVar44 = psStack_60;
          }
          iVar36 = (int)uVar45;
          *puVar3 = (short)uVar45 + 1;
          iStack_80 = iVar36;
          if (cVar16 == '\0') {
            *(undefined **)(auStack_e8 + lVar34 + 8) = &UNK_140736ca4;
            FUN_1455db994();
          }
          lVar28 = *(longlong *)(psVar44 + 0x54);
          lVar24 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar24 + 0x12f0 + (ulonglong)(uint)(iVar36 << 4)) = lVar28;
          *(undefined2 *)(lVar24 + 0x12f8 + (ulonglong)(uint)(iVar36 << 4)) = 1;
          *(undefined **)(auStack_e8 + lVar34 + 8) = &UNK_140736cde;
          FUN_1400716e0(lVar28 + 8);
        }
      }
code_r0x000140736cf1:
      uStack_78 = SUB84(plVar29,0);
      uStack_74 = (undefined4)((ulonglong)plVar29 >> 0x20);
      uVar45 = 0;
      lVar28 = plVar29[7];
      plVar27 = plVar29;
      lStack_70 = lVar28;
      do {
        iVar36 = (int)uVar45;
        *(longlong **)(auStack_b8 + uVar45 * 8 + lVar34) = plVar27;
        if ((lVar28 == 0) || (lVar28 = *(longlong *)(lVar28 + 0xa0), lVar28 == 0)) break;
        plVar27 = *(longlong **)(lVar28 + 0x80);
        uVar45 = (ulonglong)(iVar36 + 1);
      } while (plVar27 != (longlong *)0x0);
      uVar43 = iVar36 + 1;
      *(undefined **)(auStack_e8 + lVar34 + 8) = &UNK_140736d3e;
      FUN_140735f40(&iStack_80);
      sVar20 = (short)*plVar26;
      puVar39 = auStack_b8 + lVar34;
    }
    if (sVar20 == 0) {
      if (-1 < (int)uVar37) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          *(undefined **)(puVar39 + -0x28) = &UNK_140736d7d;
          FUN_1455db994();
        }
        lVar34 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        psVar44 = (short *)(lVar34 + 0x12f8 + (ulonglong)uVar37 * 0x10);
        *psVar44 = *psVar44 + -1;
        if (*psVar44 == 0) {
          lVar34 = *(longlong *)(lVar34 + 0x12f0 + (ulonglong)uVar37 * 0x10);
          lVar28 = *(longlong *)(lVar34 + 0x20);
          if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
            lVar24 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
          }
          else {
            lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(undefined1 *)(lVar25 + 0x1440) = 1;
            *(undefined **)(puVar39 + -0x28) = &UNK_140737687;
            lVar24 = GetCurrentThreadIdWrapper();
            *(longlong *)(lVar25 + 0x1438) = lVar24;
          }
          if (lVar24 != lVar28) {
            *(undefined **)(puVar39 + -0x28) = &UNK_140736dea;
            FUN_1402c59f0(lVar34 + 8);
          }
          psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          *psVar44 = *psVar44 + -1;
        }
      }
      psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      *psVar44 = *psVar44 + -1;
      lVar34 = lRam000000014a95ded0;
      if (*psVar44 == 0) {
        if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
          lVar28 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
        }
        else {
          lVar24 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(undefined1 *)(lVar24 + 0x1440) = 1;
          *(undefined **)(puVar39 + -0x28) = &UNK_14073762b;
          lVar28 = GetCurrentThreadIdWrapper();
          *(longlong *)(lVar24 + 0x1438) = lVar28;
        }
        if (lVar28 != lVar34) {
          *(undefined **)(puVar39 + -0x28) = &UNK_140736e5e;
          FUN_1402c59f0(0x14a95deb8);
        }
      }
    }
    puVar41 = puStack_50;
    psVar44 = (short *)(ulonglong)uVar43;
    if (uVar43 != 0) {
      psStack_60 = psVar44;
      lVar34 = (longlong)psVar44 * 8;
      lVar28 = 0;
      do {
        plVar26 = *(longlong **)(puVar40 + lVar28);
        if ((*(char *)((longlong)plVar26 + 0x156) == '\x03') ||
           ((*(byte *)(plVar26 + 3) & 0x20) != 0)) {
          bVar19 = *(byte *)((longlong)plVar26 + 0x1a);
          if ((bVar19 & 8) == 0) {
            bVar17 = 8;
            goto code_r0x000140736ebc;
          }
        }
        else if (*(char *)((longlong)plVar26 + 0x156) == '\x01') {
          bVar19 = *(byte *)((longlong)plVar26 + 0x1a);
          if ((bVar19 & 8) != 0) {
            bVar17 = 0;
            goto code_r0x000140736ebc;
          }
        }
        else {
          pcVar10 = *(code **)(*plVar26 + 0x308);
          *(undefined **)(puVar39 + -0x28) = &UNK_140736ee2;
          bVar17 = (*pcVar10)(plVar26,puVar41);
          bVar19 = *(byte *)((longlong)plVar26 + 0x1a);
          if (bVar17 == (bVar19 & 8) >> 3) {
            bVar17 = (bVar17 ^ 1) << 3;
code_r0x000140736ebc:
            *(byte *)((longlong)plVar26 + 0x1a) = bVar19 & 0xf7 | bVar17;
          }
        }
        plVar26 = plStack_58;
        psVar44 = psStack_60;
        lVar28 = lVar28 + 8;
      } while (lVar34 != lVar28);
      lVar28 = 0;
      do {
        pcVar10 = *(code **)(**(longlong **)(puVar40 + lVar28) + 0x350);
        *(undefined **)(puVar39 + -0x28) = &UNK_140736f1d;
        (*pcVar10)();
        lVar28 = lVar28 + 8;
      } while (lVar34 != lVar28);
    }
    uVar45 = 0xffffffff;
    if ((short)*plVar26 == 0) {
      psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar20 = *psVar2;
      if (sVar20 == 0) {
        *(undefined **)(puVar39 + -0x28) = &UNK_140736f69;
        FUN_1400716e0(0x14a95deb8);
        sVar20 = *psVar2;
      }
      *psVar2 = sVar20 + 1;
      lVar34 = plVar29[7];
      if (lVar34 != 0) {
        puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        if (*puVar3 == 0) {
          uVar38 = 0;
        }
        else {
          auStack_98._8_8_ = lVar34;
          lVar34 = *(longlong *)(lVar34 + 0xa8);
          uVar45 = 0;
          plVar26 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          psStack_60 = psVar44;
          do {
            if (cVar16 == '\0') {
              *(undefined **)(puVar39 + -0x28) = &UNK_140736fe0;
              FUN_1455db994();
              cVar16 = *(char *)(*(longlong *)
                                  (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                  (ulonglong)__tls_index * 8) + 8);
            }
            psVar44 = psStack_60;
            if (*plVar26 == lVar34) {
              *(short *)(plVar26 + 1) = (short)plVar26[1] + 1;
              goto code_r0x000140737081;
            }
            uVar38 = (ulonglong)*puVar3;
            uVar45 = uVar45 + 1;
            plVar26 = plVar26 + 2;
          } while (uVar45 < uVar38);
          lVar34 = auStack_98._8_8_;
        }
        *puVar3 = (short)uVar38 + 1;
        if (cVar16 == '\0') {
          *(undefined **)(puVar39 + -0x28) = &UNK_140737033;
          FUN_1455db994();
        }
        lVar34 = *(longlong *)(lVar34 + 0xa8);
        uVar45 = (ulonglong)(uint)((int)uVar38 << 4);
        lVar28 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar28 + 0x12f0 + uVar45) = lVar34;
        *(undefined2 *)(lVar28 + 0x12f8 + uVar45) = 1;
        *(undefined **)(puVar39 + -0x28) = &UNK_14073706e;
        FUN_1400716e0(lVar34 + 8);
        uVar45 = uVar38;
      }
    }
code_r0x000140737081:
    uVar31 = *(undefined8 *)((longlong)puStack_50 + 8);
    *(undefined **)(puVar39 + -0x28) = &UNK_140737091;
    lVar34 = FUN_1402e0ee0(plVar29,uVar31);
    if ((short)*plStack_58 == 0) {
      if (-1 < (int)uVar45) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          *(undefined **)(puVar39 + -0x28) = &UNK_1407370d3;
          FUN_1455db994();
        }
        lVar24 = (uVar45 & 0xffffffff) * 0x10;
        lVar28 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        psVar2 = (short *)(lVar28 + 0x12f8 + lVar24);
        *psVar2 = *psVar2 + -1;
        if (*psVar2 == 0) {
          lVar28 = *(longlong *)(lVar28 + 0x12f0 + lVar24);
          lVar24 = *(longlong *)(lVar28 + 0x20);
          if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
            lVar25 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
          }
          else {
            lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(undefined1 *)(lVar32 + 0x1440) = 1;
            psStack_60 = psVar44;
            *(undefined **)(puVar39 + -0x28) = &UNK_1407376be;
            lVar25 = GetCurrentThreadIdWrapper();
            *(longlong *)(lVar32 + 0x1438) = lVar25;
            psVar44 = psStack_60;
          }
          if (lVar25 != lVar24) {
            *(undefined **)(puVar39 + -0x28) = &UNK_140737140;
            FUN_1402c59f0(lVar28 + 8);
          }
          psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          *psVar2 = *psVar2 + -1;
        }
      }
      psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      *psVar2 = *psVar2 + -1;
      lVar28 = lRam000000014a95ded0;
      if (*psVar2 == 0) {
        if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
          lVar24 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
        }
        else {
          lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(undefined1 *)(lVar25 + 0x1440) = 1;
          *(undefined **)(puVar39 + -0x28) = &UNK_140737657;
          lVar24 = GetCurrentThreadIdWrapper();
          *(longlong *)(lVar25 + 0x1438) = lVar24;
        }
        if (lVar24 != lVar28) {
          *(undefined **)(puVar39 + -0x28) = &UNK_1407371b4;
          FUN_1402c59f0(0x14a95deb8);
        }
      }
    }
    if (lVar34 != 0) {
      if (uVar43 != 0) {
        if (cStack_41 == '\0') {
          lVar28 = 0;
          do {
            lVar24 = *(longlong *)(puVar40 + lVar28);
            *(undefined **)(puVar39 + -0x28) = &UNK_14073721e;
            FUN_141298720(_DAT_14abbf348,lVar24,lVar34);
            lVar25 = *(longlong *)(lVar24 + 0x20);
            if (lVar25 == 0) {
              bVar19 = 0;
            }
            else {
              *(undefined **)(puVar39 + -0x28) = &UNK_140737238;
              cVar16 = FUN_1407a0760(lVar25,lVar24);
              bVar19 = cVar16 << 2;
            }
            lVar28 = lVar28 + 8;
            *(byte *)(lVar24 + 0x1c) = *(byte *)(lVar24 + 0x1c) & 0xfb | bVar19;
          } while ((longlong)psVar44 * 8 != lVar28);
        }
        else {
          lVar28 = 0;
          do {
            uVar31 = *(undefined8 *)(puVar40 + lVar28);
            *(undefined **)(puVar39 + -0x28) = &UNK_1407371ee;
            FUN_141298720(_DAT_14abbf348,uVar31,lVar34);
            lVar28 = lVar28 + 8;
          } while ((longlong)psVar44 * 8 != lVar28);
        }
      }
      puVar41 = puStack_50;
      plVar26 = plStack_58;
      if ((short)*plStack_58 == 0) {
        psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        sVar20 = *psVar44;
        if (sVar20 == 0) {
          *(undefined **)(puVar39 + -0x28) = &UNK_140737371;
          FUN_1400716e0(0x14a95deb8);
          sVar20 = *psVar44;
        }
        *psVar44 = sVar20 + 1;
        lVar34 = plVar29[7];
        if (lVar34 == 0) {
          if ((short)*plVar26 == 0) goto code_r0x000140737553;
        }
        else {
          puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
          if (*puVar3 == 0) {
            uVar37 = 0;
          }
          else {
            auStack_98._8_8_ = lVar34;
            lVar34 = *(longlong *)(lVar34 + 0xa8);
            uVar45 = 0;
            plVar26 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
            psStack_60 = psVar44;
            do {
              if (cVar16 == '\0') {
                *(undefined **)(puVar39 + -0x28) = &UNK_1407373ee;
                FUN_1455db994();
                cVar16 = *(char *)(*(longlong *)
                                    (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                    (ulonglong)__tls_index * 8) + 8);
              }
              psVar44 = psStack_60;
              if (*plVar26 == lVar34) {
                *(short *)(plVar26 + 1) = (short)plVar26[1] + 1;
                uVar37 = (uint)uVar45;
                goto code_r0x0001407374a3;
              }
              uVar37 = (uint)*puVar3;
              uVar45 = uVar45 + 1;
              plVar26 = plVar26 + 2;
            } while (uVar45 < *puVar3);
            lVar34 = auStack_98._8_8_;
          }
          *puVar3 = (short)uVar37 + 1;
          if (cVar16 == '\0') {
            *(undefined **)(puVar39 + -0x28) = &UNK_140737455;
            FUN_1455db994();
          }
          lVar34 = *(longlong *)(lVar34 + 0xa8);
          lVar28 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar28 + 0x12f0 + (ulonglong)(uVar37 << 4)) = lVar34;
          *(undefined2 *)(lVar28 + 0x12f8 + (ulonglong)(uVar37 << 4)) = 1;
          *(undefined **)(puVar39 + -0x28) = &UNK_140737492;
          FUN_1400716e0(lVar34 + 8);
code_r0x0001407374a3:
          if ((short)*plStack_58 == 0) {
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              *(undefined **)(puVar39 + -0x28) = &UNK_1407374d6;
              FUN_1455db994();
            }
            uVar45 = (ulonglong)((uVar37 & 0xffff) << 4);
            lVar34 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            psVar2 = (short *)(lVar34 + 0x12f8 + uVar45);
            *psVar2 = *psVar2 + -1;
            if (*psVar2 == 0) {
              lVar34 = *(longlong *)(lVar34 + 0x12f0 + uVar45);
              lVar28 = *(longlong *)(lVar34 + 0x20);
              if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
                lVar24 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
              }
              else {
                plVar26 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                *(undefined1 *)(plVar26 + 0x288) = 1;
                *(undefined **)(puVar39 + -0x28) = &UNK_14073771d;
                lVar24 = GetCurrentThreadIdWrapper();
                plVar26[0x287] = lVar24;
              }
              if (lVar24 != lVar28) {
                *(undefined **)(puVar39 + -0x28) = &UNK_140737547;
                FUN_1402c59f0(lVar34 + 8);
              }
              *puVar3 = *puVar3 - 1;
              puVar41 = puStack_50;
            }
code_r0x000140737553:
            *psVar44 = *psVar44 + -1;
            lVar34 = lRam000000014a95ded0;
            if (*psVar44 == 0) {
              if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
                lVar28 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
              }
              else {
                plVar26 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                *(undefined1 *)(plVar26 + 0x288) = 1;
                *(undefined **)(puVar39 + -0x28) = &UNK_1407376f1;
                lVar28 = GetCurrentThreadIdWrapper();
                plVar26[0x287] = lVar28;
              }
              puVar41 = puStack_50;
              if (lVar28 != lVar34) {
                *(undefined **)(puVar39 + -0x28) = &UNK_1407375ae;
                FUN_1402c59f0(0x14a95deb8);
              }
            }
          }
        }
      }
      *(undefined **)(puVar39 + -0x28) = &UNK_140737280;
      FUN_140076200(_DAT_14abbf348,plVar29);
      uVar45 = CONCAT71((int7)((ulonglong)plVar26 >> 8),cStack_41);
      lVar34 = *(longlong *)(lRam000000014a95dee0 + 0x20c20);
      if (lVar34 != 0) {
        *(undefined **)(puVar39 + -0x28) = &UNK_1407372a6;
        FUN_144441a80(lVar34,plVar29);
      }
      *(undefined **)(puVar39 + -0x28) = &UNK_1407372bc;
      FUN_1402e2860(plVar29,puVar41,uVar45 & 0xffffffff);
    }
  }
  *(undefined **)(puVar39 + -0x28) = &UNK_1407372c9;
  FUN_1402e0ea0();
  uVar45 = (ulonglong)psStack_88 & 0xffffffff;
  plVar26 = (longlong *)auStack_b8._0_8_;
  lVar34 = lStack_68;
  puVar40 = puVar39;
code_r0x0001407372d8:
  if (((char)uVar45 != '\0') && (*(short *)plVar26 = (short)*plVar26 + -1, (short)*plVar26 == 0)) {
    plVar29 = *(longlong **)(lVar34 + 0x18);
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      plVar26 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar28 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar28 + 0x1440) = 1;
      *(undefined **)(puVar40 + -0x28) = &UNK_1407375ff;
      plVar26 = (longlong *)GetCurrentThreadIdWrapper();
      *(longlong **)(lVar28 + 0x1438) = plVar26;
    }
    if (plVar26 != plVar29) {
      *(undefined **)(puVar40 + -0x28) = &UNK_140737323;
      plVar26 = (longlong *)FUN_1402c59f0(lVar34);
    }
  }
  if (auStack_a8._8_8_ != 0) {
    *(undefined **)(puVar40 + -0x28) = &UNK_14073733f;
    plVar26 = (longlong *)FUN_14098cf70(auStack_a8 + 8);
  }
  return plVar26;
  while( true ) {
    LOCK();
    uVar7 = *(uint *)(lVar34 + 0x20e0c);
    bVar48 = uVar37 == uVar7;
    if (bVar48) {
      *(uint *)(lVar34 + 0x20e0c) = uVar37 + 1;
    }
    else {
      uVar37 = uVar7;
    }
    lVar24 = lRam000000014ab440c8;
    UNLOCK();
    if (bVar48) break;
code_r0x0001402b4443:
    lVar28 = lVar34;
    uStack_38 = uVar12;
    if (uVar37 == uVar43) {
      uVar38 = uVar45;
      goto code_r0x0001402b44ca;
    }
  }
  if (*(longlong *)(lVar34 + 0x20e10) != 0) {
    puVar47 = (undefined4 *)(*(longlong *)(lVar34 + 0x20e10) + (ulonglong)uVar37 * 0x50);
    plStack_58 = (longlong *)uRam000000014ab440d0;
    puStack_50 = puRam000000014ab440d8;
    *puVar47 = (int)plVar29[2];
    iStack_80 = 0x402b4492;
    uStack_7c = 1;
    lVar28 = FUN_1402c4ea0(plVar29);
    puVar47[1] = *(undefined4 *)(lVar28 + 0x10);
    if (lVar24 == 0) {
      uVar22 = 0;
    }
    else {
      uVar22 = *(undefined4 *)(lVar24 + 0x10);
    }
    puVar47[0xc] = uVar22;
    *(longlong *)(puVar47 + 0xe) = lVar24;
    *(longlong **)(puVar47 + 0x10) = plStack_58;
    *(undefined **)(puVar47 + 0x12) = puStack_50;
    uVar43 = *(uint *)(lRam000000014a95dee0 + 0x20e08);
    lVar28 = lRam000000014a95dee0;
  }
  uVar45 = (ulonglong)uVar43;
  uVar38 = (ulonglong)uVar37;
code_r0x0001402b44ca:
  plVar26 = (longlong *)(uVar38 * 0x50 + *(longlong *)(lVar34 + 0x20e10));
  if (plVar26 == (longlong *)(uVar45 * 0x50 + *(longlong *)(lVar28 + 0x20e10))) {
    return (longlong *)0x0;
  }
  lVar34 = plVar29[7];
  if (lVar34 == 0) goto code_r0x0001402b47cf;
  uVar37 = 0xffffffff;
  psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12e8);
  if (*psVar44 != 0) goto code_r0x0001402b46a1;
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  if (*psVar2 != 0) {
    *psVar2 = *psVar2 + 1;
code_r0x0001402b456a:
    puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
    uVar42 = *puVar3;
    uVar37 = (uint)uVar42;
    cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
    if ((ulonglong)uVar42 == 0) {
      uVar37 = 0;
code_r0x0001402b4634:
      *puVar3 = (short)uVar37 + 1;
      if (cVar16 == '\0') {
        iStack_80 = 0x402b4648;
        uStack_7c = 1;
        FUN_1455db994();
      }
    }
    else {
      lVar28 = *(longlong *)(lVar34 + 0xa8);
      if (cVar16 == '\0') {
        uVar45 = 0;
        plVar27 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
        cVar16 = '\0';
        do {
          if (cVar16 == '\0') {
            iStack_80 = 0x402b4602;
            uStack_7c = 1;
            FUN_1455db994();
            cVar16 = *(char *)(*(longlong *)
                                (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                              + 8);
          }
          if (*plVar27 == lVar28) goto code_r0x0001402b4684;
          uVar37 = (uint)*puVar3;
          uVar45 = uVar45 + 1;
          plVar27 = plVar27 + 2;
        } while (uVar45 < *puVar3);
        goto code_r0x0001402b4634;
      }
      uVar45 = 0;
      plVar27 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
      do {
        if (*plVar27 == lVar28) goto code_r0x0001402b4684;
        uVar45 = uVar45 + 1;
        plVar27 = plVar27 + 2;
      } while (uVar42 != uVar45);
      *puVar3 = uVar42 + 1;
    }
    lVar34 = *(longlong *)(lVar34 + 0xa8);
    lVar28 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(longlong *)(lVar28 + 0x12f0 + (ulonglong)(uVar37 << 4)) = lVar34;
    *(undefined2 *)(lVar28 + 0x12f8 + (ulonglong)(uVar37 << 4)) = 1;
    iStack_80 = 0x402b467f;
    uStack_7c = 1;
    FUN_1400716e0(lVar34 + 8);
    goto code_r0x0001402b46a1;
  }
  iStack_80 = 0x402b4556;
  uStack_7c = 1;
  FUN_1400716e0(0x14a95deb8);
  lVar34 = plVar29[7];
  *psVar2 = *psVar2 + 1;
  if (lVar34 != 0) goto code_r0x0001402b456a;
  if (*psVar44 != 0) goto code_r0x0001402b47cf;
code_r0x0001402b476c:
  psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  *psVar44 = *psVar44 + -1;
  lVar34 = lRam000000014a95ded0;
  if (*psVar44 == 0) {
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      lVar28 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar24 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar24 + 0x1440) = 1;
      iStack_80 = 0x402b480b;
      uStack_7c = 1;
      lVar28 = GetCurrentThreadIdWrapper();
      *(longlong *)(lVar24 + 0x1438) = lVar28;
    }
    if (lVar28 != lVar34) {
      iStack_80 = 0x402b47c4;
      uStack_7c = 1;
      FUN_1402c59f0(0x14a95deb8);
    }
  }
code_r0x0001402b47cf:
  *(byte *)((longlong)plVar29 + 0x1e) = *(byte *)((longlong)plVar29 + 0x1e) | 2;
  return plVar26;
}

