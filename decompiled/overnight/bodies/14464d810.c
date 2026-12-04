/* 14464d810 | Ghidra decompilation */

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

longlong * FUN_14464d810(longlong *param_1)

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
  longlong lVar26;
  longlong *plVar27;
  ulonglong uVar28;
  undefined8 uVar29;
  longlong lVar30;
  longlong **pplVar31;
  longlong *plVar32;
  longlong *plVar33;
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
  
  plVar32 = (longlong *)*param_1;
  plVar27 = (longlong *)param_1[1];
  plVar33 = (longlong *)0x0;
  if (plVar32 == (longlong *)0x0) {
code_r0x00014464d85b:
    if (plVar27 == (longlong *)0x0) {
      return plVar33;
    }
  }
  else {
    puStack_40 = &UNK_14464d84d;
    plVar33 = (longlong *)FUN_144eda700(*(undefined4 *)((longlong)plVar32 + 0x9c));
    if ((plVar33 == (longlong *)0x0) || ((longlong *)plVar33[0xbe] != plVar27))
    goto code_r0x00014464d85b;
    *(byte *)(plVar33 + 2) = *(byte *)(plVar33 + 2) & 0xfb;
    if (plVar27 == (longlong *)0x0) {
      return plVar33;
    }
    puStack_40 = &UNK_14464d8cf;
    AcquireRecursiveGameLock(0x14abbf350);
    if (plVar33[0xbe] != 0) {
      puStack_40 = &UNK_14464d8df;
      FUN_1452dfd90();
    }
    plVar33[0xbe] = 0;
    puStack_40 = &UNK_14464d8f5;
    FUN_144d9dab0(0x14abbf350);
  }
  if ((char)plVar27[6] == '\x03') {
    puStack_40 = &UNK_14464d871;
    lVar34 = FUN_144eda700(*(undefined4 *)((longlong)plVar27 + 0x9c));
    if (((lVar34 != 0) && (*(longlong **)(lVar34 + 0x5f0) == plVar32)) &&
       (*(byte *)(lVar34 + 0x10) = *(byte *)(lVar34 + 0x10) & 0xfd, plVar32 != (longlong *)0x0)) {
      puStack_40 = &UNK_14464d90f;
      AcquireRecursiveGameLock(0x14abbf350);
      if (*(longlong *)(lVar34 + 0x5f0) != 0) {
        puStack_40 = &UNK_14464d91f;
        FUN_1452dfd90();
      }
      *(longlong *)(lVar34 + 0x5f0) = 0;
      puStack_40 = &UNK_14464d935;
      FUN_144d9dab0(0x14abbf350);
    }
  }
  puStack_40 = &UNK_14464d893;
  plVar33 = (longlong *)FUN_144de6230(*(undefined4 *)((longlong)plVar27 + 0x9c));
  if (plVar33 != plVar32) {
    return plVar33;
  }
  lVar34 = 0;
  while ((lVar34 == 0 && ((char)plVar27[6] == '\x04'))) {
    plStack_58 = unaff_XMM7_Qa;
    puStack_40 = unaff_RBX;
    uStack_38 = unaff_RBP;
    lVar26 = FUN_140adfb80(*(undefined4 *)((longlong)plVar27 + 0x9c));
    if (lVar26 == 0) break;
    plVar27 = (longlong *)FUN_145310cd0(*(undefined8 *)(lVar26 + 8));
    uStack_20 = uStack_38;
    uStack_28 = puStack_40;
    if (plRam000000014a02dfc0 != plVar27) {
      puStack_50 = &UNK_143b001a3;
      lVar34 = FUN_140adfb80(*(undefined4 *)((longlong)plVar27 + 0x9c));
      if (lVar34 == 0) {
        bVar19 = 0;
      }
      else {
        puStack_50 = &UNK_143b001b3;
        bVar19 = FUN_140073c90(lVar34);
      }
      puStack_50 = &UNK_143b001e9;
      plVar32 = (longlong *)FUN_14300bd10(plVar27,bVar19 | 0x200);
      if (bVar19 != 0 || lVar34 == 0) {
        return plVar32;
      }
      uVar29 = *(undefined8 *)(lVar34 + 8);
      uVar11 = uStack_28;
      uVar12 = uStack_20;
      puStack_40 = &UNK_141407e0f;
      lVar34 = FUN_145310cd0();
      if (lVar34 == 0) {
        return (longlong *)0x0;
      }
      puStack_40 = &UNK_141407e22;
      lVar26 = FUN_144dd11e0(*(undefined4 *)(lVar34 + 0x9c));
      if (lVar26 == 0) {
        return (longlong *)0x0;
      }
      puStack_40 = &UNK_141407e34;
      FUN_141407e60(uVar29,0);
      puStack_40 = &UNK_141407e3c;
      plVar27 = (longlong *)FUN_14509c820(lVar34);
      lVar34 = lRam000000014a95dee0;
      plVar32 = *(longlong **)((*(ulonglong *)(lVar26 + 8) & 0xfffffffffffffff0) + 0x38);
      if (plVar32 == (longlong *)0x0) {
        return plVar27;
      }
      if (*(char *)((longlong)plVar32 + 0x156) != '\x02') {
        if (plVar32[4] == 0) {
          return plVar27;
        }
        *(undefined4 *)(plVar32[4] + 0x10) = 0;
        return plVar27;
      }
      puStack_40 = (undefined *)uVar11;
      if ((*(char *)(lRam000000014a95dee0 + 0x20e00) != '\0') ||
         (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138a) == '\x01')) {
        if ((*(char *)((longlong)plVar32 + 0x156) != '\x02') &&
           (-1 < *(char *)((longlong)plVar32 + 0x1a))) {
          return (longlong *)0x0;
        }
        if ((*(byte *)((longlong)plVar32 + 0x1e) & 2) != 0) {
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
      lVar34 = plVar32[7];
      puVar41 = puStack_50;
      if (lVar34 == 0) goto code_r0x00014073651d;
      puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
      cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
      if (*puVar3 != 0) {
        lVar26 = *(longlong *)(lVar34 + 0xa8);
        uVar45 = 0;
        plVar27 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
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
  plVar32 = (longlong *)FUN_144efd450(*(undefined4 *)((longlong)plVar27 + 0x9c));
  bVar19 = plVar32 != (longlong *)0x0 & bVar19;
  if (bVar19 == 1) {
    bVar48 = true;
    uVar45 = (ulonglong)*(ushort *)(plVar32 + 0x2b);
    if ((uVar45 & 0xff) == 0xff) {
code_r0x00014300be63:
      bVar17 = *(byte *)((longlong)plVar32 + 0x159);
      bVar8 = (byte)*(ushort *)(plVar32 + 0x2b);
      uVar6 = *(ushort *)(plVar32 + 0x2b);
      uVar37 = (uint)bVar8;
      LOCK();
      uVar42 = *(ushort *)(plVar32 + 0x2b);
      bVar49 = uVar6 == uVar42;
      if (bVar49) {
        *(ushort *)(plVar32 + 0x2b) = (bVar17 + 1) * 0x100 | (ushort)bVar8;
        uVar42 = uVar6;
      }
      UNLOCK();
      uVar43 = (uint)uVar42;
      if (!bVar49) {
        do {
          uVar37 = uVar43;
          uVar6 = (ushort)uVar37;
          LOCK();
          uVar42 = *(ushort *)(plVar32 + 0x2b);
          if (uVar6 == uVar42) {
            *(ushort *)(plVar32 + 0x2b) = uVar6 + 0x100;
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
          uVar6 = *(ushort *)(plVar32 + 0x2b);
          bVar49 = (ushort)uVar37 == uVar6;
          if (bVar49) {
            *(ushort *)(plVar32 + 0x2b) = (ushort)uVar43;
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
          uVar37 = (uint)*(ushort *)(plVar32 + 0x2b);
        }
      }
      uVar45 = (ulonglong)bVar17;
      puVar4 = (uint *)(uVar45 * 0x18 + 0x14a9b3708);
      puVar46 = (ulonglong *)(uVar45 * 0x18 + 0x14a9b3718);
      uVar37 = *puVar4;
      plStack_138 = plVar27;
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
            pplVar31 = (longlong **)*puVar46;
            do {
              pplStack_158 = pplVar31;
              while ((longlong)pplStack_158 < 0x100000000) {
                cVar16 = FUN_140006180(puVar46,1,&pplStack_158);
                if (cVar16 != '\0') goto code_r0x00014300c08f;
              }
              LOCK();
              if (pplStack_158 == (longlong **)*puVar46) {
                *puVar46 = (ulonglong)(pplStack_158 + -0x20000000);
                pplVar31 = pplStack_158;
              }
              else {
                pplVar31 = (longlong **)*puVar46;
              }
              UNLOCK();
            } while (pplStack_158 != pplVar31);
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
      plVar33 = (longlong *)(1L << (uVar45 & 0x3f));
      lVar24 = (ulonglong)(bVar17 >> 6) * 8;
      lVar26 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      puVar46 = (ulonglong *)(lVar26 + 0x1398 + lVar24);
      *puVar46 = *puVar46 | (ulonglong)plVar33;
      puVar46 = (ulonglong *)(lVar26 + 0x1390 + lVar24);
      *puVar46 = *puVar46 | (ulonglong)plVar33;
      plVar27 = plStack_138;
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
        uVar45 = (ulonglong)(byte)plVar32[0x2b];
        LOCK();
        piVar5 = (int *)(uVar45 * 0x18 + 0x14a9b3708);
        iVar36 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        uVar37 = iVar36 - 1;
        if ((char)uVar37 == '\0') {
          lVar26 = uVar45 * 0x18;
          puVar4 = (uint *)(lVar26 + 0x14a9b3708);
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
                puVar46 = (ulonglong *)(lVar26 + 0x14a9b3710);
                pplStack_158 = *(longlong ***)(lVar26 + 0x14a9b3710);
                do {
                  while (-1 < (longlong)pplStack_158) {
                    LOCK();
                    if (pplStack_158 == (longlong **)*puVar46) {
                      *puVar46 = (longlong)pplStack_158 + ((ulonglong)uVar37 << 0x20);
                      pplVar31 = pplStack_158;
                    }
                    else {
                      pplVar31 = (longlong **)*puVar46;
                    }
                    UNLOCK();
                    if (pplStack_158 == pplVar31) goto code_r0x00014300c1fc;
                    pplStack_158 = pplVar31;
                  }
                  cVar16 = FUN_1400062d0(puVar46,uVar37);
                } while (cVar16 == '\0');
              }
            }
          }
          else {
            puVar46 = (ulonglong *)(lVar26 + 0x14a9b3718);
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
                pplVar31 = (longlong **)*puVar46;
                do {
                  pplStack_158 = pplVar31;
                  while ((longlong)pplStack_158 < 0) {
                    cVar16 = FUN_1400062d0(puVar46,1);
                    if (cVar16 != '\0') goto code_r0x00014300cb06;
                  }
                  LOCK();
                  if (pplStack_158 == (longlong **)*puVar46) {
                    *puVar46 = (ulonglong)(pplStack_158 + 0x20000000);
                    pplVar31 = pplStack_158;
                  }
                  else {
                    pplVar31 = (longlong **)*puVar46;
                  }
                  UNLOCK();
                } while (pplStack_158 != pplVar31);
              }
              else {
                uVar37 = uVar43;
              }
code_r0x00014300cb06:
            } while (!bVar48);
          }
        }
code_r0x00014300c1fc:
        uVar6 = *(ushort *)(plVar32 + 0x2b);
        sVar20 = *(byte *)((longlong)plVar32 + 0x159) - 1;
        bVar17 = (byte)sVar20;
        LOCK();
        uVar42 = *(ushort *)(plVar32 + 0x2b);
        bVar48 = uVar6 == uVar42;
        if (bVar48) {
          *(ushort *)(plVar32 + 0x2b) =
               (ushort)(byte)(-(bVar17 == 0) | (byte)*(ushort *)(plVar32 + 0x2b)) | sVar20 * 0x100;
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
          uVar6 = *(ushort *)(plVar32 + 0x2b);
          bVar48 = (ushort)uVar37 == uVar6;
          if (bVar48) {
            *(ushort *)(plVar32 + 0x2b) = uVar42 | (ushort)bVar17 << 8;
          }
          else {
            uVar37 = (uint)uVar6;
          }
          UNLOCK();
        }
        if (bVar17 == 0) {
          uVar35 = (ulonglong)plRam000000014a9b3da8 >> 0x20 & 0xffff;
          uVar38 = (ulonglong)plRam000000014a9b3da8 >> 0x30;
          plVar33 = (longlong *)((ulonglong)plRam000000014a9b3da8 & 0xffffffff);
          do {
            *(short *)(uVar45 * 2 + 0x14a9b3d20) = (short)uVar35;
            uVar28 = (ulonglong)plVar33 & 0xffffffff;
            plVar33 = (longlong *)((uVar35 & 0xffff) << 0x20 | uVar38 << 0x30 | uVar28);
            LOCK();
            bVar48 = plVar33 == plRam000000014a9b3da8;
            if (bVar48) {
              plRam000000014a9b3da8 = (longlong *)(uVar35 << 0x30 | uVar45 << 0x20 | uVar28);
            }
            else {
              plVar33 = plRam000000014a9b3da8;
            }
            UNLOCK();
            uVar35 = (ulonglong)plVar33 >> 0x20;
            uVar38 = (ulonglong)plVar33 >> 0x30;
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
    plVar33 = plVar32;
code_r0x00014300c0d5:
    if (plVar32 == (longlong *)0x0) {
      return plVar33;
    }
  }
  cVar16 = *(char *)((longlong)plVar32 + 0x14c);
  if (cVar16 == '\0') {
    uStack_164 = 0xffffffff;
    lVar24 = 0;
    lVar26 = 0;
    plVar33 = (longlong *)0x0;
  }
  else {
    lVar26 = plVar32[2];
    cVar18 = (char)plVar27[6];
    uStack_164 = 0xffffffff;
    if (cVar18 == '\x03') {
      uVar22 = *(undefined4 *)((longlong)plVar27 + 0x9c);
      lVar24 = FUN_144dd7540(uVar22);
      lVar25 = FUN_144d9f7c0(uVar22);
      if (lVar25 != 0) {
        FUN_143c92060(lVar25,lVar34);
      }
      if (lVar26 == 0) {
        uStack_164 = 0xffffffff;
      }
      else {
        uStack_164 = 0xffffffff;
        if ((*(char *)(lVar26 + 0x30) == '\x03') &&
           (lVar25 = FUN_144eb3780(*(undefined4 *)(lVar26 + 0x9c)), lVar25 != 0)) {
          uStack_164 = FUN_1450e1d70(lVar25,plVar27);
        }
      }
      if (lVar24 != 0) {
        FUN_142dbbbe0(lVar24,lVar34,auStack_e8,&iStack_15c);
      }
      cVar18 = (char)plVar27[6];
    }
    if (cVar18 != '\x02') {
      uVar29 = AddressAt_10_144e3bfa0(plVar27);
      lVar24 = JumpTo_144e8f440_144e8f430(uVar29,uRam0000000148efa114);
      if ((lVar24 != 0) && (cVar18 = FUN_144ef4040(plVar27), cVar18 == '\0')) {
        pplStack_158 = &plStack_f0;
        pcStack_150 = FUN_1427502a0;
        pcStack_148 = FUN_1401167b0;
        pcStack_140 = NoOp_140004380;
        plStack_f0 = plVar27;
        FUN_1402e5b80(6);
      }
    }
    lVar24 = FUN_1450bb780(*(undefined4 *)((longlong)plVar27 + 0x9c));
    if (lVar24 != 0) {
      FUN_143be4ac0(lVar24,lVar34,auStack_108,auStack_118);
    }
    FUN_140ee88b0(plVar27,lVar34);
    if (lVar26 != 0) {
      uVar22 = *(undefined4 *)(lVar26 + 0x9c);
      lVar25 = FUN_140890620(uVar22);
      if (lVar25 != 0) {
        FUN_1437e81f0(lVar25,plVar27,lVar34);
        uVar22 = *(undefined4 *)(lVar26 + 0x9c);
      }
      lVar25 = FUN_140548400(uVar22);
      if (lVar25 != 0) {
        FUN_1440d4150(lVar25,plVar27,lVar34);
        uVar22 = *(undefined4 *)(lVar26 + 0x9c);
      }
      lVar25 = FUN_144eda390(uVar22);
      if (lVar25 != 0) {
        FUN_141bdd8e0(*(undefined1 *)(lVar25 + 0xfc),plVar27);
      }
    }
    uStack_169 = *(undefined1 *)((longlong)plVar32 + 0x14c);
    plVar33 = (longlong *)
              FUN_140b271e0(plVar32,-1 < (short)lVar34,
                            CONCAT71((int7)((ulonglong)lVar34 >> 8),(byte)~(byte)lVar34 >> 7),1);
  }
  if (bVar19 != 0) {
    lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    bVar19 = (byte)plVar32[0x2b] & 0x3f;
    uVar45 = -2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19;
    lVar30 = (ulonglong)(byte)((byte)plVar32[0x2b] >> 6) * 8;
    lStack_120 = lVar25 + 0x1398;
    puVar46 = (ulonglong *)(lVar25 + 0x1398 + lVar30);
    *puVar46 = *puVar46 & uVar45;
    puVar46 = (ulonglong *)(lVar25 + 0x1390 + lVar30);
    *puVar46 = *puVar46 & uVar45;
    uVar45 = (ulonglong)(byte)plVar32[0x2b];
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
    plStack_138 = plVar27;
    lStack_130 = lVar24;
    lStack_128 = lVar26;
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
                pplVar31 = pplStack_158;
              }
              else {
                pplVar31 = (longlong **)*puVar46;
              }
              UNLOCK();
              if (pplStack_158 == pplVar31) goto code_r0x00014300c5e5;
              pplStack_158 = pplVar31;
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
          pplVar31 = (longlong **)*puVar46;
          do {
            pplStack_158 = pplVar31;
            while ((longlong)pplStack_158 < 0) {
              cVar18 = FUN_1400062d0(puVar46,1);
              if (cVar18 != '\0') goto code_r0x00014300c560;
            }
            LOCK();
            if (pplStack_158 == (longlong **)*puVar46) {
              *puVar46 = (ulonglong)(pplStack_158 + 0x20000000);
              pplVar31 = pplStack_158;
            }
            else {
              pplVar31 = (longlong **)*puVar46;
            }
            UNLOCK();
          } while (pplStack_158 != pplVar31);
        }
        else {
          uVar37 = uVar43;
        }
code_r0x00014300c560:
      } while (!bVar49);
    }
code_r0x00014300c5e5:
    plVar27 = plStack_138;
    uVar6 = *(ushort *)(plVar32 + 0x2b);
    bVar19 = *(char *)((longlong)plVar32 + 0x159) - 1;
    LOCK();
    uVar42 = *(ushort *)(plVar32 + 0x2b);
    bVar49 = uVar6 == uVar42;
    if (bVar49) {
      *(ushort *)(plVar32 + 0x2b) =
           CONCAT11(bVar19,-(bVar19 == 0) | (byte)*(ushort *)(plVar32 + 0x2b));
      uVar42 = uVar6;
    }
    plVar33 = (longlong *)(ulonglong)uVar42;
    UNLOCK();
    while (!bVar49) {
      uVar42 = (ushort)plVar33 & 0xff;
      bVar19 = (char)((ulonglong)plVar33 >> 8) - 1;
      if (bVar19 == 0) {
        uVar42 = 0xff;
      }
      LOCK();
      uVar6 = *(ushort *)(plVar32 + 0x2b);
      bVar49 = (ushort)plVar33 == uVar6;
      if (bVar49) {
        *(ushort *)(plVar32 + 0x2b) = uVar42 | (ushort)bVar19 << 8;
      }
      else {
        plVar33 = (longlong *)(ulonglong)uVar6;
      }
      UNLOCK();
    }
    if (bVar19 == 0) {
      uVar35 = (ulonglong)plRam000000014a9b3da8 >> 0x20 & 0xffff;
      uVar38 = (ulonglong)plRam000000014a9b3da8 >> 0x30;
      plVar33 = (longlong *)((ulonglong)plRam000000014a9b3da8 & 0xffffffff);
      do {
        *(short *)(uVar45 * 2 + 0x14a9b3d20) = (short)uVar35;
        uVar28 = (ulonglong)plVar33 & 0xffffffff;
        plVar33 = (longlong *)((uVar35 & 0xffff) << 0x20 | uVar38 << 0x30 | uVar28);
        LOCK();
        bVar49 = plVar33 == plRam000000014a9b3da8;
        if (bVar49) {
          plRam000000014a9b3da8 = (longlong *)(uVar35 << 0x30 | uVar45 << 0x20 | uVar28);
        }
        else {
          plVar33 = plRam000000014a9b3da8;
        }
        UNLOCK();
        uVar35 = (ulonglong)plVar33 >> 0x20;
        uVar38 = (ulonglong)plVar33 >> 0x30;
      } while (!bVar49);
    }
    lVar26 = lStack_128;
    lVar24 = lStack_130;
    if (!bVar48) {
      bVar19 = *(byte *)((longlong)plVar32 + 0x159);
      bVar17 = (byte)*(ushort *)(plVar32 + 0x2b);
      uVar6 = *(ushort *)(plVar32 + 0x2b);
      uVar37 = (uint)bVar17;
      LOCK();
      uVar42 = *(ushort *)(plVar32 + 0x2b);
      bVar48 = uVar6 == uVar42;
      if (bVar48) {
        *(ushort *)(plVar32 + 0x2b) = (bVar19 + 1) * 0x100 | (ushort)bVar17;
        uVar42 = uVar6;
      }
      UNLOCK();
      uVar43 = (uint)uVar42;
      if (!bVar48) {
        do {
          uVar37 = uVar43;
          uVar6 = (ushort)uVar37;
          LOCK();
          uVar42 = *(ushort *)(plVar32 + 0x2b);
          if (uVar6 == uVar42) {
            *(ushort *)(plVar32 + 0x2b) = uVar6 + 0x100;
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
          uVar6 = *(ushort *)(plVar32 + 0x2b);
          bVar48 = (ushort)uVar37 == uVar6;
          if (bVar48) {
            *(ushort *)(plVar32 + 0x2b) = (ushort)uVar43;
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
          uVar37 = (uint)*(ushort *)(plVar32 + 0x2b);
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
            pplVar31 = (longlong **)*puVar46;
            do {
              pplStack_158 = pplVar31;
              while ((longlong)pplStack_158 < 0x100000000) {
                cVar18 = FUN_140006180(puVar46,1,&pplStack_158);
                if (cVar18 != '\0') goto code_r0x00014300c8c2;
              }
              LOCK();
              if (pplStack_158 == (longlong **)*puVar46) {
                *puVar46 = (ulonglong)(pplStack_158 + -0x20000000);
                pplVar31 = pplStack_158;
              }
              else {
                pplVar31 = (longlong **)*puVar46;
              }
              UNLOCK();
            } while (pplStack_158 != pplVar31);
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
      plVar33 = (longlong *)(1L << (uVar45 & 0x3f));
      puVar46 = (ulonglong *)(lStack_120 + (ulonglong)(bVar19 >> 6) * 8);
      *puVar46 = *puVar46 | (ulonglong)plVar33;
      lVar26 = lStack_128;
      lVar24 = lStack_130;
    }
  }
  if (cVar16 == '\0') {
    return plVar33;
  }
  if (lVar24 == 0) {
    plVar32 = (longlong *)FUN_14300cba0(plVar27,lVar26,lVar34);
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
    plVar32 = (longlong *)FUN_14300cba0(plVar27,lVar26,lVar34);
    iVar36 = iStack_15c;
    if (iStack_15c == 0) goto code_r0x00014300ca13;
    FUN_144e40a00(lVar24,&pplStack_158);
    auVar51 = ZEXT1664(CONCAT88(pcStack_150,pplStack_158));
    FUN_144fe4920(lVar24,&pplStack_158);
    auVar14._8_8_ = pcStack_150;
    auVar14._0_8_ = pplStack_158;
  }
  auVar52 = ZEXT1664(auVar14);
  (**(code **)(*plVar27 + 0x170))(plVar27,auStack_e8,1,1,iVar36 == 1);
  if (lVar24 != 0) {
    auStack_98 = auVar51._0_16_;
    FUN_1401e3b80(lVar24);
    auStack_a8 = auVar52._0_16_;
    FUN_1416ff9f0(lVar24);
  }
  uVar29 = FUN_144e29d40(*(undefined4 *)((longlong)plVar27 + 0x9c));
  plVar32 = (longlong *)FUN_14128acf0(uVar29,1);
code_r0x00014300ca13:
  if ((char)plVar27[6] == '\x03') {
    if (((lVar26 != 0) && (*(char *)(lVar26 + 0x30) == '\x03')) &&
       (lVar34 = FUN_1403fe0d0(*(undefined4 *)(lVar26 + 0x9c)), lVar34 != 0)) {
      FUN_14296a200(lVar34,plVar27,uStack_164);
    }
    lVar34 = FUN_144e63d10(*(undefined4 *)((longlong)plVar27 + 0x9c));
    plVar32 = (longlong *)0x0;
    if (lVar34 != 0) {
      plVar32 = (longlong *)FUN_14208b520(lVar34);
    }
  }
  return plVar32;
code_r0x0001402b4684:
  uVar37 = (uint)uVar45 & 0xffff;
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f8 + uVar45 * 0x10);
  *psVar2 = *psVar2 + 1;
code_r0x0001402b46a1:
  if (plVar32[7] != 0) {
    pbVar1 = (byte *)(*(longlong *)(plVar32[7] + 0xa8) + 0x53);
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
      lVar26 = *(longlong *)(lVar34 + 0x20);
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
      if (lVar24 != lVar26) {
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
    plVar27 = plVar27 + 2;
    if (uVar38 <= uVar45) break;
code_r0x000140736475:
    if (cVar16 == '\0') {
      apuStack_e0[0] = &UNK_140736482;
      FUN_1455db994();
      cVar16 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    if (*plVar27 == lVar26) {
      *(short *)(plVar27 + 1) = (short)plVar27[1] + 1;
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
  lVar26 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  *(longlong *)(lVar26 + 0x12f0 + (ulonglong)(uint)(iVar36 << 4)) = lVar34;
  *(undefined2 *)(lVar26 + 0x12f8 + (ulonglong)(uint)(iVar36 << 4)) = 1;
  apuStack_e0[0] = &UNK_14073650b;
  FUN_1400716e0(lVar34 + 8);
code_r0x000140736519:
  puVar41 = puStack_50;
code_r0x00014073651d:
  uStack_78 = SUB84(plVar32,0);
  uStack_74 = (undefined4)((ulonglong)plVar32 >> 0x20);
  lVar34 = plVar32[7];
  lStack_70 = lVar34;
  if (lVar34 == 0) {
    bVar49 = false;
code_r0x000140736613:
    plVar27 = (longlong *)0x0;
  }
  else {
    plVar27 = (longlong *)0x0;
    lVar26 = **(longlong **)(lVar34 + 0xa8);
    if ((*(byte *)(*(longlong *)(lVar26 + 0x80) + 0x1a) & 0x20) != 0) {
      lVar26 = 0;
    }
    bVar49 = false;
    bVar15 = false;
    if (lVar34 != lVar26) {
      do {
        bVar49 = bVar15;
        plVar27 = *(longlong **)(lVar34 + 0x80);
        if ((*(char *)((longlong)plVar27 + 0x156) != '\x03') &&
           ((*(byte *)(plVar27 + 3) & 0x20) == 0)) {
          if (*(char *)((longlong)plVar27 + 0x156) != '\x01') {
            apuStack_e0[0] = &UNK_140736589;
            cVar16 = (**(code **)(*plVar27 + 0x308))();
            if (cVar16 == '\0') goto code_r0x0001407365f2;
          }
          if ((*(byte *)(lVar34 + 0xce) & 4) == 0) {
            plVar27 = *(longlong **)(lVar34 + 0x80);
          }
          else {
            plVar27 = *(longlong **)(lVar34 + 0x80);
            if (((*(byte *)(*(longlong *)(lVar34 + 0xa8) + 0x53) & 8) == 0) &&
               ((*(byte *)((longlong)plVar27 + 0x1f) & 8) == 0)) goto code_r0x000140736616;
          }
          apuStack_e0[0] = &UNK_1407365ce;
          cVar16 = FUN_1452e86d0(*(undefined1 *)((longlong)plVar27 + 0x1a));
          if (cVar16 != '\0') {
            apuStack_e0[0] = &UNK_1407365e6;
            cVar16 = (**(code **)(*plVar27 + 0x3c8))(plVar27);
            bVar49 = (bool)(bVar49 | cVar16 != '\0');
          }
        }
code_r0x0001407365f2:
        lVar34 = *(longlong *)(lVar34 + 0x88);
        if (lVar34 != 0) {
          plVar32 = *(longlong **)(lVar34 + 0x80);
        }
        bVar15 = bVar49;
      } while (lVar34 != lVar26);
      goto code_r0x000140736613;
    }
  }
code_r0x000140736616:
  apuStack_e0[0] = &UNK_140736623;
  plVar33 = (longlong *)FUN_140735f40(&iStack_80);
  if (!bVar48) {
    *(short *)plStack_58 = (short)*plStack_58 + -1;
    plVar33 = plStack_58;
    if ((short)*plStack_58 == 0) {
      plVar9 = *(longlong **)(lStack_68 + 0x18);
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        plVar33 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar34 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar34 + 0x1440) = 1;
        apuStack_e0[0] = &UNK_1407375d3;
        plVar33 = (longlong *)GetCurrentThreadIdWrapper();
        *(longlong **)(lVar34 + 0x1438) = plVar33;
      }
      puVar41 = puStack_50;
      if (plVar33 != plVar9) {
        apuStack_e0[0] = &UNK_14073667f;
        plVar33 = (longlong *)FUN_1402c59f0(lStack_68);
      }
    }
  }
  if (plVar27 != (longlong *)0x0) {
    iStack_80 = CONCAT31(iStack_80._1_3_,1);
    uStack_7c = 0;
    uStack_78 = 0;
    if ((*(char *)((longlong)puVar41 + 0x10) == '\r') &&
       ((*(byte *)((longlong)plVar27 + 0x1a) & 0x40) != 0)) {
      apuStack_e0[0] = &UNK_1407366bc;
      FUN_1402c5300(auStack_b8 + 8,plVar27);
      apuStack_e0[0] = &UNK_1407366cf;
      cVar16 = FUN_1411774d0(auStack_b8._8_4_,auStack_b8._12_2_);
      if (cVar16 == '\0') {
        auVar50 = vcvtps2ph_f16c(SUB6416(ZEXT464(0xbf800000),0),3);
        apuStack_e0[0] = &UNK_140736764;
        (**(code **)(*plVar27 + 0x68))
                  (plVar27,auStack_a8 + 8,auStack_b8 + 8,auVar50._0_2_ | 0x10000);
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
    FUN_1454357e0(plVar27,0,&iStack_80);
    apuStack_e0[0] = &UNK_140736844;
    plVar32 = (longlong *)(**(code **)(*plVar32 + 0x170))(plVar32);
    return plVar32;
  }
  if (plVar32 == (longlong *)0x0) {
    return plVar33;
  }
  cVar16 = *(char *)((longlong)plVar32 + 0x156);
  if (cVar16 == '\x03') {
    return plVar33;
  }
  if ((*(byte *)(plVar32 + 3) & 0x20) == 0) {
    if (cVar16 == '\x01') {
      return plVar33;
    }
    apuStack_e0[0] = &UNK_140736726;
    plVar27 = (longlong *)(**(code **)(*plVar32 + 0x308))(plVar32);
    cVar16 = *(char *)((longlong)plVar32 + 0x156);
  }
  else {
    plVar27 = (longlong *)0x0;
  }
  if (cVar16 != '\x02') {
    return plVar27;
  }
  if (!bVar49 && ((ulonglong)plVar27 & 1) == 0) {
    return plVar27;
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
    plVar27 = (longlong *)0x0;
  }
  else {
    lVar34 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    sVar20 = *(short *)(lVar34 + 0x13a0);
    *(short *)(lVar34 + 0x13a0) = sVar20 + 1;
    if (sVar20 == 0) {
      lVar34 = 0x14aad4568;
      apuStack_e0[0] = &UNK_1407369ad;
      FUN_1400716e0(0x14aad4568);
      plVar27 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a0);
    }
    else {
      plVar27 = (longlong *)(lVar34 + 0x13a0);
      lVar34 = 0x14aad4568;
    }
  }
  puVar40 = auStack_b8;
  if (*(char *)((longlong)plVar32 + 0x156) != '\x02') goto code_r0x0001407372d8;
  auStack_b8._0_8_ = plVar27;
  psStack_88 = (short *)CONCAT44(psStack_88._4_4_,(int)uVar45);
  apuStack_e0[0] = &UNK_1407369ec;
  lStack_68 = lVar34;
  FUN_1402e0eb0(auStack_a8);
  if (auStack_a8[0] == '\x01') {
    uVar37 = 0xffffffff;
    plVar27 = (longlong *)(psStack_60 + 0x974);
    sVar20 = (short)*plVar27;
    plStack_58 = plVar27;
    if (sVar20 == 0) {
      psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar20 = *psVar44;
      if (sVar20 == 0) {
        apuStack_e0[0] = &UNK_140736a47;
        FUN_1400716e0(0x14a95deb8);
        sVar20 = *psVar44;
      }
      *psVar44 = sVar20 + 1;
      lVar34 = plVar32[7];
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
          lVar26 = *(longlong *)(lVar34 + 0xa8);
          uVar38 = 0;
          plVar27 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          do {
            if (cVar16 == '\0') {
              apuStack_e0[0] = &UNK_140736ab3;
              FUN_1455db994();
              cVar16 = *(char *)(*(longlong *)
                                  (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                  (ulonglong)__tls_index * 8) + 8);
            }
            if (*plVar27 == lVar26) {
              *(short *)(plVar27 + 1) = (short)plVar27[1] + 1;
              goto code_r0x000140736b4e;
            }
            uVar45 = (ulonglong)*puVar3;
            uVar38 = uVar38 + 1;
            plVar27 = plVar27 + 2;
          } while (uVar38 < uVar45);
        }
        *puVar3 = (short)uVar45 + 1;
        if (cVar16 == '\0') {
          apuStack_e0[0] = &UNK_140736b08;
          FUN_1455db994();
        }
        lVar34 = *(longlong *)(lVar34 + 0xa8);
        uVar38 = (ulonglong)(uint)((int)uVar45 << 4);
        lVar26 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar26 + 0x12f0 + uVar38) = lVar34;
        *(undefined2 *)(lVar26 + 0x12f8 + uVar38) = 1;
        apuStack_e0[0] = &UNK_140736b43;
        FUN_1400716e0(lVar34 + 8);
        uVar38 = uVar45;
code_r0x000140736b4e:
        uVar37 = (uint)uVar38;
        plVar27 = plStack_58;
      }
      sVar20 = (short)*plVar27;
    }
    psVar44 = (short *)plVar32[7];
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
          psVar44 = (short *)plVar32[7];
        }
        *psVar2 = sVar20 + 1;
        if (psVar44 != (short *)0x0) {
          puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
          if (*puVar3 == 0) {
            uVar45 = 0;
          }
          else {
            lVar26 = *(longlong *)(psVar44 + 0x54);
            uVar38 = 0;
            plVar33 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
            psStack_60 = psVar44;
            do {
              if (cVar16 == '\0') {
                *(undefined **)(auStack_e8 + lVar34 + 8) = &UNK_140736c3c;
                FUN_1455db994();
                cVar16 = *(char *)(*(longlong *)
                                    (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                    (ulonglong)__tls_index * 8) + 8);
              }
              plVar27 = plStack_58;
              if (*plVar33 == lVar26) {
                *(short *)(plVar33 + 1) = (short)plVar33[1] + 1;
                iStack_80 = (int)uVar38;
                goto code_r0x000140736cf1;
              }
              uVar45 = (ulonglong)*puVar3;
              uVar38 = uVar38 + 1;
              plVar33 = plVar33 + 2;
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
          lVar26 = *(longlong *)(psVar44 + 0x54);
          lVar24 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar24 + 0x12f0 + (ulonglong)(uint)(iVar36 << 4)) = lVar26;
          *(undefined2 *)(lVar24 + 0x12f8 + (ulonglong)(uint)(iVar36 << 4)) = 1;
          *(undefined **)(auStack_e8 + lVar34 + 8) = &UNK_140736cde;
          FUN_1400716e0(lVar26 + 8);
        }
      }
code_r0x000140736cf1:
      uStack_78 = SUB84(plVar32,0);
      uStack_74 = (undefined4)((ulonglong)plVar32 >> 0x20);
      uVar45 = 0;
      lVar26 = plVar32[7];
      plVar33 = plVar32;
      lStack_70 = lVar26;
      do {
        iVar36 = (int)uVar45;
        *(longlong **)(auStack_b8 + uVar45 * 8 + lVar34) = plVar33;
        if ((lVar26 == 0) || (lVar26 = *(longlong *)(lVar26 + 0xa0), lVar26 == 0)) break;
        plVar33 = *(longlong **)(lVar26 + 0x80);
        uVar45 = (ulonglong)(iVar36 + 1);
      } while (plVar33 != (longlong *)0x0);
      uVar43 = iVar36 + 1;
      *(undefined **)(auStack_e8 + lVar34 + 8) = &UNK_140736d3e;
      FUN_140735f40(&iStack_80);
      sVar20 = (short)*plVar27;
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
          lVar26 = *(longlong *)(lVar34 + 0x20);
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
          if (lVar24 != lVar26) {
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
          lVar26 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
        }
        else {
          lVar24 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(undefined1 *)(lVar24 + 0x1440) = 1;
          *(undefined **)(puVar39 + -0x28) = &UNK_14073762b;
          lVar26 = GetCurrentThreadIdWrapper();
          *(longlong *)(lVar24 + 0x1438) = lVar26;
        }
        if (lVar26 != lVar34) {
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
      lVar26 = 0;
      do {
        plVar27 = *(longlong **)(puVar40 + lVar26);
        if ((*(char *)((longlong)plVar27 + 0x156) == '\x03') ||
           ((*(byte *)(plVar27 + 3) & 0x20) != 0)) {
          bVar19 = *(byte *)((longlong)plVar27 + 0x1a);
          if ((bVar19 & 8) == 0) {
            bVar17 = 8;
            goto code_r0x000140736ebc;
          }
        }
        else if (*(char *)((longlong)plVar27 + 0x156) == '\x01') {
          bVar19 = *(byte *)((longlong)plVar27 + 0x1a);
          if ((bVar19 & 8) != 0) {
            bVar17 = 0;
            goto code_r0x000140736ebc;
          }
        }
        else {
          pcVar10 = *(code **)(*plVar27 + 0x308);
          *(undefined **)(puVar39 + -0x28) = &UNK_140736ee2;
          bVar17 = (*pcVar10)(plVar27,puVar41);
          bVar19 = *(byte *)((longlong)plVar27 + 0x1a);
          if (bVar17 == (bVar19 & 8) >> 3) {
            bVar17 = (bVar17 ^ 1) << 3;
code_r0x000140736ebc:
            *(byte *)((longlong)plVar27 + 0x1a) = bVar19 & 0xf7 | bVar17;
          }
        }
        plVar27 = plStack_58;
        psVar44 = psStack_60;
        lVar26 = lVar26 + 8;
      } while (lVar34 != lVar26);
      lVar26 = 0;
      do {
        pcVar10 = *(code **)(**(longlong **)(puVar40 + lVar26) + 0x350);
        *(undefined **)(puVar39 + -0x28) = &UNK_140736f1d;
        (*pcVar10)();
        lVar26 = lVar26 + 8;
      } while (lVar34 != lVar26);
    }
    uVar45 = 0xffffffff;
    if ((short)*plVar27 == 0) {
      psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar20 = *psVar2;
      if (sVar20 == 0) {
        *(undefined **)(puVar39 + -0x28) = &UNK_140736f69;
        FUN_1400716e0(0x14a95deb8);
        sVar20 = *psVar2;
      }
      *psVar2 = sVar20 + 1;
      lVar34 = plVar32[7];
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
          plVar27 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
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
            if (*plVar27 == lVar34) {
              *(short *)(plVar27 + 1) = (short)plVar27[1] + 1;
              goto code_r0x000140737081;
            }
            uVar38 = (ulonglong)*puVar3;
            uVar45 = uVar45 + 1;
            plVar27 = plVar27 + 2;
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
        lVar26 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar26 + 0x12f0 + uVar45) = lVar34;
        *(undefined2 *)(lVar26 + 0x12f8 + uVar45) = 1;
        *(undefined **)(puVar39 + -0x28) = &UNK_14073706e;
        FUN_1400716e0(lVar34 + 8);
        uVar45 = uVar38;
      }
    }
code_r0x000140737081:
    uVar29 = *(undefined8 *)((longlong)puStack_50 + 8);
    *(undefined **)(puVar39 + -0x28) = &UNK_140737091;
    lVar34 = FUN_1402e0ee0(plVar32,uVar29);
    if ((short)*plStack_58 == 0) {
      if (-1 < (int)uVar45) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          *(undefined **)(puVar39 + -0x28) = &UNK_1407370d3;
          FUN_1455db994();
        }
        lVar24 = (uVar45 & 0xffffffff) * 0x10;
        lVar26 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        psVar2 = (short *)(lVar26 + 0x12f8 + lVar24);
        *psVar2 = *psVar2 + -1;
        if (*psVar2 == 0) {
          lVar26 = *(longlong *)(lVar26 + 0x12f0 + lVar24);
          lVar24 = *(longlong *)(lVar26 + 0x20);
          if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
            lVar25 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
          }
          else {
            lVar30 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(undefined1 *)(lVar30 + 0x1440) = 1;
            psStack_60 = psVar44;
            *(undefined **)(puVar39 + -0x28) = &UNK_1407376be;
            lVar25 = GetCurrentThreadIdWrapper();
            *(longlong *)(lVar30 + 0x1438) = lVar25;
            psVar44 = psStack_60;
          }
          if (lVar25 != lVar24) {
            *(undefined **)(puVar39 + -0x28) = &UNK_140737140;
            FUN_1402c59f0(lVar26 + 8);
          }
          psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          *psVar2 = *psVar2 + -1;
        }
      }
      psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      *psVar2 = *psVar2 + -1;
      lVar26 = lRam000000014a95ded0;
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
        if (lVar24 != lVar26) {
          *(undefined **)(puVar39 + -0x28) = &UNK_1407371b4;
          FUN_1402c59f0(0x14a95deb8);
        }
      }
    }
    if (lVar34 != 0) {
      if (uVar43 != 0) {
        if (cStack_41 == '\0') {
          lVar26 = 0;
          do {
            lVar24 = *(longlong *)(puVar40 + lVar26);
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
            lVar26 = lVar26 + 8;
            *(byte *)(lVar24 + 0x1c) = *(byte *)(lVar24 + 0x1c) & 0xfb | bVar19;
          } while ((longlong)psVar44 * 8 != lVar26);
        }
        else {
          lVar26 = 0;
          do {
            uVar29 = *(undefined8 *)(puVar40 + lVar26);
            *(undefined **)(puVar39 + -0x28) = &UNK_1407371ee;
            FUN_141298720(_DAT_14abbf348,uVar29,lVar34);
            lVar26 = lVar26 + 8;
          } while ((longlong)psVar44 * 8 != lVar26);
        }
      }
      puVar41 = puStack_50;
      plVar27 = plStack_58;
      if ((short)*plStack_58 == 0) {
        psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        sVar20 = *psVar44;
        if (sVar20 == 0) {
          *(undefined **)(puVar39 + -0x28) = &UNK_140737371;
          FUN_1400716e0(0x14a95deb8);
          sVar20 = *psVar44;
        }
        *psVar44 = sVar20 + 1;
        lVar34 = plVar32[7];
        if (lVar34 == 0) {
          if ((short)*plVar27 == 0) goto code_r0x000140737553;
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
            plVar27 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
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
              if (*plVar27 == lVar34) {
                *(short *)(plVar27 + 1) = (short)plVar27[1] + 1;
                uVar37 = (uint)uVar45;
                goto code_r0x0001407374a3;
              }
              uVar37 = (uint)*puVar3;
              uVar45 = uVar45 + 1;
              plVar27 = plVar27 + 2;
            } while (uVar45 < *puVar3);
            lVar34 = auStack_98._8_8_;
          }
          *puVar3 = (short)uVar37 + 1;
          if (cVar16 == '\0') {
            *(undefined **)(puVar39 + -0x28) = &UNK_140737455;
            FUN_1455db994();
          }
          lVar34 = *(longlong *)(lVar34 + 0xa8);
          lVar26 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar26 + 0x12f0 + (ulonglong)(uVar37 << 4)) = lVar34;
          *(undefined2 *)(lVar26 + 0x12f8 + (ulonglong)(uVar37 << 4)) = 1;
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
              lVar26 = *(longlong *)(lVar34 + 0x20);
              if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
                lVar24 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
              }
              else {
                plVar27 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                *(undefined1 *)(plVar27 + 0x288) = 1;
                *(undefined **)(puVar39 + -0x28) = &UNK_14073771d;
                lVar24 = GetCurrentThreadIdWrapper();
                plVar27[0x287] = lVar24;
              }
              if (lVar24 != lVar26) {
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
                lVar26 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
              }
              else {
                plVar27 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                *(undefined1 *)(plVar27 + 0x288) = 1;
                *(undefined **)(puVar39 + -0x28) = &UNK_1407376f1;
                lVar26 = GetCurrentThreadIdWrapper();
                plVar27[0x287] = lVar26;
              }
              puVar41 = puStack_50;
              if (lVar26 != lVar34) {
                *(undefined **)(puVar39 + -0x28) = &UNK_1407375ae;
                FUN_1402c59f0(0x14a95deb8);
              }
            }
          }
        }
      }
      *(undefined **)(puVar39 + -0x28) = &UNK_140737280;
      FUN_140076200(_DAT_14abbf348,plVar32);
      uVar45 = CONCAT71((int7)((ulonglong)plVar27 >> 8),cStack_41);
      lVar34 = *(longlong *)(lRam000000014a95dee0 + 0x20c20);
      if (lVar34 != 0) {
        *(undefined **)(puVar39 + -0x28) = &UNK_1407372a6;
        FUN_144441a80(lVar34,plVar32);
      }
      *(undefined **)(puVar39 + -0x28) = &UNK_1407372bc;
      FUN_1402e2860(plVar32,puVar41,uVar45 & 0xffffffff);
    }
  }
  *(undefined **)(puVar39 + -0x28) = &UNK_1407372c9;
  FUN_1402e0ea0();
  uVar45 = (ulonglong)psStack_88 & 0xffffffff;
  plVar27 = (longlong *)auStack_b8._0_8_;
  lVar34 = lStack_68;
  puVar40 = puVar39;
