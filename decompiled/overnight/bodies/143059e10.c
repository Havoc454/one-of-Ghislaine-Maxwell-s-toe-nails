/* 143059e10 | Ghidra decompilation */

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

longlong * FUN_143059e10(uint *param_1)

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
  longlong lVar27;
  ulonglong uVar28;
  undefined8 uVar29;
  longlong lVar30;
  longlong **pplVar31;
  longlong *in_RAX;
  longlong lVar32;
  ulonglong uVar33;
  longlong *plVar34;
  int iVar35;
  uint uVar36;
  longlong *plVar37;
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
  undefined *puStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  uVar36 = *param_1;
  if (uVar36 == 0x1ffff) {
LAB_143059e58:
    plVar37 = (longlong *)0x0;
  }
  else {
    uVar43 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar36 & 0x1ffff) * 4);
    in_RAX = _DAT_14abb6918;
    if (((~uVar43 & *(uint *)(_DAT_14abb6918 + 6)) != 0) ||
       ((uVar43 & 0x7fe0000) != (uVar36 & 0xfffe0000))) goto LAB_143059e58;
    plVar37 = (longlong *)
              ((ulonglong)((uVar36 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918);
  }
  uVar36 = param_1[1];
  if (uVar36 == 0x1ffff) {
    return in_RAX;
  }
  plVar34 = (longlong *)(ulonglong)(uVar36 & 0x1ffff);
  uVar43 = *(uint *)(_DAT_14abbe2e8[5] + (longlong)plVar34 * 4);
  if ((~uVar43 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0) {
    return plVar34;
  }
  if ((uVar43 & 0x7fe0000) != (uVar36 & 0xfffe0000)) {
    return plVar34;
  }
  if (plVar37 == (longlong *)0x0 || *_DAT_14abbe2e8 == 0) {
    return plVar34;
  }
  plVar34 = (longlong *)(*_DAT_14abbe2e8 + (ulonglong)((uVar36 & 0x1ffff) * (int)_DAT_14abbe2e8[1]))
  ;
  if ((*(byte *)((longlong)plVar34 + 0xed) & 1) != 0) {
    puStack_30 = &UNK_14176b3ab;
    plVar37 = (longlong *)FUN_141dfbe60(plVar34,0x30,0x200,0);
    return plVar37;
  }
  if (plVar37 != (longlong *)0x0) {
    puStack_40 = &UNK_14176b3e0;
    plVar26 = (longlong *)FUN_144de6230(*(undefined4 *)((longlong)plVar34 + 0x9c));
    if (plVar26 != plVar37) {
      return plVar26;
    }
  }
  lVar32 = 0;
  while ((lVar32 == 0 && ((char)plVar34[6] == '\x04'))) {
    plStack_58 = unaff_XMM7_Qa;
    puStack_40 = unaff_RBX;
    uStack_38 = unaff_RBP;
    lVar27 = FUN_140adfb80(*(undefined4 *)((longlong)plVar34 + 0x9c));
    if (lVar27 == 0) break;
    plVar34 = (longlong *)FUN_145310cd0(*(undefined8 *)(lVar27 + 8));
    uStack_20 = uStack_38;
    uStack_28 = puStack_40;
    if (plRam000000014a02dfc0 != plVar34) {
      puStack_50 = &UNK_143b001a3;
      lVar32 = FUN_140adfb80(*(undefined4 *)((longlong)plVar34 + 0x9c));
      if (lVar32 == 0) {
        bVar19 = 0;
      }
      else {
        puStack_50 = &UNK_143b001b3;
        bVar19 = FUN_140073c90(lVar32);
      }
      puStack_50 = &UNK_143b001e9;
      plVar37 = (longlong *)FUN_14300bd10(plVar34,bVar19 | 0x200);
      if (bVar19 != 0 || lVar32 == 0) {
        return plVar37;
      }
      uVar29 = *(undefined8 *)(lVar32 + 8);
      uVar11 = uStack_28;
      uVar12 = uStack_20;
      puStack_40 = &UNK_141407e0f;
      lVar32 = FUN_145310cd0();
      if (lVar32 == 0) {
        return (longlong *)0x0;
      }
      puStack_40 = &UNK_141407e22;
      lVar27 = FUN_144dd11e0(*(undefined4 *)(lVar32 + 0x9c));
      if (lVar27 == 0) {
        return (longlong *)0x0;
      }
      puStack_40 = &UNK_141407e34;
      FUN_141407e60(uVar29,0);
      puStack_40 = &UNK_141407e3c;
      plVar34 = (longlong *)FUN_14509c820(lVar32);
      lVar32 = lRam000000014a95dee0;
      plVar37 = *(longlong **)((*(ulonglong *)(lVar27 + 8) & 0xfffffffffffffff0) + 0x38);
      if (plVar37 == (longlong *)0x0) {
        return plVar34;
      }
      if (*(char *)((longlong)plVar37 + 0x156) != '\x02') {
        if (plVar37[4] == 0) {
          return plVar34;
        }
        *(undefined4 *)(plVar37[4] + 0x10) = 0;
        return plVar34;
      }
      puStack_40 = (undefined *)uVar11;
      if ((*(char *)(lRam000000014a95dee0 + 0x20e00) != '\0') ||
         (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138a) == '\x01')) {
        if ((*(char *)((longlong)plVar37 + 0x156) != '\x02') &&
           (-1 < *(char *)((longlong)plVar37 + 0x1a))) {
          return (longlong *)0x0;
        }
        if ((*(byte *)((longlong)plVar37 + 0x1e) & 2) != 0) {
          return (longlong *)0x0;
        }
        uVar36 = *(uint *)(lRam000000014a95dee0 + 0x20e0c);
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
          lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          sVar20 = *(short *)(lVar32 + 0x13a0);
          *(short *)(lVar32 + 0x13a0) = sVar20 + 1;
          if (sVar20 == 0) {
            lStack_68 = 0x14aad4568;
            apuStack_e0[0] = &UNK_1407363a0;
            FUN_1400716e0();
            lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          }
          else {
            lStack_68 = 0x14aad4568;
          }
          plStack_58 = (longlong *)(lVar32 + 0x13a0);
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
      lVar32 = plVar37[7];
      puVar41 = puStack_50;
      if (lVar32 == 0) goto code_r0x00014073651d;
      puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
      cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
      if (*puVar3 != 0) {
        lVar27 = *(longlong *)(lVar32 + 0xa8);
        uVar45 = 0;
        plVar34 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
        goto code_r0x000140736475;
      }
      uVar38 = 0;
      goto code_r0x0001407364b8;
    }
    lVar32 = 0x280;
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
  plVar37 = (longlong *)FUN_144efd450(*(undefined4 *)((longlong)plVar34 + 0x9c));
  bVar19 = plVar37 != (longlong *)0x0 & bVar19;
  if (bVar19 == 1) {
    bVar48 = true;
    uVar45 = (ulonglong)*(ushort *)(plVar37 + 0x2b);
    if ((uVar45 & 0xff) == 0xff) {
code_r0x00014300be63:
      bVar17 = *(byte *)((longlong)plVar37 + 0x159);
      bVar8 = (byte)*(ushort *)(plVar37 + 0x2b);
      uVar6 = *(ushort *)(plVar37 + 0x2b);
      uVar36 = (uint)bVar8;
      LOCK();
      uVar42 = *(ushort *)(plVar37 + 0x2b);
      bVar49 = uVar6 == uVar42;
      if (bVar49) {
        *(ushort *)(plVar37 + 0x2b) = (bVar17 + 1) * 0x100 | (ushort)bVar8;
        uVar42 = uVar6;
      }
      UNLOCK();
      uVar43 = (uint)uVar42;
      if (!bVar49) {
        do {
          uVar36 = uVar43;
          uVar6 = (ushort)uVar36;
          LOCK();
          uVar42 = *(ushort *)(plVar37 + 0x2b);
          if (uVar6 == uVar42) {
            *(ushort *)(plVar37 + 0x2b) = uVar6 + 0x100;
            uVar43 = uVar36;
          }
          else {
            uVar43 = (uint)uVar42;
          }
          UNLOCK();
        } while (uVar6 != uVar42);
        bVar17 = (byte)(uVar36 >> 8);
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
        uVar36 = uVar36 & 0xff | 0x100;
        uVar43 = uVar42 | 0x100;
        while( true ) {
          LOCK();
          uVar6 = *(ushort *)(plVar37 + 0x2b);
          bVar49 = (ushort)uVar36 == uVar6;
          if (bVar49) {
            *(ushort *)(plVar37 + 0x2b) = (ushort)uVar43;
          }
          else {
            uVar36 = (uint)uVar6;
          }
          UNLOCK();
          if (bVar49) break;
          uVar43 = uVar36 & 0xffffff00 | (uint)uVar42;
        }
      }
      else {
        while (bVar17 = (byte)uVar36, bVar17 == 0xff) {
          uVar36 = (uint)*(ushort *)(plVar37 + 0x2b);
        }
      }
      uVar45 = (ulonglong)bVar17;
      puVar4 = (uint *)(uVar45 * 0x18 + 0x14a9b3708);
      puVar46 = (ulonglong *)(uVar45 * 0x18 + 0x14a9b3718);
      uVar36 = *puVar4;
      plStack_138 = plVar34;
      do {
        while (uVar43 = uVar36, (uVar43 & 0x10000ff) != 0) {
          LOCK();
          uVar7 = *puVar4;
          if (uVar43 == uVar7) {
            *puVar4 = uVar43 + 0x10000;
            uVar36 = uVar43;
          }
          else {
            uVar36 = uVar7;
          }
          UNLOCK();
          if (uVar43 == uVar7) {
            uVar36 = (uint)(*puVar46 >> 7) & 0xffffff;
            uVar38 = *puVar46;
            if ((*puVar46 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar38 < 0x100000000) {
                  uVar33 = *puVar46;
                }
                else {
                  LOCK();
                  if (uVar38 == *puVar46) {
                    *puVar46 = uVar38 - 0x100000000;
                    uVar33 = uVar38;
                  }
                  else {
                    uVar33 = *puVar46;
                  }
                  UNLOCK();
                  if (uVar38 == uVar33) goto code_r0x00014300c08f;
                }
                uVar36 = uVar36 - 1;
                uVar38 = uVar33;
              } while (uVar36 != 0);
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
            uVar36 = uVar43;
          }
        }
        LOCK();
        uVar36 = *puVar4;
        bVar49 = uVar43 == uVar36;
        if (bVar49) {
          *puVar4 = uVar43 | 0x1000000;
        }
        else {
          uVar43 = uVar36;
        }
        UNLOCK();
        uVar36 = uVar43;
      } while (!bVar49);
      plVar26 = (longlong *)(1L << (uVar45 & 0x3f));
      lVar24 = (ulonglong)(bVar17 >> 6) * 8;
      lVar27 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      puVar46 = (ulonglong *)(lVar27 + 0x1398 + lVar24);
      *puVar46 = *puVar46 | (ulonglong)plVar26;
      puVar46 = (ulonglong *)(lVar27 + 0x1390 + lVar24);
      *puVar46 = *puVar46 | (ulonglong)plVar26;
      plVar34 = plStack_138;
      goto code_r0x00014300c0d5;
    }
    uVar38 = (uVar45 & 0xff) >> 6;
    if ((*(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1390 + uVar38 * 8) >>
         (uVar45 & 0x3f) & 1) == 0) {
      uVar33 = 1L << (uVar45 & 0x3f);
      uVar45 = *(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + uVar38 * 8);
      if ((uVar45 & uVar33) != 0) {
        *(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + uVar38 * 8) =
             ~uVar33 & uVar45;
        uVar45 = (ulonglong)(byte)plVar37[0x2b];
        LOCK();
        piVar5 = (int *)(uVar45 * 0x18 + 0x14a9b3708);
        iVar35 = *piVar5;
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        uVar36 = iVar35 - 1;
        if ((char)uVar36 == '\0') {
          lVar27 = uVar45 * 0x18;
          puVar4 = (uint *)(lVar27 + 0x14a9b3708);
          if ((uVar36 & 0xff0000) == 0) {
            if ((uVar36 & 0xff00) != 0) {
              uVar36 = *puVar4;
              do {
                LOCK();
                uVar43 = *puVar4;
                bVar48 = uVar36 == uVar43;
                if (bVar48) {
                  *puVar4 = uVar36 & 0xffff00ff;
                }
                else {
                  uVar36 = uVar43;
                }
                UNLOCK();
              } while (!bVar48);
              uVar36 = uVar36 >> 8 & 0xff;
              if (uVar36 != 0) {
                puVar46 = (ulonglong *)(lVar27 + 0x14a9b3710);
                pplStack_158 = *(longlong ***)(lVar27 + 0x14a9b3710);
                do {
                  while (-1 < (longlong)pplStack_158) {
                    LOCK();
                    if (pplStack_158 == (longlong **)*puVar46) {
                      *puVar46 = (longlong)pplStack_158 + ((ulonglong)uVar36 << 0x20);
                      pplVar31 = pplStack_158;
                    }
                    else {
                      pplVar31 = (longlong **)*puVar46;
                    }
                    UNLOCK();
                    if (pplStack_158 == pplVar31) goto code_r0x00014300c1fc;
                    pplStack_158 = pplVar31;
                  }
                  cVar16 = FUN_1400062d0(puVar46,uVar36);
                } while (cVar16 == '\0');
              }
            }
          }
          else {
            puVar46 = (ulonglong *)(lVar27 + 0x14a9b3718);
            do {
              if ((uVar36 & 0xff0000) == 0) break;
              LOCK();
              bVar48 = uVar36 == *puVar4;
              if (bVar48) {
                *puVar4 = uVar36 - 0x10000;
                uVar43 = uVar36;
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
                uVar36 = uVar43;
              }
code_r0x00014300cb06:
            } while (!bVar48);
          }
        }
code_r0x00014300c1fc:
        uVar6 = *(ushort *)(plVar37 + 0x2b);
        sVar20 = *(byte *)((longlong)plVar37 + 0x159) - 1;
        bVar17 = (byte)sVar20;
        LOCK();
        uVar42 = *(ushort *)(plVar37 + 0x2b);
        bVar48 = uVar6 == uVar42;
        if (bVar48) {
          *(ushort *)(plVar37 + 0x2b) =
               (ushort)(byte)(-(bVar17 == 0) | (byte)*(ushort *)(plVar37 + 0x2b)) | sVar20 * 0x100;
          uVar42 = uVar6;
        }
        uVar36 = (uint)uVar42;
        UNLOCK();
        while (!bVar48) {
          uVar42 = (ushort)uVar36 & 0xff;
          bVar17 = (char)(uVar36 >> 8) - 1;
          if (bVar17 == 0) {
            uVar42 = 0xff;
          }
          LOCK();
          uVar6 = *(ushort *)(plVar37 + 0x2b);
          bVar48 = (ushort)uVar36 == uVar6;
          if (bVar48) {
            *(ushort *)(plVar37 + 0x2b) = uVar42 | (ushort)bVar17 << 8;
          }
          else {
            uVar36 = (uint)uVar6;
          }
          UNLOCK();
        }
        if (bVar17 == 0) {
          uVar33 = (ulonglong)plRam000000014a9b3da8 >> 0x20 & 0xffff;
          uVar38 = (ulonglong)plRam000000014a9b3da8 >> 0x30;
          plVar26 = (longlong *)((ulonglong)plRam000000014a9b3da8 & 0xffffffff);
          do {
            *(short *)(uVar45 * 2 + 0x14a9b3d20) = (short)uVar33;
            uVar28 = (ulonglong)plVar26 & 0xffffffff;
            plVar26 = (longlong *)((uVar33 & 0xffff) << 0x20 | uVar38 << 0x30 | uVar28);
            LOCK();
            bVar48 = plVar26 == plRam000000014a9b3da8;
            if (bVar48) {
              plRam000000014a9b3da8 = (longlong *)(uVar33 << 0x30 | uVar45 << 0x20 | uVar28);
            }
            else {
              plVar26 = plRam000000014a9b3da8;
            }
            UNLOCK();
            uVar33 = (ulonglong)plVar26 >> 0x20;
            uVar38 = (ulonglong)plVar26 >> 0x30;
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
    plVar26 = plVar37;
code_r0x00014300c0d5:
    if (plVar37 == (longlong *)0x0) {
      return plVar26;
    }
  }
  cVar16 = *(char *)((longlong)plVar37 + 0x14c);
  if (cVar16 == '\0') {
    uStack_164 = 0xffffffff;
    lVar24 = 0;
    lVar27 = 0;
    plVar26 = (longlong *)0x0;
  }
  else {
    lVar27 = plVar37[2];
    cVar18 = (char)plVar34[6];
    uStack_164 = 0xffffffff;
    if (cVar18 == '\x03') {
      uVar22 = *(undefined4 *)((longlong)plVar34 + 0x9c);
      lVar24 = FUN_144dd7540(uVar22);
      lVar25 = FUN_144d9f7c0(uVar22);
      if (lVar25 != 0) {
        FUN_143c92060(lVar25,lVar32);
      }
      if (lVar27 == 0) {
        uStack_164 = 0xffffffff;
      }
      else {
        uStack_164 = 0xffffffff;
        if ((*(char *)(lVar27 + 0x30) == '\x03') &&
           (lVar25 = FUN_144eb3780(*(undefined4 *)(lVar27 + 0x9c)), lVar25 != 0)) {
          uStack_164 = FUN_1450e1d70(lVar25,plVar34);
        }
      }
      if (lVar24 != 0) {
        FUN_142dbbbe0(lVar24,lVar32,auStack_e8,&iStack_15c);
      }
      cVar18 = (char)plVar34[6];
    }
    if (cVar18 != '\x02') {
      uVar29 = AddressAt_10_144e3bfa0(plVar34);
      lVar24 = JumpTo_144e8f440_144e8f430(uVar29,uRam0000000148efa114);
      if ((lVar24 != 0) && (cVar18 = FUN_144ef4040(plVar34), cVar18 == '\0')) {
        pplStack_158 = &plStack_f0;
        pcStack_150 = FUN_1427502a0;
        pcStack_148 = FUN_1401167b0;
        pcStack_140 = NoOp_140004380;
        plStack_f0 = plVar34;
        FUN_1402e5b80(6);
      }
    }
    lVar24 = FUN_1450bb780(*(undefined4 *)((longlong)plVar34 + 0x9c));
    if (lVar24 != 0) {
      FUN_143be4ac0(lVar24,lVar32,auStack_108,auStack_118);
    }
    FUN_140ee88b0(plVar34,lVar32);
    if (lVar27 != 0) {
      uVar22 = *(undefined4 *)(lVar27 + 0x9c);
      lVar25 = FUN_140890620(uVar22);
      if (lVar25 != 0) {
        FUN_1437e81f0(lVar25,plVar34,lVar32);
        uVar22 = *(undefined4 *)(lVar27 + 0x9c);
      }
      lVar25 = FUN_140548400(uVar22);
      if (lVar25 != 0) {
        FUN_1440d4150(lVar25,plVar34,lVar32);
        uVar22 = *(undefined4 *)(lVar27 + 0x9c);
      }
      lVar25 = FUN_144eda390(uVar22);
      if (lVar25 != 0) {
        FUN_141bdd8e0(*(undefined1 *)(lVar25 + 0xfc),plVar34);
      }
    }
    uStack_169 = *(undefined1 *)((longlong)plVar37 + 0x14c);
    plVar26 = (longlong *)
              FUN_140b271e0(plVar37,-1 < (short)lVar32,
                            CONCAT71((int7)((ulonglong)lVar32 >> 8),(byte)~(byte)lVar32 >> 7),1);
  }
  if (bVar19 != 0) {
    lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    bVar19 = (byte)plVar37[0x2b] & 0x3f;
    uVar45 = -2L << bVar19 | 0xfffffffffffffffeU >> 0x40 - bVar19;
    lVar30 = (ulonglong)(byte)((byte)plVar37[0x2b] >> 6) * 8;
    lStack_120 = lVar25 + 0x1398;
    puVar46 = (ulonglong *)(lVar25 + 0x1398 + lVar30);
    *puVar46 = *puVar46 & uVar45;
    puVar46 = (ulonglong *)(lVar25 + 0x1390 + lVar30);
    *puVar46 = *puVar46 & uVar45;
    uVar45 = (ulonglong)(byte)plVar37[0x2b];
    lVar25 = uVar45 * 0x18;
    puVar4 = (uint *)(lVar25 + 0x14a9b3708);
    uVar36 = *puVar4;
    do {
      LOCK();
      uVar43 = *puVar4;
      bVar49 = uVar36 == uVar43;
      if (bVar49) {
        *puVar4 = uVar36 & 0xfeffffff;
      }
      else {
        uVar36 = uVar43;
      }
      UNLOCK();
    } while (!bVar49);
    plStack_138 = plVar34;
    lStack_130 = lVar24;
    lStack_128 = lVar27;
    if ((uVar36 & 0xff0000) == 0) {
      if ((uVar36 & 0xff00) != 0) {
        uVar36 = *puVar4;
        do {
          LOCK();
          uVar43 = *puVar4;
          bVar49 = uVar36 == uVar43;
          if (bVar49) {
            *puVar4 = uVar36 & 0xffff00ff;
          }
          else {
            uVar36 = uVar43;
          }
          UNLOCK();
        } while (!bVar49);
        uVar36 = uVar36 >> 8 & 0xff;
        if (uVar36 != 0) {
          puVar46 = (ulonglong *)(lVar25 + 0x14a9b3710);
          pplStack_158 = *(longlong ***)(lVar25 + 0x14a9b3710);
          do {
            while (-1 < (longlong)pplStack_158) {
              LOCK();
              if (pplStack_158 == (longlong **)*puVar46) {
                *puVar46 = (longlong)pplStack_158 + ((ulonglong)uVar36 << 0x20);
                pplVar31 = pplStack_158;
              }
              else {
                pplVar31 = (longlong **)*puVar46;
              }
              UNLOCK();
              if (pplStack_158 == pplVar31) goto code_r0x00014300c5e5;
              pplStack_158 = pplVar31;
            }
            cVar18 = FUN_1400062d0(puVar46,uVar36);
          } while (cVar18 == '\0');
        }
      }
    }
    else {
      uVar36 = uVar36 & 0xfeffffff;
      puVar46 = (ulonglong *)(lVar25 + 0x14a9b3718);
      do {
        if ((uVar36 & 0xff0000) == 0) break;
        LOCK();
        bVar49 = uVar36 == *puVar4;
        if (bVar49) {
          *puVar4 = uVar36 - 0x10000;
          uVar43 = uVar36;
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
          uVar36 = uVar43;
        }
code_r0x00014300c560:
      } while (!bVar49);
    }
code_r0x00014300c5e5:
    plVar34 = plStack_138;
    uVar6 = *(ushort *)(plVar37 + 0x2b);
    bVar19 = *(char *)((longlong)plVar37 + 0x159) - 1;
    LOCK();
    uVar42 = *(ushort *)(plVar37 + 0x2b);
    bVar49 = uVar6 == uVar42;
    if (bVar49) {
      *(ushort *)(plVar37 + 0x2b) =
           CONCAT11(bVar19,-(bVar19 == 0) | (byte)*(ushort *)(plVar37 + 0x2b));
      uVar42 = uVar6;
    }
    plVar26 = (longlong *)(ulonglong)uVar42;
    UNLOCK();
    while (!bVar49) {
      uVar42 = (ushort)plVar26 & 0xff;
      bVar19 = (char)((ulonglong)plVar26 >> 8) - 1;
      if (bVar19 == 0) {
        uVar42 = 0xff;
      }
      LOCK();
      uVar6 = *(ushort *)(plVar37 + 0x2b);
      bVar49 = (ushort)plVar26 == uVar6;
      if (bVar49) {
        *(ushort *)(plVar37 + 0x2b) = uVar42 | (ushort)bVar19 << 8;
      }
      else {
        plVar26 = (longlong *)(ulonglong)uVar6;
      }
      UNLOCK();
    }
    if (bVar19 == 0) {
      uVar33 = (ulonglong)plRam000000014a9b3da8 >> 0x20 & 0xffff;
      uVar38 = (ulonglong)plRam000000014a9b3da8 >> 0x30;
      plVar26 = (longlong *)((ulonglong)plRam000000014a9b3da8 & 0xffffffff);
      do {
        *(short *)(uVar45 * 2 + 0x14a9b3d20) = (short)uVar33;
        uVar28 = (ulonglong)plVar26 & 0xffffffff;
        plVar26 = (longlong *)((uVar33 & 0xffff) << 0x20 | uVar38 << 0x30 | uVar28);
        LOCK();
        bVar49 = plVar26 == plRam000000014a9b3da8;
        if (bVar49) {
          plRam000000014a9b3da8 = (longlong *)(uVar33 << 0x30 | uVar45 << 0x20 | uVar28);
        }
        else {
          plVar26 = plRam000000014a9b3da8;
        }
        UNLOCK();
        uVar33 = (ulonglong)plVar26 >> 0x20;
        uVar38 = (ulonglong)plVar26 >> 0x30;
      } while (!bVar49);
    }
    lVar27 = lStack_128;
    lVar24 = lStack_130;
    if (!bVar48) {
      bVar19 = *(byte *)((longlong)plVar37 + 0x159);
      bVar17 = (byte)*(ushort *)(plVar37 + 0x2b);
      uVar6 = *(ushort *)(plVar37 + 0x2b);
      uVar36 = (uint)bVar17;
      LOCK();
      uVar42 = *(ushort *)(plVar37 + 0x2b);
      bVar48 = uVar6 == uVar42;
      if (bVar48) {
        *(ushort *)(plVar37 + 0x2b) = (bVar19 + 1) * 0x100 | (ushort)bVar17;
        uVar42 = uVar6;
      }
      UNLOCK();
      uVar43 = (uint)uVar42;
      if (!bVar48) {
        do {
          uVar36 = uVar43;
          uVar6 = (ushort)uVar36;
          LOCK();
          uVar42 = *(ushort *)(plVar37 + 0x2b);
          if (uVar6 == uVar42) {
            *(ushort *)(plVar37 + 0x2b) = uVar6 + 0x100;
            uVar43 = uVar36;
          }
          else {
            uVar43 = (uint)uVar42;
          }
          UNLOCK();
        } while (uVar6 != uVar42);
        bVar19 = (byte)(uVar36 >> 8);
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
        uVar36 = uVar36 & 0xff | 0x100;
        uVar43 = uVar42 | 0x100;
        while( true ) {
          LOCK();
          uVar6 = *(ushort *)(plVar37 + 0x2b);
          bVar48 = (ushort)uVar36 == uVar6;
          if (bVar48) {
            *(ushort *)(plVar37 + 0x2b) = (ushort)uVar43;
          }
          else {
            uVar36 = (uint)uVar6;
          }
          UNLOCK();
          if (bVar48) break;
          uVar43 = uVar36 & 0xffffff00 | (uint)uVar42;
        }
      }
      else {
        while (bVar19 = (byte)uVar36, bVar19 == 0xff) {
          uVar36 = (uint)*(ushort *)(plVar37 + 0x2b);
        }
      }
      uVar45 = (ulonglong)bVar19;
      puVar4 = (uint *)(uVar45 * 0x18 + 0x14a9b3708);
      puVar46 = (ulonglong *)(uVar45 * 0x18 + 0x14a9b3710);
      uVar36 = *puVar4;
      do {
        while (uVar43 = uVar36, (uVar43 & 0x1ff0000) != 0) {
          LOCK();
          uVar7 = *puVar4;
          if (uVar43 == uVar7) {
            *puVar4 = uVar43 + 0x100;
            uVar36 = uVar43;
          }
          else {
            uVar36 = uVar7;
          }
          UNLOCK();
          if (uVar43 == uVar7) {
            uVar36 = (uint)(*puVar46 >> 7) & 0xffffff;
            uVar38 = *puVar46;
            if ((*puVar46 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar38 < 0x100000000) {
                  uVar33 = *puVar46;
                }
                else {
                  LOCK();
                  if (uVar38 == *puVar46) {
                    *puVar46 = uVar38 - 0x100000000;
                    uVar33 = uVar38;
                  }
                  else {
                    uVar33 = *puVar46;
                  }
                  UNLOCK();
                  if (uVar38 == uVar33) goto code_r0x00014300c8c2;
                }
                uVar36 = uVar36 - 1;
                uVar38 = uVar33;
              } while (uVar36 != 0);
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
            uVar36 = uVar43;
          }
        }
        LOCK();
        uVar36 = *puVar4;
        bVar48 = uVar43 == uVar36;
        if (bVar48) {
          *puVar4 = uVar43 + 1;
        }
        else {
          uVar43 = uVar36;
        }
        UNLOCK();
        uVar36 = uVar43;
      } while (!bVar48);
      plVar26 = (longlong *)(1L << (uVar45 & 0x3f));
      puVar46 = (ulonglong *)(lStack_120 + (ulonglong)(bVar19 >> 6) * 8);
      *puVar46 = *puVar46 | (ulonglong)plVar26;
      lVar27 = lStack_128;
      lVar24 = lStack_130;
    }
  }
  if (cVar16 == '\0') {
    return plVar26;
  }
  if (lVar24 == 0) {
    plVar37 = (longlong *)FUN_14300cba0(plVar34,lVar27,lVar32);
    auVar51 = ZEXT864(0);
    auVar14 = ZEXT816(0);
    iVar35 = iStack_15c;
    if (iStack_15c == 0) goto code_r0x00014300ca13;
  }
  else {
    uStack_78 = auStack_118._0_4_;
    uStack_74 = auStack_118._4_4_;
    lStack_70 = auStack_118._8_8_;
    psStack_88 = (short *)auStack_108._0_8_;
    iStack_80 = auStack_108._8_4_;
    uStack_7c = auStack_108._12_4_;
    FUN_143be4be0(lVar24,uStack_169,lVar32,&psStack_88,&uStack_78);
    plVar37 = (longlong *)FUN_14300cba0(plVar34,lVar27,lVar32);
    iVar35 = iStack_15c;
    if (iStack_15c == 0) goto code_r0x00014300ca13;
    FUN_144e40a00(lVar24,&pplStack_158);
    auVar51 = ZEXT1664(CONCAT88(pcStack_150,pplStack_158));
    FUN_144fe4920(lVar24,&pplStack_158);
    auVar14._8_8_ = pcStack_150;
    auVar14._0_8_ = pplStack_158;
  }
  auVar52 = ZEXT1664(auVar14);
  (**(code **)(*plVar34 + 0x170))(plVar34,auStack_e8,1,1,iVar35 == 1);
  if (lVar24 != 0) {
    auStack_98 = auVar51._0_16_;
    FUN_1401e3b80(lVar24);
    auStack_a8 = auVar52._0_16_;
    FUN_1416ff9f0(lVar24);
  }
  uVar29 = FUN_144e29d40(*(undefined4 *)((longlong)plVar34 + 0x9c));
  plVar37 = (longlong *)FUN_14128acf0(uVar29,1);
code_r0x00014300ca13:
  if ((char)plVar34[6] == '\x03') {
    if (((lVar27 != 0) && (*(char *)(lVar27 + 0x30) == '\x03')) &&
       (lVar32 = FUN_1403fe0d0(*(undefined4 *)(lVar27 + 0x9c)), lVar32 != 0)) {
      FUN_14296a200(lVar32,plVar34,uStack_164);
    }
    lVar32 = FUN_144e63d10(*(undefined4 *)((longlong)plVar34 + 0x9c));
    plVar37 = (longlong *)0x0;
    if (lVar32 != 0) {
      plVar37 = (longlong *)FUN_14208b520(lVar32);
    }
  }
  return plVar37;
code_r0x0001402b4684:
  uVar36 = (uint)uVar45 & 0xffff;
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f8 + uVar45 * 0x10);
  *psVar2 = *psVar2 + 1;
code_r0x0001402b46a1:
  if (plVar37[7] != 0) {
    pbVar1 = (byte *)(*(longlong *)(plVar37[7] + 0xa8) + 0x53);
    *pbVar1 = *pbVar1 | 1;
  }
  if (*psVar44 != 0) goto code_r0x0001402b47cf;
  if (-1 < (int)uVar36) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      iStack_80 = 0x402b46eb;
      uStack_7c = 1;
      FUN_1455db994();
    }
    lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    psVar44 = (short *)(lVar32 + 0x12f8 + (ulonglong)uVar36 * 0x10);
    *psVar44 = *psVar44 + -1;
    if (*psVar44 == 0) {
      lVar32 = *(longlong *)(lVar32 + 0x12f0 + (ulonglong)uVar36 * 0x10);
      lVar27 = *(longlong *)(lVar32 + 0x20);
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
      if (lVar24 != lVar27) {
        iStack_80 = 0x402b4756;
        uStack_7c = 1;
        FUN_1402c59f0(lVar32 + 8);
      }
      psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
      *psVar44 = *psVar44 + -1;
    }
  }
  goto code_r0x0001402b476c;
  while( true ) {
    uVar38 = (ulonglong)*puVar3;
    uVar45 = uVar45 + 1;
    plVar34 = plVar34 + 2;
    if (uVar38 <= uVar45) break;
code_r0x000140736475:
    if (cVar16 == '\0') {
      apuStack_e0[0] = &UNK_140736482;
      FUN_1455db994();
      cVar16 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    if (*plVar34 == lVar27) {
      *(short *)(plVar34 + 1) = (short)plVar34[1] + 1;
      iStack_80 = (int)uVar45;
      goto code_r0x000140736519;
    }
  }
code_r0x0001407364b8:
  iVar35 = (int)uVar38;
  *puVar3 = (short)uVar38 + 1;
  iStack_80 = iVar35;
  if (cVar16 == '\0') {
    apuStack_e0[0] = &UNK_1407364d2;
    FUN_1455db994();
  }
  lVar32 = *(longlong *)(lVar32 + 0xa8);
  lVar27 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  *(longlong *)(lVar27 + 0x12f0 + (ulonglong)(uint)(iVar35 << 4)) = lVar32;
  *(undefined2 *)(lVar27 + 0x12f8 + (ulonglong)(uint)(iVar35 << 4)) = 1;
  apuStack_e0[0] = &UNK_14073650b;
  FUN_1400716e0(lVar32 + 8);
code_r0x000140736519:
  puVar41 = puStack_50;
code_r0x00014073651d:
  uStack_78 = SUB84(plVar37,0);
  uStack_74 = (undefined4)((ulonglong)plVar37 >> 0x20);
  lVar32 = plVar37[7];
  lStack_70 = lVar32;
  if (lVar32 == 0) {
    bVar49 = false;
code_r0x000140736613:
    plVar34 = (longlong *)0x0;
  }
  else {
    plVar34 = (longlong *)0x0;
    lVar27 = **(longlong **)(lVar32 + 0xa8);
    if ((*(byte *)(*(longlong *)(lVar27 + 0x80) + 0x1a) & 0x20) != 0) {
      lVar27 = 0;
    }
    bVar49 = false;
    bVar15 = false;
    if (lVar32 != lVar27) {
      do {
        bVar49 = bVar15;
        plVar34 = *(longlong **)(lVar32 + 0x80);
        if ((*(char *)((longlong)plVar34 + 0x156) != '\x03') &&
           ((*(byte *)(plVar34 + 3) & 0x20) == 0)) {
          if (*(char *)((longlong)plVar34 + 0x156) != '\x01') {
            apuStack_e0[0] = &UNK_140736589;
            cVar16 = (**(code **)(*plVar34 + 0x308))();
            if (cVar16 == '\0') goto code_r0x0001407365f2;
          }
          if ((*(byte *)(lVar32 + 0xce) & 4) == 0) {
            plVar34 = *(longlong **)(lVar32 + 0x80);
          }
          else {
            plVar34 = *(longlong **)(lVar32 + 0x80);
            if (((*(byte *)(*(longlong *)(lVar32 + 0xa8) + 0x53) & 8) == 0) &&
               ((*(byte *)((longlong)plVar34 + 0x1f) & 8) == 0)) goto code_r0x000140736616;
          }
          apuStack_e0[0] = &UNK_1407365ce;
          cVar16 = FUN_1452e86d0(*(undefined1 *)((longlong)plVar34 + 0x1a));
          if (cVar16 != '\0') {
            apuStack_e0[0] = &UNK_1407365e6;
            cVar16 = (**(code **)(*plVar34 + 0x3c8))(plVar34);
            bVar49 = (bool)(bVar49 | cVar16 != '\0');
          }
        }
code_r0x0001407365f2:
        lVar32 = *(longlong *)(lVar32 + 0x88);
        if (lVar32 != 0) {
          plVar37 = *(longlong **)(lVar32 + 0x80);
        }
        bVar15 = bVar49;
      } while (lVar32 != lVar27);
      goto code_r0x000140736613;
    }
  }
code_r0x000140736616:
  apuStack_e0[0] = &UNK_140736623;
  plVar26 = (longlong *)FUN_140735f40(&iStack_80);
  if (!bVar48) {
    *(short *)plStack_58 = (short)*plStack_58 + -1;
    plVar26 = plStack_58;
    if ((short)*plStack_58 == 0) {
      plVar9 = *(longlong **)(lStack_68 + 0x18);
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        plVar26 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar32 + 0x1440) = 1;
        apuStack_e0[0] = &UNK_1407375d3;
        plVar26 = (longlong *)GetCurrentThreadIdWrapper();
        *(longlong **)(lVar32 + 0x1438) = plVar26;
      }
      puVar41 = puStack_50;
      if (plVar26 != plVar9) {
        apuStack_e0[0] = &UNK_14073667f;
        plVar26 = (longlong *)FUN_1402c59f0(lStack_68);
      }
    }
  }
  if (plVar34 != (longlong *)0x0) {
    iStack_80 = CONCAT31(iStack_80._1_3_,1);
    uStack_7c = 0;
    uStack_78 = 0;
    if ((*(char *)((longlong)puVar41 + 0x10) == '\r') &&
       ((*(byte *)((longlong)plVar34 + 0x1a) & 0x40) != 0)) {
      apuStack_e0[0] = &UNK_1407366bc;
      FUN_1402c5300(auStack_b8 + 8,plVar34);
      apuStack_e0[0] = &UNK_1407366cf;
      cVar16 = FUN_1411774d0(auStack_b8._8_4_,auStack_b8._12_2_);
      if (cVar16 == '\0') {
        auVar50 = vcvtps2ph_f16c(SUB6416(ZEXT464(0xbf800000),0),3);
        apuStack_e0[0] = &UNK_140736764;
        (**(code **)(*plVar34 + 0x68))
                  (plVar34,auStack_a8 + 8,auStack_b8 + 8,auVar50._0_2_ | 0x10000);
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
    FUN_1454357e0(plVar34,0,&iStack_80);
    apuStack_e0[0] = &UNK_140736844;
    plVar37 = (longlong *)(**(code **)(*plVar37 + 0x170))(plVar37);
    return plVar37;
  }
  if (plVar37 == (longlong *)0x0) {
    return plVar26;
  }
  cVar16 = *(char *)((longlong)plVar37 + 0x156);
  if (cVar16 == '\x03') {
    return plVar26;
  }
  if ((*(byte *)(plVar37 + 3) & 0x20) == 0) {
    if (cVar16 == '\x01') {
      return plVar26;
    }
    apuStack_e0[0] = &UNK_140736726;
    plVar34 = (longlong *)(**(code **)(*plVar37 + 0x308))(plVar37);
    cVar16 = *(char *)((longlong)plVar37 + 0x156);
  }
  else {
    plVar34 = (longlong *)0x0;
  }
  if (cVar16 != '\x02') {
    return plVar34;
  }
  if (!bVar49 && ((ulonglong)plVar34 & 1) == 0) {
    return plVar34;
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
    lVar32 = 0;
    plVar34 = (longlong *)0x0;
  }
  else {
    lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    sVar20 = *(short *)(lVar32 + 0x13a0);
    *(short *)(lVar32 + 0x13a0) = sVar20 + 1;
    if (sVar20 == 0) {
      lVar32 = 0x14aad4568;
      apuStack_e0[0] = &UNK_1407369ad;
      FUN_1400716e0(0x14aad4568);
      plVar34 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a0);
    }
    else {
      plVar34 = (longlong *)(lVar32 + 0x13a0);
      lVar32 = 0x14aad4568;
    }
  }
  puVar40 = auStack_b8;
  if (*(char *)((longlong)plVar37 + 0x156) != '\x02') goto code_r0x0001407372d8;
  auStack_b8._0_8_ = plVar34;
  psStack_88 = (short *)CONCAT44(psStack_88._4_4_,(int)uVar45);
  apuStack_e0[0] = &UNK_1407369ec;
  lStack_68 = lVar32;
  FUN_1402e0eb0(auStack_a8);
  if (auStack_a8[0] == '\x01') {
    uVar36 = 0xffffffff;
    plVar34 = (longlong *)(psStack_60 + 0x974);
    sVar20 = (short)*plVar34;
    plStack_58 = plVar34;
    if (sVar20 == 0) {
      psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar20 = *psVar44;
      if (sVar20 == 0) {
        apuStack_e0[0] = &UNK_140736a47;
        FUN_1400716e0(0x14a95deb8);
        sVar20 = *psVar44;
      }
      *psVar44 = sVar20 + 1;
      lVar32 = plVar37[7];
      if (lVar32 == 0) {
        uVar36 = 0xffffffff;
      }
      else {
        puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        if (*puVar3 == 0) {
          uVar45 = 0;
        }
        else {
          lVar27 = *(longlong *)(lVar32 + 0xa8);
          uVar38 = 0;
          plVar34 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          do {
            if (cVar16 == '\0') {
              apuStack_e0[0] = &UNK_140736ab3;
              FUN_1455db994();
              cVar16 = *(char *)(*(longlong *)
                                  (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                  (ulonglong)__tls_index * 8) + 8);
            }
            if (*plVar34 == lVar27) {
              *(short *)(plVar34 + 1) = (short)plVar34[1] + 1;
              goto code_r0x000140736b4e;
            }
            uVar45 = (ulonglong)*puVar3;
            uVar38 = uVar38 + 1;
            plVar34 = plVar34 + 2;
          } while (uVar38 < uVar45);
        }
        *puVar3 = (short)uVar45 + 1;
        if (cVar16 == '\0') {
          apuStack_e0[0] = &UNK_140736b08;
          FUN_1455db994();
        }
        lVar32 = *(longlong *)(lVar32 + 0xa8);
        uVar38 = (ulonglong)(uint)((int)uVar45 << 4);
        lVar27 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar27 + 0x12f0 + uVar38) = lVar32;
        *(undefined2 *)(lVar27 + 0x12f8 + uVar38) = 1;
        apuStack_e0[0] = &UNK_140736b43;
        FUN_1400716e0(lVar32 + 8);
        uVar38 = uVar45;
code_r0x000140736b4e:
        uVar36 = (uint)uVar38;
        plVar34 = plStack_58;
      }
      sVar20 = (short)*plVar34;
    }
    psVar44 = (short *)plVar37[7];
    apuStack_e0[0] = &UNK_140736b66;
    sVar21 = FUN_1452e79e0(psVar44);
    if (sVar21 == 0) {
      uVar43 = 0;
      puVar40 = (undefined1 *)0x0;
      puVar39 = auStack_b8;
    }
    else {
      apuStack_e0[4] = &UNK_140736b85;
      lVar32 = FUN_145647140();
      lVar32 = -lVar32;
      puVar40 = auStack_b8 + lVar32;
      iStack_80 = -1;
      uStack_7c = CONCAT31(uStack_7c._1_3_,1);
      if (sVar20 == 0) {
        psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        sVar20 = *psVar2;
        if (sVar20 == 0) {
          *(undefined **)(auStack_e8 + lVar32 + 8) = &UNK_140736bcb;
          FUN_1400716e0(0x14a95deb8);
          sVar20 = *psVar2;
          psVar44 = (short *)plVar37[7];
        }
        *psVar2 = sVar20 + 1;
        if (psVar44 != (short *)0x0) {
          puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
          if (*puVar3 == 0) {
            uVar45 = 0;
          }
          else {
            lVar27 = *(longlong *)(psVar44 + 0x54);
            uVar38 = 0;
            plVar26 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
            psStack_60 = psVar44;
            do {
              if (cVar16 == '\0') {
                *(undefined **)(auStack_e8 + lVar32 + 8) = &UNK_140736c3c;
                FUN_1455db994();
                cVar16 = *(char *)(*(longlong *)
                                    (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                    (ulonglong)__tls_index * 8) + 8);
              }
              plVar34 = plStack_58;
              if (*plVar26 == lVar27) {
                *(short *)(plVar26 + 1) = (short)plVar26[1] + 1;
                iStack_80 = (int)uVar38;
                goto code_r0x000140736cf1;
              }
              uVar45 = (ulonglong)*puVar3;
              uVar38 = uVar38 + 1;
              plVar26 = plVar26 + 2;
            } while (uVar38 < uVar45);
            psVar44 = psStack_60;
          }
          iVar35 = (int)uVar45;
          *puVar3 = (short)uVar45 + 1;
          iStack_80 = iVar35;
          if (cVar16 == '\0') {
            *(undefined **)(auStack_e8 + lVar32 + 8) = &UNK_140736ca4;
            FUN_1455db994();
          }
          lVar27 = *(longlong *)(psVar44 + 0x54);
          lVar24 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar24 + 0x12f0 + (ulonglong)(uint)(iVar35 << 4)) = lVar27;
          *(undefined2 *)(lVar24 + 0x12f8 + (ulonglong)(uint)(iVar35 << 4)) = 1;
          *(undefined **)(auStack_e8 + lVar32 + 8) = &UNK_140736cde;
          FUN_1400716e0(lVar27 + 8);
        }
      }
code_r0x000140736cf1:
      uStack_78 = SUB84(plVar37,0);
      uStack_74 = (undefined4)((ulonglong)plVar37 >> 0x20);
      uVar45 = 0;
      lVar27 = plVar37[7];
      plVar26 = plVar37;
      lStack_70 = lVar27;
      do {
        iVar35 = (int)uVar45;
        *(longlong **)(auStack_b8 + uVar45 * 8 + lVar32) = plVar26;
        if ((lVar27 == 0) || (lVar27 = *(longlong *)(lVar27 + 0xa0), lVar27 == 0)) break;
        plVar26 = *(longlong **)(lVar27 + 0x80);
        uVar45 = (ulonglong)(iVar35 + 1);
      } while (plVar26 != (longlong *)0x0);
      uVar43 = iVar35 + 1;
      *(undefined **)(auStack_e8 + lVar32 + 8) = &UNK_140736d3e;
      FUN_140735f40(&iStack_80);
      sVar20 = (short)*plVar34;
      puVar39 = auStack_b8 + lVar32;
    }
    if (sVar20 == 0) {
      if (-1 < (int)uVar36) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          *(undefined **)(puVar39 + -0x28) = &UNK_140736d7d;
          FUN_1455db994();
        }
        lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        psVar44 = (short *)(lVar32 + 0x12f8 + (ulonglong)uVar36 * 0x10);
        *psVar44 = *psVar44 + -1;
        if (*psVar44 == 0) {
          lVar32 = *(longlong *)(lVar32 + 0x12f0 + (ulonglong)uVar36 * 0x10);
          lVar27 = *(longlong *)(lVar32 + 0x20);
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
          if (lVar24 != lVar27) {
            *(undefined **)(puVar39 + -0x28) = &UNK_140736dea;
            FUN_1402c59f0(lVar32 + 8);
          }
          psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          *psVar44 = *psVar44 + -1;
        }
      }
      psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      *psVar44 = *psVar44 + -1;
      lVar32 = lRam000000014a95ded0;
      if (*psVar44 == 0) {
        if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
          lVar27 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
        }
        else {
          lVar24 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(undefined1 *)(lVar24 + 0x1440) = 1;
          *(undefined **)(puVar39 + -0x28) = &UNK_14073762b;
          lVar27 = GetCurrentThreadIdWrapper();
          *(longlong *)(lVar24 + 0x1438) = lVar27;
        }
        if (lVar27 != lVar32) {
          *(undefined **)(puVar39 + -0x28) = &UNK_140736e5e;
          FUN_1402c59f0(0x14a95deb8);
        }
      }
    }
    puVar41 = puStack_50;
    psVar44 = (short *)(ulonglong)uVar43;
    if (uVar43 != 0) {
      psStack_60 = psVar44;
      lVar32 = (longlong)psVar44 * 8;
      lVar27 = 0;
      do {
        plVar34 = *(longlong **)(puVar40 + lVar27);
        if ((*(char *)((longlong)plVar34 + 0x156) == '\x03') ||
           ((*(byte *)(plVar34 + 3) & 0x20) != 0)) {
          bVar19 = *(byte *)((longlong)plVar34 + 0x1a);
          if ((bVar19 & 8) == 0) {
            bVar17 = 8;
            goto code_r0x000140736ebc;
          }
        }
        else if (*(char *)((longlong)plVar34 + 0x156) == '\x01') {
          bVar19 = *(byte *)((longlong)plVar34 + 0x1a);
          if ((bVar19 & 8) != 0) {
            bVar17 = 0;
            goto code_r0x000140736ebc;
          }
        }
        else {
          pcVar10 = *(code **)(*plVar34 + 0x308);
          *(undefined **)(puVar39 + -0x28) = &UNK_140736ee2;
          bVar17 = (*pcVar10)(plVar34,puVar41);
          bVar19 = *(byte *)((longlong)plVar34 + 0x1a);
          if (bVar17 == (bVar19 & 8) >> 3) {
            bVar17 = (bVar17 ^ 1) << 3;
code_r0x000140736ebc:
            *(byte *)((longlong)plVar34 + 0x1a) = bVar19 & 0xf7 | bVar17;
          }
        }
        plVar34 = plStack_58;
        psVar44 = psStack_60;
        lVar27 = lVar27 + 8;
      } while (lVar32 != lVar27);
      lVar27 = 0;
      do {
        pcVar10 = *(code **)(**(longlong **)(puVar40 + lVar27) + 0x350);
        *(undefined **)(puVar39 + -0x28) = &UNK_140736f1d;
        (*pcVar10)();
        lVar27 = lVar27 + 8;
      } while (lVar32 != lVar27);
    }
    uVar45 = 0xffffffff;
    if ((short)*plVar34 == 0) {
      psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar20 = *psVar2;
      if (sVar20 == 0) {
        *(undefined **)(puVar39 + -0x28) = &UNK_140736f69;
        FUN_1400716e0(0x14a95deb8);
        sVar20 = *psVar2;
      }
      *psVar2 = sVar20 + 1;
      lVar32 = plVar37[7];
      if (lVar32 != 0) {
        puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        if (*puVar3 == 0) {
          uVar38 = 0;
        }
        else {
          auStack_98._8_8_ = lVar32;
          lVar32 = *(longlong *)(lVar32 + 0xa8);
          uVar45 = 0;
          plVar34 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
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
            if (*plVar34 == lVar32) {
              *(short *)(plVar34 + 1) = (short)plVar34[1] + 1;
              goto code_r0x000140737081;
            }
            uVar38 = (ulonglong)*puVar3;
            uVar45 = uVar45 + 1;
            plVar34 = plVar34 + 2;
          } while (uVar45 < uVar38);
          lVar32 = auStack_98._8_8_;
        }
        *puVar3 = (short)uVar38 + 1;
        if (cVar16 == '\0') {
          *(undefined **)(puVar39 + -0x28) = &UNK_140737033;
          FUN_1455db994();
        }
        lVar32 = *(longlong *)(lVar32 + 0xa8);
        uVar45 = (ulonglong)(uint)((int)uVar38 << 4);
        lVar27 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar27 + 0x12f0 + uVar45) = lVar32;
        *(undefined2 *)(lVar27 + 0x12f8 + uVar45) = 1;
        *(undefined **)(puVar39 + -0x28) = &UNK_14073706e;
        FUN_1400716e0(lVar32 + 8);
        uVar45 = uVar38;
      }
    }
