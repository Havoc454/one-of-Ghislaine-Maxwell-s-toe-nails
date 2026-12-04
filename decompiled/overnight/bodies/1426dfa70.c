/* 1426dfa70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1426dfa70(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  byte bVar16;
  undefined1 auStack_418 [56];
  uint uStack_3e0;
  uint uStack_3dc;
  longlong lStack_340;
  short sStack_336;
  GameString16 GStack_2f8;
  undefined4 uStack_2e8;
  undefined *puStack_260;
  longlong lStack_248;
  undefined4 uStack_240;
  undefined1 uStack_238;
  char cStack_229;
  undefined8 uStack_228;
  undefined *puStack_220;
  undefined8 uStack_218;
  undefined *puStack_210;
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [2];
  undefined1 uStack_1f6;
  uint uStack_1f0;
  uint uStack_1ec;
  undefined1 auStack_1e8 [24];
  uint uStack_1d0;
  uint uStack_1c0;
  uint uStack_1bc;
  uint uStack_1b0;
  longlong lStack_150;
  short sStack_146;
  longlong lStack_130;
  short sStack_126;
  longlong lStack_120;
  short sStack_116;
  longlong lStack_110;
  GameString16 GStack_108;
  undefined4 uStack_f8;
  GameString16 GStack_e8;
  GameString16 GStack_d8;
  GameString16 GStack_c8;
  undefined4 uStack_b8;
  longlong lStack_58;
  undefined *puStack_50;
  undefined1 uStack_48;
  undefined *puStack_40;
  
  lVar15 = *param_1;
  cVar7 = *(char *)((longlong)param_1 + 0x14);
  lVar2 = param_1[1];
  puStack_50 = &UNK_141c2c4ce;
  lVar11 = FUN_145009180(*(undefined4 *)(lVar15 + 0x9c));
  if (lVar11 != 0) {
    puStack_50 = &UNK_141c2c4dd;
    lVar11 = FUN_1451dc3c0(lVar11,1);
    puStack_50 = &UNK_141c2c4ec;
    lVar12 = FUN_1451dc190(uRam0000000147c31858);
    if ((lVar12 != 0) && (lVar11 == lVar12)) {
      _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
      iRam0000000147c31f64 =
           iRam000000014a94b1a4 + _DAT_14abbef40 +
           (int)((float)(iRam000000014a94aed0 - iRam000000014a94b1a4) * 3.0517578e-05 *
                (float)((uint)_DAT_146df5b88 & 0x7fff));
    }
  }
  uVar9 = *(undefined4 *)(lVar2 + 0x9c);
  puStack_50 = &UNK_141c2c507;
  cVar5 = FUN_144da28f0(uVar9);
  if (cVar5 != '\0') {
    puStack_50 = &UNK_141c2c684;
    lVar11 = FUN_145226dc0(uVar9);
    if ((lVar11 != 0) && (uVar10 = *(uint *)(lVar11 + 0x660), uVar10 != 0x1ffff)) {
      uVar1 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar10 & 0x1ffff) * 4);
      if (((~uVar1 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
         (((uVar1 & 0x7fe0000) == (uVar10 & 0xfffe0000) && (*_DAT_14abb6918 != 0)))) {
        puStack_50 = &UNK_141c2c6f6;
        FUN_142d4f320(lVar2,*_DAT_14abb6918 +
                            (ulonglong)((uVar10 & 0x1ffff) * (int)_DAT_14abb6918[1]),lVar15,0);
      }
    }
  }
  puStack_50 = &UNK_141c2c51e;
  cVar5 = FUN_144ead9e0(*(undefined4 *)(*(longlong *)(lVar2 + 0x20) + 0x264));
  uVar9 = *(undefined4 *)(lVar15 + 0x9c);
  if (cVar5 == '\0') {
    puStack_50 = &UNK_141c2c602;
    uVar10 = FUN_144e238f0();
    puStack_50 = &UNK_141c2c60d;
    cVar7 = FUN_1407d1880(uVar9,uVar10 ^ 1);
    if (cVar7 == '\0') {
      return;
    }
    puStack_40 = &UNK_14591a3f7;
    cVar7 = JumpTo_144e52860_144e52850(*(undefined4 *)(lVar15 + 0x9c));
    if (cVar7 == '\0') {
      return;
    }
    puStack_40 = &UNK_14591a40d;
    cVar7 = JumpTo_144ed25e0_144ed25d0(*(undefined4 *)(lVar2 + 0x9c));
    if (cVar7 != '\0') {
      puStack_40 = &UNK_142d500e8;
      lVar11 = FUN_144f03110(*(undefined4 *)(lVar2 + 0x9c));
      if (lVar11 != 0) {
        puStack_40 = &UNK_142d500f6;
        lVar11 = FUN_14296bb30(*(undefined8 *)(lVar11 + 8));
        if (lVar11 != 0) {
          puStack_40 = &UNK_142d50109;
          lVar12 = FUN_144f3aef0(*(undefined4 *)(lVar11 + 0x9c));
          if (lVar12 != 0) {
            puStack_40 = &UNK_142d5011f;
            uVar9 = FUN_1450e52e0(lVar12 + 0x10,0x41);
            puStack_40 = &UNK_142d50126;
            uVar10 = FUN_144dc06c0(uVar9);
            if (uVar10 < uRam000000014a94b498) {
              lVar12 = FUN_140a60af0(lVar11);
              if ((lVar12 != 0) &&
                 (plVar13 = (longlong *)FUN_1406d1370(uRam000000014ab739c0),
                 plVar13 != (longlong *)0x0)) {
                FUN_1459d6cd0(&uStack_228);
                plVar3 = *(longlong **)((ulonglong)*(byte *)(lVar15 + 0x30) * 8 + 0x14abbe7c0);
                uVar10 = (uint)((ulonglong)(lVar15 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) &
                         0x1ffff;
                uStack_1f0 = (*(byte *)(lVar15 + 0x30) & 0x1f) << 0x11 | uVar10 |
                             (*(uint *)(plVar3[5] + (ulonglong)uVar10 * 4) & 0x7fe0000) << 5;
                plVar3 = *(longlong **)((ulonglong)*(byte *)(lVar2 + 0x30) * 8 + 0x14abbe7c0);
                uVar10 = (uint)((ulonglong)(lVar2 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) &
                         0x1ffff;
                uStack_1ec = (*(byte *)(lVar2 + 0x30) & 0x1f) << 0x11 | uVar10 |
                             (*(uint *)(plVar3[5] + (ulonglong)uVar10 * 4) & 0x7fe0000) << 5;
                uStack_f8 = 0x3780e306;
                uStack_218._0_7_ = CONCAT16(1,(undefined6)uStack_218);
                uStack_48 = 0;
                lStack_58 = lVar11;
                (**(code **)(*plVar13 + 0x10))(plVar13);
                cVar7 = FUN_145727900(uRam000000014a94b4fc);
                if ((cVar7 == '\0') ||
                   ((iRam0000000147c31fd8 != 0 && (cVar7 = FUN_144db7770(), cVar7 == '\0')))) {
                  FUN_140364880(plVar13 + 2);
                }
                else {
                  FUN_1459d6cd0(auStack_418);
                  plVar3 = *(longlong **)((ulonglong)*(byte *)(lVar2 + 0x30) * 8 + 0x14abbe7c0);
                  uVar10 = (uint)((ulonglong)(lVar2 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) &
                           0x1ffff;
                  uStack_3dc = (*(byte *)(lVar2 + 0x30) & 0x1f) << 0x11 | uVar10 |
                               (*(uint *)(plVar3[5] + (ulonglong)uVar10 * 4) & 0x7fe0000) << 5;
                  plVar3 = *(longlong **)((ulonglong)*(byte *)(lVar11 + 0x30) * 8 + 0x14abbe7c0);
                  uVar10 = (uint)((ulonglong)(lVar11 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1))
                           & 0x1ffff;
                  uStack_3e0 = (*(byte *)(lVar11 + 0x30) & 0x1f) << 0x11 | uVar10 |
                               (*(uint *)(plVar3[5] + (ulonglong)uVar10 * 4) & 0x7fe0000) << 5;
                  uStack_240 = 0xfa;
                  uStack_238 = 0;
                  uStack_2e8 = 0x3aaf3ae3;
                  lStack_248 = lVar15;
                  (**(code **)(*plVar13 + 0x10))(plVar13,auStack_418);
                  ReleaseGameString(&GStack_2f8);
                  if ((sStack_336 != 0) && (lStack_340 != 0)) {
                    FreeGameMemory();
                  }
                  iVar8 = FUN_140364880(plVar13 + 2);
                  if (iVar8 != 0) {
                    _DAT_146df5b88 =
                         (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
                    iRam0000000147c31fd8 =
                         iRam000000014a94b3e4 + _DAT_14abbef40 +
                         (int)((float)(iRam000000014a94b0c4 - iRam000000014a94b3e4) * 3.0517578e-05
                              * (float)((uint)_DAT_146df5b88 & 0x7fff));
                  }
                }
                ReleaseGameString(&GStack_108);
                if ((sStack_146 != 0) && (lStack_150 != 0)) {
                  FreeGameMemory();
                }
              }
              return;
            }
          }
        }
      }
      puStack_210 = &UNK_142d5067d;
      cVar7 = FUN_145727900(uRam000000014a94b4f8);
      if (cVar7 != '\0') {
        if (iRam0000000147c31fd0 != 0) {
          puStack_210 = &UNK_142d50694;
          cVar7 = FUN_144db7770();
          if (cVar7 == '\0') {
            return;
          }
        }
        puStack_210 = &UNK_142d506a9;
        FUN_1407d1e30(auStack_1e8);
        plVar13 = *(longlong **)((ulonglong)*(byte *)(lVar2 + 0x30) * 8 + 0x14abbe7c0);
        uVar10 = (uint)((ulonglong)(lVar2 - *plVar13) / (ulonglong)*(uint *)(plVar13 + 1)) & 0x1ffff
        ;
        uStack_1b0 = (*(byte *)(lVar2 + 0x30) & 0x1f) << 0x11 | uVar10 |
                     (*(uint *)(plVar13[5] + (ulonglong)uVar10 * 4) & 0x7fe0000) << 5;
        uStack_b8 = 0xda3678e2;
        puStack_210 = &UNK_142d50701;
        cVar7 = FUN_141774370(lVar15,auStack_1e8,0);
        if (cVar7 != '\0') {
          _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
          iRam0000000147c31fd0 =
               iRam000000014a94b310 + _DAT_14abbef40 +
               (int)((float)(iRam000000014a94b010 - iRam000000014a94b310) * 3.0517578e-05 *
                    (float)((uint)_DAT_146df5b88 & 0x7fff));
        }
        puStack_210 = &UNK_142d50770;
        ReleaseGameString(&GStack_c8);
        if ((GStack_108.inlineStorage.bytes._2_2_ != 0) && (lStack_110 != 0)) {
          puStack_210 = &UNK_142d50789;
          FreeGameMemory();
        }
      }
      return;
    }
    cStack_229 = '\0';
    uVar9 = *(undefined4 *)(lVar15 + 0x9c);
    puStack_260 = &UNK_142d50187;
    lVar11 = FUN_144ff0ce0(uVar9);
    if ((lVar11 == 0) || (*(char *)(lVar11 + 0x20) == '\0')) {
      puStack_260 = &UNK_142d501a5;
      cVar7 = FUN_1452e9040(uRam0000000147c31fd4);
      if (cVar7 != '\0') {
        puStack_260 = &UNK_142d501b9;
        iVar8 = FUN_1404c2d80(uVar9,0x45);
        if (uRam0000000146a1bfa4 != 0x1ffff) {
          uVar10 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uRam0000000146a1bfa4 & 0x1ffff) * 4);
          if ((((~uVar10 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
              ((uVar10 & 0x7fe0000) == (uRam0000000146a1bfa4 & 0xfffe0000))) &&
             (*_DAT_14abb6918 != 0)) {
            lVar11 = 0;
            bVar4 = false;
            if (iVar8 == 0) {
              cVar7 = '\0';
              goto code_r0x000142d5031c;
            }
            cVar7 = '\0';
            if (*_DAT_14abb6918 +
                (ulonglong)((uRam0000000146a1bfa4 & 0x1ffff) * (int)_DAT_14abb6918[1]) == lVar2)
            goto code_r0x000142d5031c;
            puStack_260 = &UNK_142d50241;
            uVar10 = FUN_144dc06c0(iVar8);
            if (uVar10 < 3000) {
              uStack_218 = *(undefined8 *)(lVar15 + 0x70);
              puStack_210 = *(undefined **)(lVar15 + 0x78);
              puStack_260 = &UNK_142d5026a;
              lVar11 = FUN_142d50560(&uStack_218,*(undefined4 *)(lVar15 + 0x9c),&cStack_229);
              if (lVar11 != 0) {
                puStack_260 = &UNK_142d50283;
                FUN_1407d1e30(auStack_208);
                plVar13 = *(longlong **)((ulonglong)*(byte *)(lVar15 + 0x30) * 8 + 0x14abbe7c0);
                uVar10 = (uint)((ulonglong)(lVar15 - *plVar13) / (ulonglong)*(uint *)(plVar13 + 1))
                         & 0x1ffff;
                uStack_1d0 = (*(byte *)(lVar15 + 0x30) & 0x1f) << 0x11 | uVar10 |
                             (*(uint *)(plVar13[5] + (ulonglong)uVar10 * 4) & 0x7fe0000) << 5;
                GStack_d8.inlineStorage.bytes[0] = -0xf;
                GStack_d8.inlineStorage.bytes[1] = '\x01';
                GStack_d8.inlineStorage.bytes[2] = 'v';
                GStack_d8.inlineStorage.bytes[3] = 'w';
                uStack_1f6 = 1;
                puStack_260 = &UNK_142d502e2;
                cVar7 = FUN_141774370(lVar11,auStack_208,0);
                puStack_260 = &UNK_142d502f5;
                ReleaseGameString(&GStack_e8);
                if ((sStack_126 != 0) && (lStack_130 != 0)) {
                  puStack_260 = &UNK_142d5030f;
                  FreeGameMemory();
                }
                bVar4 = false;
                goto code_r0x000142d5031c;
              }
            }
          }
        }
      }
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    cVar7 = '\0';
    lVar11 = 0;
code_r0x000142d5031c:
    puStack_260 = &UNK_142d5032c;
    FUN_140dd3000(*(undefined4 *)(lVar15 + 0x9c));
    uRam0000000146a1bfa4 =
         (uint)((ulonglong)(lVar2 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) &
         0x1ffff;
    uRam0000000146a1bfa4 =
         *(uint *)(_DAT_14abb6918[5] + (ulonglong)uRam0000000146a1bfa4 * 4) & 0xfffe0000 |
         uRam0000000146a1bfa4;
    if (cVar7 == '\0') {
      if (bVar4) {
        puStack_260 = &UNK_142d503ab;
        cVar7 = FUN_1452e9040(iRam0000000147c31fd0);
        if (cVar7 != '\0') {
          puStack_260 = &UNK_142d503be;
          lVar12 = FUN_1451e6790(*(undefined4 *)(lVar2 + 0x9c));
          if (lVar12 != 0) {
            puStack_260 = &UNK_142d503d3;
            cVar7 = FUN_140b7d940(lVar12 + 0x38);
            if (cVar7 != '\0') {
              puStack_260 = &UNK_142d503ee;
              uVar10 = FUN_1452f70d0(*(undefined4 *)(lVar12 + 0x38),*(undefined4 *)(lVar12 + 0x3c),0
                                     ,0);
              if ((uVar10 < 7) && ((0x58U >> (uVar10 & 0x1f) & 1) != 0)) {
                if (cStack_229 == '\0') {
                  uStack_228 = *(undefined8 *)(lVar15 + 0x70);
                  puStack_220 = *(undefined **)(lVar15 + 0x78);
                  puStack_260 = &UNK_142d5042a;
                  lVar11 = FUN_142d50560(&uStack_228,*(undefined4 *)(lVar15 + 0x9c),&cStack_229);
                }
                puStack_260 = &UNK_142d5043a;
                cVar7 = FUN_14277f770(lVar2);
                puStack_260 = &UNK_142d50449;
                FUN_1407d1e30(auStack_208);
                uStack_1f6 = 1;
                if (lVar11 == 0) {
                  plVar13 = *(longlong **)((ulonglong)*(byte *)(lVar2 + 0x30) * 8 + 0x14abbe7c0);
                  uVar9._0_1_ = -0x74;
                  uVar9._1_1_ = 'G';
                  uVar9._2_1_ = -0x3c;
                  uVar9._3_1_ = 'I';
                  uStack_1d0 = (uint)((ulonglong)(lVar2 - *plVar13) /
                                     (ulonglong)*(uint *)(plVar13 + 1)) & 0x1ffff;
                  uVar10 = *(uint *)(plVar13[5] + (ulonglong)uStack_1d0 * 4);
                  uStack_1d0 = (*(byte *)(lVar2 + 0x30) & 0x1f) << 0x11 | uStack_1d0;
                  GStack_d8.inlineStorage.bytes[0] = 'F';
                  GStack_d8.inlineStorage.bytes[1] = -0x10;
                  GStack_d8.inlineStorage.bytes[2] = -0x2d;
                  GStack_d8.inlineStorage.bytes[3] = -0x2f;
                }
                else {
                  plVar13 = *(longlong **)((ulonglong)*(byte *)(lVar15 + 0x30) * 8 + 0x14abbe7c0);
                  uVar9._0_1_ = -0x29;
                  uVar9._1_1_ = -0x34;
                  uVar9._2_1_ = 'Q';
                  uVar9._3_1_ = '6';
                  uStack_1d0 = (uint)((ulonglong)(lVar15 - *plVar13) /
                                     (ulonglong)*(uint *)(plVar13 + 1)) & 0x1ffff;
                  uVar10 = *(uint *)(plVar13[5] + (ulonglong)uStack_1d0 * 4);
                  uStack_1d0 = (*(byte *)(lVar15 + 0x30) & 0x1f) << 0x11 | uStack_1d0;
                  GStack_d8.inlineStorage.bytes[0] = -0x3d;
                  GStack_d8.inlineStorage.bytes[1] = -0x4f;
                  GStack_d8.inlineStorage.bytes[2] = '1';
                  GStack_d8.inlineStorage.bytes[3] = -0x30;
                  lVar15 = lVar11;
                }
                uStack_1d0 = uStack_1d0 | (uVar10 & 0x7fe0000) << 5;
                if (cVar7 != '\0') {
                  GStack_d8.inlineStorage.bytes._0_4_ = uVar9;
                }
                puStack_260 = &UNK_142d504fd;
                cVar7 = FUN_141774370(lVar15,auStack_208,0);
                if (cVar7 != '\0') {
                  puStack_260 = &UNK_142d5051a;
                  FUN_141774140(0x147c31fd0,iRam000000014a94b310,iRam000000014a94b010);
                }
                puStack_260 = &UNK_142d5052a;
                ReleaseGameString(&GStack_e8);
                if ((sStack_126 != 0) && (lStack_130 != 0)) {
                  puStack_260 = &UNK_142d50543;
                  FreeGameMemory();
                }
              }
            }
          }
        }
      }
    }
    else {
      puStack_260 = &UNK_142d50379;
      FUN_141774140(0x147c31fd0,iRam000000014a94b310,iRam000000014a94b010);
      puStack_260 = &UNK_142d50392;
      FUN_141774140(0x147c31fd4,iRam000000014a94b310,iRam000000014a94b010);
    }
    return;
  }
  puStack_50 = &UNK_141c2c533;
  cVar5 = FUN_1407d1880(uVar9,1);
  if (cVar5 == '\0') {
    return;
  }
  puStack_50 = &UNK_141c2c543;
  cVar5 = FUN_14534c870(lVar2);
  if (cVar5 == '\0') {
    puStack_50 = &UNK_141c2c551;
    lVar11 = FUN_140a60b10(lVar15,0);
    if (lVar11 != 0) {
      puStack_50 = &UNK_141c2c564;
      lVar12 = FUN_144f20050(*(undefined4 *)(lVar11 + 0x9c));
      if (lVar12 != 0) {
        puStack_50 = &UNK_141c2c574;
        lVar12 = FUN_144ffa120(lVar12,lVar2);
        if (((lVar12 != 0) && ((*(byte *)(lVar12 + 0x215) & 2) != 0)) &&
           (*(int *)(lVar12 + 0x208) < 3)) {
          puStack_50 = &UNK_141c2c650;
          cVar5 = FUN_142d50a60(lVar11,lVar15);
          if (cVar5 != '\0') {
            return;
          }
        }
      }
    }
  }
  uVar9 = *(undefined4 *)(lVar2 + 0x9c);
  puStack_50 = &UNK_141c2c58a;
  lVar11 = FUN_144f013e0(uVar9);
  puStack_50 = &UNK_141c2c594;
  cVar5 = FUN_141c2c7e0(uVar9);
  cVar6 = '\x01';
  if (cVar5 == '\0') {
    puStack_50 = &UNK_141c2c5a6;
    cVar5 = FUN_141c2c840(lVar15,lVar2);
    if (cVar5 == '\0') {
      puStack_50 = &UNK_141c2c5b5;
      cVar6 = FUN_141c2c780(lVar15,lVar2);
    }
  }
  if (lVar11 == 0) {
    bVar16 = 0;
  }
  else {
    bVar16 = *(byte *)(lVar11 + 0x5a1) & 1;
  }
  puStack_50 = &UNK_141c2c5d2;
  cVar5 = JumpTo_144e52860_144e52850(*(undefined4 *)(lVar15 + 0x9c));
  if ((cVar5 != '\0') && (cVar6 != '\0' || bVar16 != 0)) {
    puStack_50 = &UNK_141c2c766;
    cVar5 = FUN_142d4e460(lVar15,lVar2);
    if (bVar16 != 0 || cVar5 != '\0') {
      return;
    }
  }
  puStack_50 = &UNK_141c2c5ea;
  cVar5 = FUN_1407d1970(lVar15,lVar2);
  if (cVar5 != '\x01' || cVar7 != '\0') {
    return;
  }
  puStack_50 = &UNK_141c2c664;
  cVar7 = FUN_1450a0e20(lVar15,0);
  if (cVar7 == '\0') {
    return;
  }
  puStack_220 = &UNK_14591a44f;
  AcquireRecursiveGameLock(0x149298b98);
  puStack_220 = &UNK_14591a45a;
  cVar7 = FUN_144e238f0(*(undefined4 *)(lVar2 + 0x9c));
  if (cVar7 != '\0') {
    puStack_220 = &UNK_14591a5bb;
    cVar5 = FUN_144ef6160(lVar15);
    if (cVar5 != '\0') goto code_r0x00014591a598;
  }
  puStack_220 = &UNK_14591a46e;
  lVar11 = FUN_140fbd5d0(lVar15,0);
  puStack_220 = &UNK_14591a47c;
  lVar12 = FUN_144f3aef0(*(undefined4 *)(lVar15 + 0x9c));
  if (lVar12 != 0) {
    puStack_220 = &UNK_14591a499;
    uVar9 = FUN_1450e52e0(lVar12 + 0x10);
    puStack_220 = &UNK_14591a4a0;
    uVar10 = FUN_144dc06c0(uVar9);
    if (uRam000000014a94b314 < uVar10) {
      puStack_220 = &UNK_14591a4b6;
      FUN_1407d1e30(auStack_1f8);
      if (lVar11 == 0) {
        uStack_1c0 = 0x1ffff;
      }
      else {
        plVar13 = *(longlong **)((ulonglong)*(byte *)(lVar11 + 0x30) * 8 + 0x14abbe7c0);
        uVar10 = (uint)((ulonglong)(lVar11 - *plVar13) / (ulonglong)*(uint *)(plVar13 + 1)) &
                 0x1ffff;
        uStack_1c0 = (*(byte *)(lVar11 + 0x30) & 0x1f) << 0x11 | uVar10 |
                     (*(uint *)(plVar13[5] + (ulonglong)uVar10 * 4) & 0x7fe0000) << 5;
      }
      plVar13 = *(longlong **)((ulonglong)*(byte *)(lVar2 + 0x30) * 8 + 0x14abbe7c0);
      uVar10 = (uint)((ulonglong)(lVar2 - *plVar13) / (ulonglong)*(uint *)(plVar13 + 1)) & 0x1ffff;
      uStack_1bc = (*(byte *)(lVar2 + 0x30) & 0x1f) << 0x11 | uVar10 |
                   (*(uint *)(plVar13[5] + (ulonglong)uVar10 * 4) & 0x7fe0000) << 5;
      GStack_c8.inlineStorage.bytes[0] = -0x6d;
      GStack_c8.inlineStorage.bytes[1] = '\x18';
      GStack_c8.inlineStorage.bytes[2] = -0x79;
      GStack_c8.inlineStorage.bytes[3] = 'y';
      if (cVar7 != '\0') {
        puStack_220 = &UNK_14591a5da;
        lVar14 = JumpTo_145311f50_145311e50(*(undefined4 *)(lVar15 + 0x9c));
        if ((lVar14 != 0) && (*(short *)(lVar14 + 0x2d8) == 1)) {
          puStack_220 = &UNK_14591a5fc;
          lVar14 = FUN_1451d0260(lVar14,lVar2);
          if (lVar14 != 0) {
            GStack_c8.inlineStorage.bytes[0] = -4;
            GStack_c8.inlineStorage.bytes[1] = 'l';
            GStack_c8.inlineStorage.bytes[2] = -0x12;
            GStack_c8.inlineStorage.bytes[3] = '&';
          }
        }
      }
      puStack_220 = &UNK_14591a561;
      cVar7 = FUN_141774370(lVar15,auStack_1f8,0);
      if (cVar7 != '\0') {
        puStack_220 = &UNK_14591a629;
        FUN_145478af0(lVar12 + 0x10,0xae,_DAT_14abbef40);
        puStack_220 = &UNK_14591a639;
        ReleaseGameString(&GStack_d8);
        if ((sStack_116 != 0) && (lStack_120 != 0)) {
          puStack_220 = &UNK_14591a65a;
          FreeGameMemory();
        }
        goto code_r0x00014591a598;
      }
      puStack_220 = &UNK_14591a579;
      ReleaseGameString(&GStack_d8);
      if ((sStack_116 != 0) && (lStack_120 != 0)) {
        puStack_220 = &UNK_14591a675;
        FreeGameMemory();
      }
    }
  }
  if (lVar11 != 0) {
    puStack_220 = &UNK_14591a598;
    FUN_141c2c8a0(lVar11,lVar15,lVar2);
  }
code_r0x00014591a598:
  puStack_220 = &UNK_14591a5a4;
  FUN_144d9dab0(0x149298b98);
  return;
}