code_r0x0001407372d8:
  if (((char)uVar45 != '\0') && (*(short *)plVar27 = (short)*plVar27 + -1, (short)*plVar27 == 0)) {
    plVar32 = *(longlong **)(lVar34 + 0x18);
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      plVar27 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar26 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar26 + 0x1440) = 1;
      *(undefined **)(puVar40 + -0x28) = &UNK_1407375ff;
      plVar27 = (longlong *)GetCurrentThreadIdWrapper();
      *(longlong **)(lVar26 + 0x1438) = plVar27;
    }
    if (plVar27 != plVar32) {
      *(undefined **)(puVar40 + -0x28) = &UNK_140737323;
      plVar27 = (longlong *)FUN_1402c59f0(lVar34);
    }
  }
  if (auStack_a8._8_8_ != 0) {
    *(undefined **)(puVar40 + -0x28) = &UNK_14073733f;
    plVar27 = (longlong *)FUN_14098cf70(auStack_a8 + 8);
  }
  return plVar27;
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
    lVar26 = lVar34;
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
    *puVar47 = (int)plVar32[2];
    iStack_80 = 0x402b4492;
    uStack_7c = 1;
    lVar26 = FUN_1402c4ea0(plVar32);
    puVar47[1] = *(undefined4 *)(lVar26 + 0x10);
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
    lVar26 = lRam000000014a95dee0;
  }
  uVar45 = (ulonglong)uVar43;
  uVar38 = (ulonglong)uVar37;