code_r0x000140737081:
    uVar29 = *(undefined8 *)((longlong)puStack_50 + 8);
    *(undefined **)(puVar39 + -0x28) = &UNK_140737091;
    lVar32 = FUN_1402e0ee0(plVar37,uVar29);
    if ((short)*plStack_58 == 0) {
      if (-1 < (int)uVar45) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          *(undefined **)(puVar39 + -0x28) = &UNK_1407370d3;
          FUN_1455db994();
        }
        lVar24 = (uVar45 & 0xffffffff) * 0x10;
        lVar27 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        psVar2 = (short *)(lVar27 + 0x12f8 + lVar24);
        *psVar2 = *psVar2 + -1;
        if (*psVar2 == 0) {
          lVar27 = *(longlong *)(lVar27 + 0x12f0 + lVar24);
          lVar24 = *(longlong *)(lVar27 + 0x20);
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
            FUN_1402c59f0(lVar27 + 8);
          }
          psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          *psVar2 = *psVar2 + -1;
        }
      }
      psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      *psVar2 = *psVar2 + -1;
      lVar27 = lRam000000014a95ded0;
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
        if (lVar24 != lVar27) {
          *(undefined **)(puVar39 + -0x28) = &UNK_1407371b4;
          FUN_1402c59f0(0x14a95deb8);
        }
      }
    }
    if (lVar32 != 0) {
      if (uVar43 != 0) {
        if (cStack_41 == '\0') {
          lVar27 = 0;
          do {
            lVar24 = *(longlong *)(puVar40 + lVar27);
            *(undefined **)(puVar39 + -0x28) = &UNK_14073721e;
            FUN_141298720(_DAT_14abbf348,lVar24,lVar32);
            lVar25 = *(longlong *)(lVar24 + 0x20);
            if (lVar25 == 0) {
              bVar19 = 0;
            }
            else {
              *(undefined **)(puVar39 + -0x28) = &UNK_140737238;
              cVar16 = FUN_1407a0760(lVar25,lVar24);
              bVar19 = cVar16 << 2;
            }
            lVar27 = lVar27 + 8;
            *(byte *)(lVar24 + 0x1c) = *(byte *)(lVar24 + 0x1c) & 0xfb | bVar19;
          } while ((longlong)psVar44 * 8 != lVar27);
        }
        else {
          lVar27 = 0;
          do {
            uVar29 = *(undefined8 *)(puVar40 + lVar27);
            *(undefined **)(puVar39 + -0x28) = &UNK_1407371ee;
            FUN_141298720(_DAT_14abbf348,uVar29,lVar32);
            lVar27 = lVar27 + 8;
          } while ((longlong)psVar44 * 8 != lVar27);
        }
      }
      puVar41 = puStack_50;
      plVar34 = plStack_58;
      if ((short)*plStack_58 == 0) {
        psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        sVar20 = *psVar44;
        if (sVar20 == 0) {
          *(undefined **)(puVar39 + -0x28) = &UNK_140737371;
          FUN_1400716e0(0x14a95deb8);
          sVar20 = *psVar44;
        }
        *psVar44 = sVar20 + 1;
        lVar32 = plVar37[7];
        if (lVar32 == 0) {
          if ((short)*plVar34 == 0) goto code_r0x000140737553;
        }
        else {
          puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
          if (*puVar3 == 0) {
            uVar36 = 0;
          }
          else {
            auStack_98._8_8_ = lVar32;
            lVar32 = *(longlong *)(lVar32 + 0xa8);
            uVar45 = 0;
            plVar34 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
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
              if (*plVar34 == lVar32) {
                *(short *)(plVar34 + 1) = (short)plVar34[1] + 1;
                uVar36 = (uint)uVar45;
                goto code_r0x0001407374a3;
              }
              uVar36 = (uint)*puVar3;
              uVar45 = uVar45 + 1;
              plVar34 = plVar34 + 2;
            } while (uVar45 < *puVar3);
            lVar32 = auStack_98._8_8_;
          }
          *puVar3 = (short)uVar36 + 1;
          if (cVar16 == '\0') {
            *(undefined **)(puVar39 + -0x28) = &UNK_140737455;
            FUN_1455db994();
          }
          lVar32 = *(longlong *)(lVar32 + 0xa8);
          lVar27 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar27 + 0x12f0 + (ulonglong)(uVar36 << 4)) = lVar32;
          *(undefined2 *)(lVar27 + 0x12f8 + (ulonglong)(uVar36 << 4)) = 1;
          *(undefined **)(puVar39 + -0x28) = &UNK_140737492;
          FUN_1400716e0(lVar32 + 8);
code_r0x0001407374a3:
          if ((short)*plStack_58 == 0) {
            if (*(char *)(*(longlong *)
                           (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
                == '\0') {
              *(undefined **)(puVar39 + -0x28) = &UNK_1407374d6;
              FUN_1455db994();
            }
            uVar45 = (ulonglong)((uVar36 & 0xffff) << 4);
            lVar32 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            psVar2 = (short *)(lVar32 + 0x12f8 + uVar45);
            *psVar2 = *psVar2 + -1;
            if (*psVar2 == 0) {
              lVar32 = *(longlong *)(lVar32 + 0x12f0 + uVar45);
              lVar27 = *(longlong *)(lVar32 + 0x20);
              if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
                lVar24 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
              }
              else {
                plVar34 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                *(undefined1 *)(plVar34 + 0x288) = 1;
                *(undefined **)(puVar39 + -0x28) = &UNK_14073771d;
                lVar24 = GetCurrentThreadIdWrapper();
                plVar34[0x287] = lVar24;
              }
              if (lVar24 != lVar27) {
                *(undefined **)(puVar39 + -0x28) = &UNK_140737547;
                FUN_1402c59f0(lVar32 + 8);
              }
              *puVar3 = *puVar3 - 1;
              puVar41 = puStack_50;
            }
code_r0x000140737553:
            *psVar44 = *psVar44 + -1;
            lVar32 = lRam000000014a95ded0;
            if (*psVar44 == 0) {
              if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
                lVar27 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
              }
              else {
                plVar34 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                *(undefined1 *)(plVar34 + 0x288) = 1;
                *(undefined **)(puVar39 + -0x28) = &UNK_1407376f1;
                lVar27 = GetCurrentThreadIdWrapper();
                plVar34[0x287] = lVar27;
              }
              puVar41 = puStack_50;
              if (lVar27 != lVar32) {
                *(undefined **)(puVar39 + -0x28) = &UNK_1407375ae;
                FUN_1402c59f0(0x14a95deb8);
              }
            }
          }
        }
      }
      *(undefined **)(puVar39 + -0x28) = &UNK_140737280;
      FUN_140076200(_DAT_14abbf348,plVar37);
      uVar45 = CONCAT71((int7)((ulonglong)plVar34 >> 8),cStack_41);
      lVar32 = *(longlong *)(lRam000000014a95dee0 + 0x20c20);
      if (lVar32 != 0) {
        *(undefined **)(puVar39 + -0x28) = &UNK_1407372a6;
        FUN_144441a80(lVar32,plVar37);
      }
      *(undefined **)(puVar39 + -0x28) = &UNK_1407372bc;
      FUN_1402e2860(plVar37,puVar41,uVar45 & 0xffffffff);
    }
  }
  *(undefined **)(puVar39 + -0x28) = &UNK_1407372c9;
  FUN_1402e0ea0();
  uVar45 = (ulonglong)psStack_88 & 0xffffffff;
  plVar34 = (longlong *)auStack_b8._0_8_;
  lVar32 = lStack_68;
  puVar40 = puVar39;
