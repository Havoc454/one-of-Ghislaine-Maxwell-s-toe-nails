/* 14255c4a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14255c4a0(longlong *param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined *puVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong *plVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  int iVar20;
  longlong *plVar21;
  byte bVar22;
  undefined4 uVar23;
  uint uVar24;
  uint uVar25;
  longlong *plVar26;
  longlong unaff_GS_OFFSET;
  bool bVar27;
  undefined4 uStack_e4;
  longlong *plStack_e0;
  undefined8 uStack_d8;
  undefined *puStack_d0;
  ulonglong uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong lStack_b8;
  uint uStack_b0;
  undefined8 uStack_a8;
  undefined *puStack_a0;
  ulonglong uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined *puStack_40;
  undefined8 uStack_38;
  
  lVar18 = *param_1;
  iVar20 = *(int *)((longlong)param_1 + 0x24);
  iVar7 = (int)param_1[4];
  param_1 = param_1 + 1;
  uVar23 = *(undefined4 *)(lVar18 + 0x9c);
  puStack_60 = &UNK_1418b4cf7;
  lVar14 = FUN_1450e1520(uVar23);
  puStack_60 = &UNK_1418b4d02;
  uVar15 = FUN_144f3a1d0(uVar23);
  if (lVar14 == 0) {
    return uVar15;
  }
  if (uVar15 == 0) {
    return 0;
  }
  plVar26 = (longlong *)(lVar14 + 0x58);
  puStack_60 = &UNK_1418b4d29;
  plVar16 = (longlong *)FUN_140532c90(plVar26,param_1,1);
  if ((iVar7 == -0x35de6d72) || (iVar7 == -0x475976ba)) {
    if (iVar20 == 8) goto code_r0x0001418b4d45;
    puStack_60 = &UNK_1418b4dcb;
    FUN_1418b5380(lVar18,(int)plVar16[4]);
  }
  else if (iVar7 == -0x392735bf) {
code_r0x0001418b4d45:
    puStack_60 = &UNK_1418b4d50;
    FUN_1418b4e10(lVar18,param_1);
  }
  if (*plVar16 == 0) {
    return 0;
  }
  lVar14 = *(longlong *)(*plVar16 + 0x20);
  if (lVar14 == 0) {
    return 0;
  }
  lVar14 = *(longlong *)(lVar14 + 0x28);
  if (lVar14 == 0) {
    return 0;
  }
  uVar15 = *(ulonglong *)(lVar14 + 0x10);
  if ((*(uint *)(uVar15 + 0x350) & 0x8000) != 0 || (*(uint *)(uVar15 + 0x34c) & 0x40000) != 0) {
    return uVar15;
  }
  puStack_60 = &UNK_1418b4da2;
  uVar15 = FUN_140532c90(plVar26,param_1,0);
  if (*(int *)(uVar15 + 0x20) != -1) {
    puStack_40 = &UNK_1418b4e98;
    lVar14 = FUN_1450e1520(*(undefined4 *)(lVar18 + 0x9c));
    uVar15 = 0;
    if (lVar14 != 0) {
      puStack_40 = &UNK_1418b4eaf;
      uVar15 = FUN_1418b50d0(lVar14 + 0x58,param_1);
      if ((char)uVar15 != '\0') {
        puStack_40 = &UNK_1418b4ec4;
        lVar14 = FUN_140532c90(lVar14 + 0x58,param_1,1);
        iVar20 = *(int *)(lVar14 + 0x20);
        puStack_40 = &UNK_1418b4ed1;
        FUN_1418b4fb0(lVar18,iVar20);
        if (iVar20 < 2) {
          puStack_40 = &UNK_1418b4ee1;
          FUN_1418b4f70(*(undefined4 *)(lVar18 + 0x9c));
        }
        puStack_40 = &UNK_1418b4eec;
        uVar17 = FUN_144fa1860(*(undefined4 *)(lVar18 + 0x9c));
        uVar15 = 0;
        if (uVar17 != 0) {
          if (iVar20 == 0) {
            uVar15 = *(ulonglong *)(uVar17 + 8) & 0xfffffffffffffff0;
            uVar23 = *(undefined4 *)(uVar15 + 0x9c);
            puStack_40 = &UNK_1418b4f2e;
            lVar18 = FUN_144e59150(uVar23);
            bVar5 = *(byte *)(lVar18 + 0x2b);
            uVar17 = (ulonglong)bVar5;
            if ((bVar5 & 2) != 0 && (bVar5 & 1) == 0) {
              puStack_40 = &UNK_1418b4f4b;
              lVar18 = FUN_1450e1520(uVar23);
              uVar17 = *(ulonglong *)(lVar18 + 0x88);
              if (uVar17 == 0) {
                iVar20 = 0;
              }
              else {
                iVar20 = *(int *)(uVar17 + 0x28);
              }
              if ((uRam000000014ab56e38 == uVar15) && (iRam00000001476d1628 != iVar20)) {
                bRam00000001476cfb50 = bRam00000001476cfb50 | 0x20;
                iRam00000001476d1628 = iVar20;
                uVar17 = FUN_1418b52a0(0x6c0283cd,0,(longlong)register0x00000020 + -8,0);
              }
              return uVar17;
            }
          }
          return uVar17;
        }
      }
    }
    return uVar15;
  }
  if (iVar7 != -0x35de6d72) {
    return uVar15;
  }
  uVar10 = 0;
  puStack_d0 = &UNK_1418b50e8;
  lVar18 = FUN_140532c90(plVar26,param_1,0);
  iVar20 = *(int *)(lVar18 + 0x20);
  if (iVar20 == -1) {
    puStack_d0 = &UNK_1418b5116;
    plVar16 = (longlong *)FUN_140532c90(plVar26,param_1,1);
    if ((*plVar16 != 0) && (uVar9 = *(uint *)(*plVar16 + 0x18), uVar9 != 0x1ffff)) {
      uVar25 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar9 & 0x1ffff) * 4);
      if (((~uVar25 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
         ((uVar25 & 0x7fe0000) == (uVar9 & 0xfffe0000))) {
        lVar18 = (ulonglong)((uVar9 & 0x1ffff) * (int)_DAT_14abbe2e8[1]) + *_DAT_14abbe2e8;
        goto code_r0x0001418b5166;
      }
    }
    lVar18 = 0;
code_r0x0001418b5166:
    if ((int)plVar16[4] != -1) {
      puStack_d0 = &UNK_1418b5185;
      cVar6 = FUN_145cafc00(plVar26);
      if (cVar6 != '\0') {
        if (lVar18 == 0) {
          return 1;
        }
        puStack_d0 = &UNK_1418b51a3;
        FUN_140ba2f00(lVar18,4,0,1);
        puStack_d0 = &UNK_1418b51af;
        uVar10 = FUN_140830a50(*(undefined8 *)(*plVar26 + 8));
        puStack_d0 = &UNK_1418b51c0;
        FUN_14176b3c0(lVar18,uVar10,0x400);
        puStack_d0 = &UNK_1418b51cc;
        uStack_a8 = FUN_140830a50(*(undefined8 *)(*plVar26 + 8));
        puStack_a0 = (undefined *)0xffffffff00000000;
        lStack_88 = 0;
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_70 = 0x3f80000000000000;
        uStack_98 = 0xffffffffffffffff;
        uStack_68 = 0;
        puStack_60 = (undefined *)0x0;
        uStack_58 = 0;
        uStack_50 = 0x3f80000000000000;
        puStack_40 = (undefined *)((ulonglong)puStack_40 & 0xffffffffff000000);
        uStack_38 = 0xbf80000000000000;
        uStack_48 = 0x400;
        puStack_d0 = &UNK_1418b5240;
        JumpTo_140adf140_140adf130(lVar18,&uStack_a8,0);
        return 1;
      }
    }
    return 0;
  }
  uVar17 = CONCAT71((int7)((ulonglong)uVar10 >> 8),1);
  uVar15 = uVar17 & 0xffffffff;
  uVar23 = (undefined4)uVar17;
  plVar16 = (longlong *)FUN_140ae0ae0();
  if (plVar16 != (longlong *)0x0) {
    *(byte *)((longlong)plVar16 + 0x24) = *(byte *)((longlong)plVar16 + 0x24) | 1;
  }
  iVar7 = FUN_14143a890(plVar26,iVar20);
  if (iVar7 != 3) {
    bVar27 = iVar7 == 0;
    goto code_r0x0001416b7221;
  }
  lVar18 = *plVar26;
  lVar14 = FUN_140830a50(*(undefined8 *)(lVar18 + 8));
  uVar1 = *(undefined4 *)(lVar14 + 0x9c);
  uVar10 = FUN_1451cada0(uVar1);
  puVar12 = (undefined8 *)plVar16[1];
  iVar7 = FUN_14099be30(plVar26,puVar12);
  lVar14 = FUN_1404dd470(uVar1);
  if (lVar14 != 0) {
    if (iVar20 == 0) {
      plVar13 = (longlong *)0x14abb6900;
      if ((longlong *)*plVar16 != (longlong *)0x0) {
        plVar13 = (longlong *)*plVar16;
      }
      FUN_141aab980(lVar14 + 400,plVar13);
      if ((*plVar13 != 0) && (plVar13[1] != 0)) {
code_r0x0001416b6c4c:
        lVar18 = FUN_140830a50(*(undefined8 *)(*plVar26 + 8));
        lVar18 = FUN_144f3aef0(*(undefined4 *)(lVar18 + 0x9c));
        if (lVar18 != 0) {
          FUN_145478af0(lVar18 + 0x10,0xf9,_DAT_14abbef40);
        }
      }
    }
    else if (iVar7 == 0) {
      plVar13 = *(longlong **)(lVar18 + 0x88);
      plVar21 = (longlong *)0x14abb6900;
      if (plVar13 != (longlong *)0x0) {
        plVar21 = plVar13;
      }
      if ((*plVar21 != 0) && (plVar21[1] != 0)) {
        FUN_141aab980(lVar14 + 400);
        goto code_r0x0001416b6c4c;
      }
    }
    puVar12 = (undefined8 *)plVar16[1];
  }
  bVar5 = FUN_145315c50(puVar12);
  bVar22 = (byte)uVar15;
  if ((bVar5 & bVar22) == 1) {
    if (puVar12 != (undefined8 *)0x0) {
      *(undefined4 *)((longlong)puVar12 + 0x2c) = *(undefined4 *)(puVar12 + 6);
      puVar12[7] = plVar16[3];
      lVar18 = plVar16[2];
      *(int *)(puVar12 + 6) = (int)lVar18;
      if ((undefined8 *)*plVar16 == puVar12) {
        uVar11 = FUN_140830a50(*(undefined8 *)(*plVar26 + 8));
        cVar6 = FUN_141092ef0(uVar11,(int)lVar18);
        if (cVar6 == '\0') goto code_r0x0001416b6cdb;
      }
      *(undefined4 *)((longlong)puVar12 + 0x2c) = 0;
    }
code_r0x0001416b6cdb:
    lVar18 = plVar16[1];
    if (lVar18 == 0) {
      lVar18 = 0x14ab6c9c8;
    }
    FUN_141a86040(plVar26,lVar18,uVar10,1);
    lVar18 = plVar16[2];
    uVar11 = FUN_140830a50(*(undefined8 *)(*plVar26 + 8));
    FUN_144f3ef00(&uStack_70,uVar11);
    FUN_1400b2e00(&uStack_70,&uStack_d8,(int)lVar18,1,0);
    if ((plVar16[1] == 0) || (uVar9 = *(uint *)(plVar16[1] + 0x18), uVar9 == 0x1ffff)) {
code_r0x0001416b6d8c:
      lStack_b8 = 0;
    }
    else {
      uVar25 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar9 & 0x1ffff) * 4);
      if (((~uVar25 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0) ||
         ((uVar25 & 0x7fe0000) != (uVar9 & 0xfffe0000))) goto code_r0x0001416b6d8c;
      lStack_b8 = (ulonglong)((uVar9 & 0x1ffff) * (int)_DAT_14abbe2e8[1]) + *_DAT_14abbe2e8;
    }
    uStack_a8 = uStack_d8;
    puStack_a0 = puStack_d0;
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
      uStack_98 = uStack_c8;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) !=
          '\0') goto code_r0x0001416b6dd1;
      FUN_1455db994();
      uStack_90 = uStack_c0;
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
    }
    else {
      uStack_98 = uStack_c8;
code_r0x0001416b6dd1:
      uStack_90 = uStack_c0;
    }
    uStack_8c = uStack_bc;
    lStack_88 = lStack_b8;
    uStack_80 = CONCAT44(uStack_80._4_4_,uStack_b0);
    plStack_e0 = plVar26;
    FUN_14522d530();
    if (((*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') &&
        (FUN_1455db994(),
        *(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0')) &&
       (FUN_1455db994(),
       *(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                8) == '\0')) {
      FUN_1455db994();
    }
    puVar4 = puStack_d0;
    if (uStack_b0 != 0xffffffff) {
      uVar15 = 0x1ffff;
      uVar9 = uStack_b0;
      do {
        puVar12 = (undefined8 *)FUN_144f3f250(&uStack_d8);
        uVar25 = *(uint *)(puVar12 + 1);
        uVar17 = (ulonglong)uVar25 & 0x1ffff;
        if (((((uVar17 != 0x1ffff) &&
              (plVar26 = *(longlong **)((ulonglong)(uVar25 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
              plVar26 != (longlong *)0x0)) &&
             ((uVar8 = *(uint *)(plVar26[5] + uVar17 * 4), (uVar8 >> 0x11 & 0x3ff) == uVar25 >> 0x16
              && (((uVar8 & *(uint *)(plVar26 + 6)) == *(uint *)(plVar26 + 6) && (*plVar26 != 0)))))
             ) && (lVar18 = *plVar26 + (ulonglong)(uint)((int)uVar17 * (int)plVar26[1]),
                  *(char *)(lVar18 + 0x30) == '\x04')) &&
           (lVar14 = FUN_144eaa5a0(*(undefined4 *)(lVar18 + 0x9c)), lVar14 != 0)) {
          FUN_140c39280(*puVar12,&uStack_e4);
          plVar26 = plStack_e0;
          plVar13 = (longlong *)FUN_140216ca0(plStack_e0,uStack_e4,1);
          if ((int)plVar13[4] == -1) {
            uVar11 = FUN_140830a50(*(undefined8 *)(*plVar26 + 8));
            FUN_14176b3c0(lVar18,uVar11,0);
          }
          else {
            lVar18 = *plVar13;
            if (lVar18 == 0) {
              lVar18 = 0x14ab6c9c8;
            }
            FUN_1418b50d0(plVar26,lVar18);
          }
        }
        if (puVar4 == (undefined *)0x0) {
          uVar25 = 0x3f;
        }
        else {
          uVar25 = *(int *)(puVar4 + 0x1c) - 1;
          if (*(int *)(puVar4 + 0x1c) == 0) {
            uVar25 = 0x3f;
          }
        }
        do {
          uVar24 = uVar9 + 1;
          uVar8 = uVar24 >> 6;
          uVar9 = 0xffffffff;
          if (uVar8 <= uVar25 >> 6) {
            uVar19 = (ulonglong)uVar8;
            uVar17 = (&uStack_c8)[uVar19];
            if ((uVar17 == 0) ||
               ((uVar24 = uVar24 & 0x3f, uVar24 != 0 &&
                (uVar17 = (uVar17 >> (ulonglong)uVar24) << (ulonglong)uVar24, uVar17 == 0)))) {
              do {
                if (uVar25 >> 6 == uVar19) goto code_r0x0001416b6ee3;
                uVar17 = *(ulonglong *)(&uStack_c0 + uVar19 * 2);
                uVar19 = uVar19 + 1;
              } while (uVar17 == 0);
              uVar8 = (uint)uVar19;
            }
            uVar9 = (uVar8 * 0x40 - (int)LZCOUNT(-uVar17 & uVar17)) + 0x3f;
            if (uVar25 < uVar9) {
              uVar9 = 0xffffffff;
            }
          }
code_r0x0001416b6ee3:
          uStack_b0 = uVar9;
          cVar6 = FUN_144eb1010(&uStack_d8,uVar9);
        } while ((cVar6 == '\0') && (cVar6 = FUN_144eb1250(puVar4,uVar9), cVar6 != '\0'));
      } while (uVar9 != 0xffffffff);
    }
    puVar12 = (undefined8 *)plVar16[1];
    uVar23 = (undefined4)CONCAT71((int7)(uVar15 >> 8),bVar22);
    plVar26 = plStack_e0;
  }
  puVar2 = (undefined8 *)*plVar16;
  cVar6 = FUN_145315c50(puVar2);
  if ((cVar6 != '\0') && (puVar2 != puVar12)) {
    puVar12 = (undefined8 *)0x14ab6c9c8;
    if (puVar2 != (undefined8 *)0x0) {
      puVar12 = puVar2;
    }
    uStack_a8 = *puVar12;
    puStack_a0 = (undefined *)puVar12[1];
    uStack_98 = CONCAT44(uStack_98._4_4_,*(undefined4 *)(puVar12 + 2));
    FUN_141a86550(plVar26,plVar16,uVar10,1);
    lVar18 = FUN_140a1bb10(plVar26,uStack_a8,puStack_a0,0);
    lVar18 = FUN_140ae0ae0(plVar26,*(undefined4 *)(lVar18 + 0x20));
    if (lVar18 == 0) {
      lVar18 = FUN_141345990(*(undefined4 *)((longlong)plVar26 + 0x124),plVar26[0x25],&uStack_a8);
      if ((lVar18 != 0) && (uVar9 = *(uint *)(lVar18 + 0x18), uVar9 != 0x1ffff)) {
        uVar25 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar9 & 0x1ffff) * 4);
        if (((~uVar25 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
           ((((uVar25 & 0x7fe0000) == (uVar9 & 0xfffe0000) &&
             (lVar14 = *_DAT_14abbe2e8, lVar14 != 0)) && (*(char *)(lVar18 + 0x45) == '\0')))) {
          lVar3 = _DAT_14abbe2e8[1];
          uVar11 = FUN_140830a50(*(undefined8 *)(*plVar26 + 8));
          FUN_14099f090(uVar11,uVar10,lVar18,lVar14 + (ulonglong)((uVar9 & 0x1ffff) * (int)lVar3));
        }
      }
    }
    else {
      lVar14 = *(longlong *)(lVar18 + 8);
      if (lVar14 != 0) {
        uVar9 = *(uint *)(lVar14 + 0x18);
        if ((((uVar9 == 0x1ffff) ||
             (uVar25 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar9 & 0x1ffff) * 4),
             (~uVar25 & *(uint *)(_DAT_14abbe2e8 + 6)) != 0)) ||
            (((uVar25 & 0x7fe0000) != (uVar9 & 0xfffe0000) || (*_DAT_14abbe2e8 == 0)))) &&
           ((*(longlong *)(lVar14 + 0x20) != 0 &&
            ((*(byte *)(*(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x20) + 0x28) + 0x10) +
                       0x351) & 0x80) == 0)))) {
          FUN_14143aaf0(*(undefined8 *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x3c0),*plVar26);
        }
        else {
          FUN_1419167b0(plVar26,lVar18,uVar10,1);
        }
      }
    }
    puVar12 = (undefined8 *)plVar16[1];
  }
  cVar6 = FUN_145315c50(puVar12);
  if (cVar6 != '\0') {
    FUN_1419167b0(plVar26,plVar16,uVar10,uVar23);
    puVar12 = (undefined8 *)plVar16[1];
  }
  bVar27 = (undefined8 *)*plVar16 == puVar12;
code_r0x0001416b7221:
  return (ulonglong)bVar27;
}