code_r0x0001402b44ca:
  plVar27 = (longlong *)(uVar38 * 0x50 + *(longlong *)(lVar34 + 0x20e10));
  if (plVar27 == (longlong *)(uVar45 * 0x50 + *(longlong *)(lVar26 + 0x20e10))) {
    return (longlong *)0x0;
  }
  lVar34 = plVar32[7];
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
      lVar26 = *(longlong *)(lVar34 + 0xa8);
      if (cVar16 == '\0') {
        uVar45 = 0;
        plVar33 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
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
          if (*plVar33 == lVar26) goto code_r0x0001402b4684;
          uVar37 = (uint)*puVar3;
          uVar45 = uVar45 + 1;
          plVar33 = plVar33 + 2;
        } while (uVar45 < *puVar3);
        goto code_r0x0001402b4634;
      }
      uVar45 = 0;
      plVar33 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
      do {
        if (*plVar33 == lVar26) goto code_r0x0001402b4684;
        uVar45 = uVar45 + 1;
        plVar33 = plVar33 + 2;
      } while (uVar42 != uVar45);
      *puVar3 = uVar42 + 1;
    }
    lVar34 = *(longlong *)(lVar34 + 0xa8);
    lVar26 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(longlong *)(lVar26 + 0x12f0 + (ulonglong)(uVar37 << 4)) = lVar34;
    *(undefined2 *)(lVar26 + 0x12f8 + (ulonglong)(uVar37 << 4)) = 1;
    iStack_80 = 0x402b467f;
    uStack_7c = 1;
    FUN_1400716e0(lVar34 + 8);
    goto code_r0x0001402b46a1;
  }
  iStack_80 = 0x402b4556;
  uStack_7c = 1;
  FUN_1400716e0(0x14a95deb8);
  lVar34 = plVar32[7];
  *psVar2 = *psVar2 + 1;
  if (lVar34 != 0) goto code_r0x0001402b456a;
  if (*psVar44 != 0) goto code_r0x0001402b47cf;
code_r0x0001402b476c:
  psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  *psVar44 = *psVar44 + -1;
  lVar34 = lRam000000014a95ded0;
  if (*psVar44 == 0) {
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      lVar26 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar24 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar24 + 0x1440) = 1;
      iStack_80 = 0x402b480b;
      uStack_7c = 1;
      lVar26 = GetCurrentThreadIdWrapper();
      *(longlong *)(lVar24 + 0x1438) = lVar26;
    }
    if (lVar26 != lVar34) {
      iStack_80 = 0x402b47c4;
      uStack_7c = 1;
      FUN_1402c59f0(0x14a95deb8);
    }
  }
code_r0x0001402b47cf:
  *(byte *)((longlong)plVar32 + 0x1e) = *(byte *)((longlong)plVar32 + 0x1e) | 2;
  return plVar27;
}