code_r0x0001407372d8:
  if (((char)uVar45 != '\0') && (*(short *)plVar34 = (short)*plVar34 + -1, (short)*plVar34 == 0)) {
    plVar37 = *(longlong **)(lVar32 + 0x18);
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      plVar34 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar27 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar27 + 0x1440) = 1;
      *(undefined **)(puVar40 + -0x28) = &UNK_1407375ff;
      plVar34 = (longlong *)GetCurrentThreadIdWrapper();
      *(longlong **)(lVar27 + 0x1438) = plVar34;
    }
    if (plVar34 != plVar37) {
      *(undefined **)(puVar40 + -0x28) = &UNK_140737323;
      plVar34 = (longlong *)FUN_1402c59f0(lVar32);
    }
  }
  if (auStack_a8._8_8_ != 0) {
    *(undefined **)(puVar40 + -0x28) = &UNK_14073733f;
    plVar34 = (longlong *)FUN_14098cf70(auStack_a8 + 8);
  }
  return plVar34;
  while( true ) {
    LOCK();
    uVar7 = *(uint *)(lVar32 + 0x20e0c);
    bVar48 = uVar36 == uVar7;
    if (bVar48) {
      *(uint *)(lVar32 + 0x20e0c) = uVar36 + 1;
    }
    else {
      uVar36 = uVar7;
    }
    lVar24 = lRam000000014ab440c8;
    UNLOCK();
    if (bVar48) break;
code_r0x0001402b4443:
    lVar27 = lVar32;
    uStack_38 = uVar12;
    if (uVar36 == uVar43) {
      uVar38 = uVar45;
      goto code_r0x0001402b44ca;
    }
  }
  if (*(longlong *)(lVar32 + 0x20e10) != 0) {
    puVar47 = (undefined4 *)(*(longlong *)(lVar32 + 0x20e10) + (ulonglong)uVar36 * 0x50);
    plStack_58 = (longlong *)uRam000000014ab440d0;
    puStack_50 = puRam000000014ab440d8;
    *puVar47 = (int)plVar37[2];
    iStack_80 = 0x402b4492;
    uStack_7c = 1;
    lVar27 = FUN_1402c4ea0(plVar37);
    puVar47[1] = *(undefined4 *)(lVar27 + 0x10);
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
    lVar27 = lRam000000014a95dee0;
  }
  uVar45 = (ulonglong)uVar43;
  uVar38 = (ulonglong)uVar36;
