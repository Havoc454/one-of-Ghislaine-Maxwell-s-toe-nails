/* 1426e1f10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1426e1f10(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  byte bVar15;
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
  
  lVar14 = *param_1;
  lVar13 = param_1[2];
  lVar2 = param_1[1];
  puStack_50 = &UNK_141c2c4ce;
  lVar10 = FUN_145009180(*(undefined4 *)(lVar14 + 0x9c));
  if (lVar10 != 0) {
    puStack_50 = &UNK_141c2c4dd;
    lVar10 = FUN_1451dc3c0(lVar10,1);
    puStack_50 = &UNK_141c2c4ec;
    lVar11 = FUN_1451dc190(uRam0000000147c31858);
    if ((lVar11 != 0) && (lVar10 == lVar11)) {
      _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
      iRam0000000147c31f64 =
           iRam000000014a94b1a4 + _DAT_14abbef40 +
           (int)((float)(iRam000000014a94aed0 - iRam000000014a94b1a4) * 3.0517578e-05 *
                (float)((uint)_DAT_146df5b88 & 0x7fff));
    }
  }
  uVar8 = *(undefined4 *)(lVar2 + 0x9c);
  puStack_50 = &UNK_141c2c507;
  cVar5 = FUN_144da28f0(uVar8);
  if (cVar5 != '\0') {
    puStack_50 = &UNK_141c2c684;
    lVar10 = FUN_145226dc0(uVar8);
    if ((lVar10 != 0) && (uVar9 = *(uint *)(lVar10 + 0x660), uVar9 != 0x1ffff)) {
      uVar1 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar9 & 0x1ffff) * 4);
      if (((~uVar1 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
         (((uVar1 & 0x7fe0000) == (uVar9 & 0xfffe0000) && (*_DAT_14abb6918 != 0)))) {
        puStack_50 = &UNK_141c2c6f6;
        FUN_142d4f320(lVar2,*_DAT_14abb6918 +
                            (ulonglong)((uVar9 & 0x1ffff) * (int)_DAT_14abb6918[1]),lVar14,0);
      }
    }
  }
  puStack_50 = &UNK_141c2c51e;
  cVar5 = FUN_144ead9e0(*(undefined4 *)(*(longlong *)(lVar2 + 0x20) + 0x264));
  uVar8 = *(undefined4 *)(lVar14 + 0x9c);
  if (cVar5 == '\0') {
    puStack_50 = &UNK_141c2c602;
    uVar9 = FUN_144e238f0();
    puStack_50 = &UNK_141c2c60d;
    cVar5 = FUN_1407d1880(uVar8,uVar9 ^ 1);
    if (cVar5 == '\0') {
      return;
    }
    puStack_40 = &UNK_14591a3f7;
    cVar5 = JumpTo_144e52860_144e52850(*(undefined4 *)(lVar14 + 0x9c));
    if (cVar5 == '\0') {
      return;
    }
    puStack_40 = &UNK_14591a40d;
    cVar5 = JumpTo_144ed25e0_144ed25d0(*(undefined4 *)(lVar2 + 0x9c));
    if (cVar5 != '\0') {
      puStack_40 = &UNK_142d500e8;
      lVar13 = FUN_144f03110(*(undefined4 *)(lVar2 + 0x9c));
      if (lVar13 != 0) {
        puStack_40 = &UNK_142d500f6;
        lVar13 = FUN_14296bb30(*(undefined8 *)(lVar13 + 8));
        if (lVar13 != 0) {
          puStack_40 = &UNK_142d50109;
          lVar10 = FUN_144f3aef0(*(undefined4 *)(lVar13 + 0x9c));
          if (lVar10 != 0) {
            puStack_40 = &UNK_142d5011f;
            uVar8 = FUN_1450e52e0(lVar10 + 0x10,0x41);
            puStack_40 = &UNK_142d50126;
            uVar9 = FUN_144dc06c0(uVar8);
            if (uVar9 < uRam000000014a94b498) {
              lVar10 = FUN_140a60af0(lVar13);
              if ((lVar10 != 0) &&
                 (plVar12 = (longlong *)FUN_1406d1370(uRam000000014ab739c0),
                 plVar12 != (longlong *)0x0)) {
                FUN_1459d6cd0(&uStack_228);
                plVar3 = *(longlong **)((ulonglong)*(byte *)(lVar14 + 0x30) * 8 + 0x14abbe7c0);
                uVar9 = (uint)((ulonglong)(lVar14 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) &
                        0x1ffff;
                uStack_1f0 = (*(byte *)(lVar14 + 0x30) & 0x1f) << 0x11 | uVar9 |
                             (*(uint *)(plVar3[5] + (ulonglong)uVar9 * 4) & 0x7fe0000) << 5;
                plVar3 = *(longlong **)((ulonglong)*(byte *)(lVar2 + 0x30) * 8 + 0x14abbe7c0);
                uVar9 = (uint)((ulonglong)(lVar2 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) &
                        0x1ffff;
                uStack_1ec = (*(byte *)(lVar2 + 0x30) & 0x1f) << 0x11 | uVar9 |
                             (*(uint *)(plVar3[5] + (ulonglong)uVar9 * 4) & 0x7fe0000) << 5;
                uStack_f8 = 0x3780e306;
                uStack_218._0_7_ = CONCAT16(1,(undefined6)uStack_218);
                uStack_48 = 0;
                lStack_58 = lVar13;
                (**(code **)(*plVar12 + 0x10))(plVar12);
                cVar5 = FUN_145727900(uRam000000014a94b4fc);
                if ((cVar5 == '\0') ||
                   ((iRam0000000147c31fd8 != 0 && (cVar5 = FUN_144db7770(), cVar5 == '\0')))) {
                  FUN_140364880(plVar12 + 2);
                }
                else {
                  FUN_1459d6cd0(auStack_418);
                  plVar3 = *(longlong **)((ulonglong)*(byte *)(lVar2 + 0x30) * 8 + 0x14abbe7c0);
                  uVar9 = (uint)((ulonglong)(lVar2 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) &
                          0x1ffff;
                  uStack_3dc = (*(byte *)(lVar2 + 0x30) & 0x1f) << 0x11 | uVar9 |
                               (*(uint *)(plVar3[5] + (ulonglong)uVar9 * 4) & 0x7fe0000) << 5;
                  plVar3 = *(longlong **)((ulonglong)*(byte *)(lVar13 + 0x30) * 8 + 0x14abbe7c0);
                  uVar9 = (uint)((ulonglong)(lVar13 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) &
                          0x1ffff;
                  uStack_3e0 = (*(byte *)(lVar13 + 0x30) & 0x1f) << 0x11 | uVar9 |
                               (*(uint *)(plVar3[5] + (ulonglong)uVar9 * 4) & 0x7fe0000) << 5;
                  uStack_240 = 0xfa;
                  uStack_238 = 0;
                  uStack_2e8 = 0x3aaf3ae3;
                  lStack_248 = lVar14;
                  (**(code **)(*plVar12 + 0x10))(plVar12,auStack_418);
                  ReleaseGameString(&GStack_2f8);
                  if ((sStack_336 != 0) && (lStack_340 != 0)) {
                    FreeGameMemory();
                  }
                  iVar7 = FUN_140364880(plVar12 + 2);
                  if (iVar7 != 0) {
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
      cVar5 = FUN_145727900(uRam000000014a94b4f8);
      if (cVar5 != '\0') {
        if (iRam0000000147c31fd0 != 0) {
          puStack_210 = &UNK_142d50694;
          cVar5 = FUN_144db7770();
          if (cVar5 == '\0') {
            return;
          }
        }
        puStack_210 = &UNK_142d506a9;
        FUN_1407d1e30(auStack_1e8);
        plVar12 = *(longlong **)((ulonglong)*(byte *)(lVar2 + 0x30) * 8 + 0x14abbe7c0);
        uVar9 = (uint)((ulonglong)(lVar2 - *plVar12) / (ulonglong)*(uint *)(plVar12 + 1)) & 0x1ffff;
        uStack_1b0 = (*(byte *)(lVar2 + 0x30) & 0x1f) << 0x11 | uVar9 |
                     (*(uint *)(plVar12[5] + (ulonglong)uVar9 * 4) & 0x7fe0000) << 5;
        uStack_b8 = 0xda3678e2;
        puStack_210 = &UNK_142d50701;
        cVar5 = FUN_141774370(lVar14,auStack_1e8,0);
        if (cVar5 != '\0') {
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
    uVar8 = *(undefined4 *)(lVar14 + 0x9c);
    puStack_260 = &UNK_142d50187;
    lVar13 = FUN_144ff0ce0(uVar8);
    if ((lVar13 == 0) || (*(char *)(lVar13 + 0x20) == '\0')) {
      puStack_260 = &UNK_142d501a5;
      cVar5 = FUN_1452e9040(uRam0000000147c31fd4);
      if (cVar5 != '\0') {
        puStack_260 = &UNK_142d501b9;
        iVar7 = FUN_1404c2d80(uVar8,0x45);
        if (uRam0000000146a1bfa4 != 0x1ffff) {
          uVar9 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uRam0000000146a1bfa4 & 0x1ffff) * 4);
          if ((((~uVar9 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
              ((uVar9 & 0x7fe0000) == (uRam0000000146a1bfa4 & 0xfffe0000))) &&
             (*_DAT_14abb6918 != 0)) {
            lVar13 = 0;
            bVar4 = false;
            if (iVar7 == 0) {
              cVar5 = '\0';
              goto code_r0x000142d5031c;
            }
            cVar5 = '\0';
            if (*_DAT_14abb6918 +
                (ulonglong)((uRam0000000146a1bfa4 & 0x1ffff) * (int)_DAT_14abb6918[1]) == lVar2)
            goto code_r0x000142d5031c;
            puStack_260 = &UNK_142d50241;
            uVar9 = FUN_144dc06c0(iVar7);
            if (uVar9 < 3000) {
              uStack_218 = *(undefined8 *)(lVar14 + 0x70);
              puStack_210 = *(undefined **)(lVar14 + 0x78);
              puStack_260 = &UNK_142d5026a;
              lVar13 = FUN_142d50560(&uStack_218,*(undefined4 *)(lVar14 + 0x9c),&cStack_229);
              if (lVar13 != 0) {
                puStack_260 = &UNK_142d50283;
                FUN_1407d1e30(auStack_208);
                plVar12 = *(longlong **)((ulonglong)*(byte *)(lVar14 + 0x30) * 8 + 0x14abbe7c0);
                uVar9 = (uint)((ulonglong)(lVar14 - *plVar12) / (ulonglong)*(uint *)(plVar12 + 1)) &
                        0x1ffff;
                uStack_1d0 = (*(byte *)(lVar14 + 0x30) & 0x1f) << 0x11 | uVar9 |
                             (*(uint *)(plVar12[5] + (ulonglong)uVar9 * 4) & 0x7fe0000) << 5;
                GStack_d8.inlineStorage.bytes[0] = -0xf;
                GStack_d8.inlineStorage.bytes[1] = '\x01';
                GStack_d8.inlineStorage.bytes[2] = 'v';
                GStack_d8.inlineStorage.bytes[3] = 'w';
                uStack_1f6 = 1;
                puStack_260 = &UNK_142d502e2;
                cVar5 = FUN_141774370(lVar13,auStack_208,0);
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
    cVar5 = '\0';
    lVar13 = 0;
code_r0x000142d5031c:
    puStack_260 = &UNK_142d5032c;
    FUN_140dd3000(*(undefined4 *)(lVar14 + 0x9c));
    uRam0000000146a1bfa4 =
         (uint)((ulonglong)(lVar2 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) &
         0x1ffff;
    uRam0000000146a1bfa4 =
         *(uint *)(_DAT_14abb6918[5] + (ulonglong)uRam0000000146a1bfa4 * 4) & 0xfffe0000 |
         uRam0000000146a1bfa4;
    if (cVar5 == '\0') {
      if (bVar4) {
        puStack_260 = &UNK_142d503ab;
        cVar5 = FUN_1452e9040(iRam0000000147c31fd0);
        if (cVar5 != '\0') {
          puStack_260 = &UNK_142d503be;
          lVar10 = FUN_1451e6790(*(undefined4 *)(lVar2 + 0x9c));
          if (lVar10 != 0) {
            puStack_260 = &UNK_142d503d3;
            cVar5 = FUN_140b7d940(lVar10 + 0x38);
            if (cVar5 != '\0') {
              puStack_260 = &UNK_142d503ee;
              uVar9 = FUN_1452f70d0(*(undefined4 *)(lVar10 + 0x38),*(undefined4 *)(lVar10 + 0x3c),0,
                                    0);
              if ((uVar9 < 7) && ((0x58U >> (uVar9 & 0x1f) & 1) != 0)) {
                if (cStack_229 == '\0') {
                  uStack_228 = *(undefined8 *)(lVar14 + 0x70);
                  puStack_220 = *(undefined **)(lVar14 + 0x78);
                  puStack_260 = &UNK_142d5042a;
                  lVar13 = FUN_142d50560(&uStack_228,*(undefined4 *)(lVar14 + 0x9c),&cStack_229);
                }
                puStack_260 = &UNK_142d5043a;
                cVar5 = FUN_14277f770(lVar2);
                puStack_260 = &UNK_142d50449;
                FUN_1407d1e30(auStack_208);
                uStack_1f6 = 1;
                if (lVar13 == 0) {
                  plVar12 = *(longlong **)((ulonglong)*(byte *)(lVar2 + 0x30) * 8 + 0x14abbe7c0);
                  uVar8._0_1_ = -0x74;
                  uVar8._1_1_ = 'G';
                  uVar8._2_1_ = -0x3c;
                  uVar8._3_1_ = 'I';
                  uStack_1d0 = (uint)((ulonglong)(lVar2 - *plVar12) /
                                     (ulonglong)*(uint *)(plVar12 + 1)) & 0x1ffff;
                  uVar9 = *(uint *)(plVar12[5] + (ulonglong)uStack_1d0 * 4);
                  uStack_1d0 = (*(byte *)(lVar2 + 0x30) & 0x1f) << 0x11 | uStack_1d0;
                  GStack_d8.inlineStorage.bytes[0] = 'F';
                  GStack_d8.inlineStorage.bytes[1] = -0x10;
                  GStack_d8.inlineStorage.bytes[2] = -0x2d;
                  GStack_d8.inlineStorage.bytes[3] = -0x2f;
                }
                else {
                  plVar12 = *(longlong **)((ulonglong)*(byte *)(lVar14 + 0x30) * 8 + 0x14abbe7c0);
                  uVar8._0_1_ = -0x29;
                  uVar8._1_1_ = -0x34;
                  uVar8._2_1_ = 'Q';
                  uVar8._3_1_ = '6';
                  uStack_1d0 = (uint)((ulonglong)(lVar14 - *plVar12) /
                                     (ulonglong)*(uint *)(plVar12 + 1)) & 0x1ffff;
                  uVar9 = *(uint *)(plVar12[5] + (ulonglong)uStack_1d0 * 4);
                  uStack_1d0 = (*(byte *)(lVar14 + 0x30) & 0x1f) << 0x11 | uStack_1d0;
                  GStack_d8.inlineStorage.bytes[0] = -0x3d;
                  GStack_d8.inlineStorage.bytes[1] = -0x4f;
                  GStack_d8.inlineStorage.bytes[2] = '1';
                  GStack_d8.inlineStorage.bytes[3] = -0x30;
                  lVar14 = lVar13;
                }
                uStack_1d0 = uStack_1d0 | (uVar9 & 0x7fe0000) << 5;
                if (cVar5 != '\0') {
                  GStack_d8.inlineStorage.bytes._0_4_ = uVar8;
                }
                puStack_260 = &UNK_142d504fd;
                cVar5 = FUN_141774370(lVar14,auStack_208,0);
                if (cVar5 != '\0') {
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
  cVar5 = FUN_1407d1880(uVar8,1);
  if (cVar5 == '\0') {
    return;
  }
  puStack_50 = &UNK_141c2c543;
  cVar5 = FUN_14534c870(lVar2);
  if (cVar5 == '\0') {
    puStack_50 = &UNK_141c2c551;
    lVar10 = FUN_140a60b10(lVar14,0);
    if (lVar10 != 0) {
      puStack_50 = &UNK_141c2c564;
      lVar11 = FUN_144f20050(*(undefined4 *)(lVar10 + 0x9c));
      if (lVar11 != 0) {
        puStack_50 = &UNK_141c2c574;
        lVar11 = FUN_144ffa120(lVar11,lVar2);
        if (((lVar11 != 0) && ((*(byte *)(lVar11 + 0x215) & 2) != 0)) &&
           (*(int *)(lVar11 + 0x208) < 3)) {
          puStack_50 = &UNK_141c2c650;
          cVar5 = FUN_142d50a60(lVar10,lVar14);
          if (cVar5 != '\0') {
            return;
          }
        }
      }
    }
  }
  uVar8 = *(undefined4 *)(lVar2 + 0x9c);
  puStack_50 = &UNK_141c2c58a;
  lVar10 = FUN_144f013e0(uVar8);
  puStack_50 = &UNK_141c2c594;
  cVar5 = FUN_141c2c7e0(uVar8);
  cVar6 = '\x01';
  if (cVar5 == '\0') {
    puStack_50 = &UNK_141c2c5a6;
    cVar5 = FUN_141c2c840(lVar14,lVar2);
    if (cVar5 == '\0') {
      puStack_50 = &UNK_141c2c5b5;
      cVar6 = FUN_141c2c780(lVar14,lVar2);
    }
  }
  if (lVar10 == 0) {
    bVar15 = 0;
  }
  else {
    bVar15 = *(byte *)(lVar10 + 0x5a1) & 1;
  }
  puStack_50 = &UNK_141c2c5d2;
  cVar5 = JumpTo_144e52860_144e52850(*(undefined4 *)(lVar14 + 0x9c));
  if ((cVar5 != '\0') && (cVar6 != '\0' || bVar15 != 0)) {
    puStack_50 = &UNK_141c2c766;
    cVar5 = FUN_142d4e460(lVar14,lVar2);
    if (bVar15 != 0 || cVar5 != '\0') {
      return;
    }
  }
  puStack_50 = &UNK_141c2c5ea;
  cVar5 = FUN_1407d1970(lVar14,lVar2);
  if (cVar5 != '\x01' || (char)lVar13 != '\0') {
    return;
  }
  puStack_50 = &UNK_141c2c664;
  cVar5 = FUN_1450a0e20(lVar14,0);
  if (cVar5 == '\0') {
    return;
  }
  puStack_220 = &UNK_14591a44f;
  AcquireRecursiveGameLock(0x149298b98);
  puStack_220 = &UNK_14591a45a;
  cVar5 = FUN_144e238f0(*(undefined4 *)(lVar2 + 0x9c));
  if (cVar5 != '\0') {
    puStack_220 = &UNK_14591a5bb;
    cVar6 = FUN_144ef6160(lVar14);
    if (cVar6 != '\0') goto code_r0x00014591a598;
  }
  puStack_220 = &UNK_14591a46e;
  lVar13 = FUN_140fbd5d0(lVar14,0);
  puStack_220 = &UNK_14591a47c;
  lVar10 = FUN_144f3aef0(*(undefined4 *)(lVar14 + 0x9c));
  if (lVar10 != 0) {
    puStack_220 = &UNK_14591a499;
    uVar8 = FUN_1450e52e0(lVar10 + 0x10);
    puStack_220 = &UNK_14591a4a0;
    uVar9 = FUN_144dc06c0(uVar8);
    if (uRam000000014a94b314 < uVar9) {
      puStack_220 = &UNK_14591a4b6;
      FUN_1407d1e30(auStack_1f8);
      if (lVar13 == 0) {
        uStack_1c0 = 0x1ffff;
      }
      else {
        plVar12 = *(longlong **)((ulonglong)*(byte *)(lVar13 + 0x30) * 8 + 0x14abbe7c0);
        uVar9 = (uint)((ulonglong)(lVar13 - *plVar12) / (ulonglong)*(uint *)(plVar12 + 1)) & 0x1ffff
        ;
        uStack_1c0 = (*(byte *)(lVar13 + 0x30) & 0x1f) << 0x11 | uVar9 |
                     (*(uint *)(plVar12[5] + (ulonglong)uVar9 * 4) & 0x7fe0000) << 5;
      }
      plVar12 = *(longlong **)((ulonglong)*(byte *)(lVar2 + 0x30) * 8 + 0x14abbe7c0);
      uVar9 = (uint)((ulonglong)(lVar2 - *plVar12) / (ulonglong)*(uint *)(plVar12 + 1)) & 0x1ffff;
      uStack_1bc = (*(byte *)(lVar2 + 0x30) & 0x1f) << 0x11 | uVar9 |
                   (*(uint *)(plVar12[5] + (ulonglong)uVar9 * 4) & 0x7fe0000) << 5;
      GStack_c8.inlineStorage.bytes[0] = -0x6d;
      GStack_c8.inlineStorage.bytes[1] = '\x18';
      GStack_c8.inlineStorage.bytes[2] = -0x79;
      GStack_c8.inlineStorage.bytes[3] = 'y';
      if (cVar5 != '\0') {
        puStack_220 = &UNK_14591a5da;
        lVar11 = JumpTo_145311f50_145311e50(*(undefined4 *)(lVar14 + 0x9c));
        if ((lVar11 != 0) && (*(short *)(lVar11 + 0x2d8) == 1)) {
          puStack_220 = &UNK_14591a5fc;
          lVar11 = FUN_1451d0260(lVar11,lVar2);
          if (lVar11 != 0) {
            GStack_c8.inlineStorage.bytes[0] = -4;
            GStack_c8.inlineStorage.bytes[1] = 'l';
            GStack_c8.inlineStorage.bytes[2] = -0x12;
            GStack_c8.inlineStorage.bytes[3] = '&';
          }
        }
      }
      puStack_220 = &UNK_14591a561;
      cVar5 = FUN_141774370(lVar14,auStack_1f8,0);
      if (cVar5 != '\0') {
        puStack_220 = &UNK_14591a629;
        FUN_145478af0(lVar10 + 0x10,0xae,_DAT_14abbef40);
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
  if (lVar13 != 0) {
    puStack_220 = &UNK_14591a598;
    FUN_141c2c8a0(lVar13,lVar14,lVar2);
  }
code_r0x00014591a598:
  puStack_220 = &UNK_14591a5a4;
  FUN_144d9dab0(0x149298b98);
  return;
}