code_r0x0001402b44ca:
  plVar34 = (longlong *)(uVar38 * 0x50 + *(longlong *)(lVar32 + 0x20e10));
  if (plVar34 == (longlong *)(uVar45 * 0x50 + *(longlong *)(lVar27 + 0x20e10))) {
    return (longlong *)0x0;
  }
  lVar32 = plVar37[7];
  if (lVar32 == 0) goto code_r0x0001402b47cf;
  uVar36 = 0xffffffff;
  psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12e8);
  if (*psVar44 != 0) goto code_r0x0001402b46a1;
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  if (*psVar2 != 0) {
    *psVar2 = *psVar2 + 1;
code_r0x0001402b456a:
    puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
    uVar42 = *puVar3;
    uVar36 = (uint)uVar42;
    cVar16 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
    if ((ulonglong)uVar42 == 0) {
      uVar36 = 0;
code_r0x0001402b4634:
      *puVar3 = (short)uVar36 + 1;
      if (cVar16 == '\0') {
        iStack_80 = 0x402b4648;
        uStack_7c = 1;
        FUN_1455db994();
      }
    }
    else {
      lVar27 = *(longlong *)(lVar32 + 0xa8);
      if (cVar16 == '\0') {
        uVar45 = 0;
        plVar26 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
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
          if (*plVar26 == lVar27) goto code_r0x0001402b4684;
          uVar36 = (uint)*puVar3;
          uVar45 = uVar45 + 1;
          plVar26 = plVar26 + 2;
        } while (uVar45 < *puVar3);
        goto code_r0x0001402b4634;
      }
      uVar45 = 0;
      plVar26 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
      do {
        if (*plVar26 == lVar27) goto code_r0x0001402b4684;
        uVar45 = uVar45 + 1;
        plVar26 = plVar26 + 2;
      } while (uVar42 != uVar45);
      *puVar3 = uVar42 + 1;
    }
    lVar32 = *(longlong *)(lVar32 + 0xa8);
    lVar27 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(longlong *)(lVar27 + 0x12f0 + (ulonglong)(uVar36 << 4)) = lVar32;
    *(undefined2 *)(lVar27 + 0x12f8 + (ulonglong)(uVar36 << 4)) = 1;
    iStack_80 = 0x402b467f;
    uStack_7c = 1;
    FUN_1400716e0(lVar32 + 8);
    goto code_r0x0001402b46a1;
  }
  iStack_80 = 0x402b4556;
  uStack_7c = 1;
  FUN_1400716e0(0x14a95deb8);
  lVar32 = plVar37[7];
  *psVar2 = *psVar2 + 1;
  if (lVar32 != 0) goto code_r0x0001402b456a;
  if (*psVar44 != 0) goto code_r0x0001402b47cf;
code_r0x0001402b476c:
  psVar44 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  *psVar44 = *psVar44 + -1;
  lVar32 = lRam000000014a95ded0;
  if (*psVar44 == 0) {
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      lVar27 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar24 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar24 + 0x1440) = 1;
      iStack_80 = 0x402b480b;
      uStack_7c = 1;
      lVar27 = GetCurrentThreadIdWrapper();
      *(longlong *)(lVar24 + 0x1438) = lVar27;
    }
    if (lVar27 != lVar32) {
      iStack_80 = 0x402b47c4;
      uStack_7c = 1;
      FUN_1402c59f0(0x14a95deb8);
    }
  }
code_r0x0001402b47cf:
  *(byte *)((longlong)plVar37 + 0x1e) = *(byte *)((longlong)plVar37 + 0x1e) | 2;
  return plVar34;
}

