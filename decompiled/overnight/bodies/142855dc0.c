/* 142855dc0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141a60593) */
/* WARNING: Removing unreachable block (ram,0x000141a6059b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142855dc0(uint *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  ushort uVar3;
  undefined1 auVar4 [32];
  byte bVar5;
  char cVar6;
  short sVar7;
  uint uVar8;
  undefined4 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint uVar19;
  uint auStack_198 [2];
  longlong lStack_190;
  uint uStack_184;
  uint *puStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined1 auStack_108 [72];
  undefined4 uStack_c0;
  undefined8 uStack_b0;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined *puStack_60;
  undefined4 uStack_38;
  uint uStack_34;
  
  uVar8 = *param_1;
  if (uVar8 == 0x1ffff) {
    lVar17 = 0;
  }
  else {
    uVar19 = *(uint *)(_DAT_14a9ec8f0[5] + (ulonglong)(uVar8 & 0x1ffff) * 4);
    lVar17 = 0;
    if (((uVar8 ^ uVar19) < 0x20000) &&
       ((uVar19 & *(uint *)(_DAT_14a9ec8f0 + 6)) == *(uint *)(_DAT_14a9ec8f0 + 6))) {
      lVar17 = (ulonglong)((uVar8 & 0x1ffff) * (int)_DAT_14a9ec8f0[1]) + *_DAT_14a9ec8f0;
    }
  }
  uVar8 = param_1[1];
  if (uVar8 == 0x1ffff) {
    return;
  }
  uVar19 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar8 & 0x1ffff) * 4);
  if ((~uVar19 & *(uint *)(_DAT_14abbe8c8 + 6)) != 0) {
    return;
  }
  if ((uVar19 & 0x7fe0000) != (uVar8 & 0xfffe0000)) {
    return;
  }
  if (*_DAT_14abbe8c8 == 0 || lVar17 == 0) {
    return;
  }
  lVar17 = *(longlong *)(lVar17 + 0x40);
  if (lVar17 == 0) {
    return;
  }
  lVar16 = *_DAT_14abbe8c8 + (ulonglong)((uVar8 & 0x1ffff) * (int)_DAT_14abbe8c8[1]);
  lVar10 = *(longlong *)(lVar17 + 0xb0);
  if (lVar10 == lVar16) {
    return;
  }
  if ((lVar10 != 0) && ((*(uint *)(lVar10 + 0xe8) & 0x3c0000) == 0x100000)) {
    if (*(int *)(lVar17 + 0x30) == 2) {
      puStack_60 = &UNK_1416fddc0;
      lVar10 = FUN_1408a1820(*(undefined4 *)(lVar10 + 0x9c));
      if (lVar10 != 0) {
        puStack_60 = &UNK_1416fddcd;
        FUN_1416fe050(lVar10);
      }
    }
    else if (*(int *)(lVar17 + 0x30) == 1) {
      puStack_60 = &UNK_1416fde7d;
      lVar10 = FUN_141b46bf0();
      if (lVar10 != 0) {
        do {
          uVar9 = *(undefined4 *)(lVar10 + 0x9c);
          puStack_60 = &UNK_1416fde96;
          lVar12 = FUN_1408a1820(uVar9);
          if (lVar12 != 0) {
            puStack_60 = &UNK_1416fdea3;
            FUN_1416fe050(lVar12);
            uVar9 = *(undefined4 *)(lVar10 + 0x9c);
          }
          puStack_60 = &UNK_1416fdeb0;
          lVar10 = FUN_144e2a320(uVar9);
        } while ((lVar10 != 0) && (lVar10 = *(longlong *)(lVar10 + 0x28), lVar10 != 0));
      }
    }
  }
  plVar1 = (longlong *)(lVar17 + 0xb0);
  puStack_60 = &UNK_1416fdde1;
  lVar10 = FUN_144fdec90(*(undefined8 *)(*(longlong *)(lVar17 + 0x20) + 0x38));
  if (lVar10 != 0) {
    if (lVar16 == 0) {
      puStack_60 = &UNK_1416fde3d;
      lVar10 = FUN_144dd7540(*(undefined4 *)(lVar10 + 0x9c));
    }
    else {
      puStack_60 = &UNK_1416fe025;
      lVar10 = FUN_141b61240(lVar10);
    }
    if ((lVar10 != 0) && (*plVar1 == *(longlong *)(lVar10 + 0x898))) {
      if ((*(longlong *)(lVar10 + 0x898) != 0) && ((*(uint *)(lVar10 + 0x10) & 0x20) != 0)) {
        puStack_60 = &UNK_1416fe03f;
        FUN_14078d0c0(lVar10,0x400000010);
      }
      puStack_60 = &UNK_1416fde6a;
      FUN_1414ab410(lVar10,lVar16);
    }
  }
  puStack_60 = &UNK_1416fddf1;
  FUN_14546b690(plVar1);
  if (*(longlong *)(lVar17 + 0xc0) != 0) {
    puStack_60 = &UNK_1416fdeda;
    AcquireRecursiveGameLock(0x14abbf350);
    if (*(longlong *)(lVar17 + 0xc0) != 0) {
      puStack_60 = &UNK_1416fdeea;
      FUN_1452dfd90();
    }
    *(longlong *)(lVar17 + 0xc0) = 0;
    puStack_60 = &UNK_1416fdefd;
    FUN_144d9dab0(0x14abbf350);
  }
  lVar10 = *plVar1;
  if (lVar10 != 0) {
    iVar15 = 2 - (uint)((byte)(*(char *)(lVar10 + 0xfa) - 0xcU) < 3);
    *(int *)(lVar17 + 0x30) = iVar15;
    *(undefined4 *)(lVar17 + 0x3c) = 0x3fffff;
    *(undefined4 *)(lVar17 + 0x4c) = 0;
    if (*(longlong *)(lVar17 + 0x50) != 0) {
      puStack_60 = &UNK_1416fdf35;
      FreeGameMemory();
      iVar15 = *(int *)(lVar17 + 0x30);
      lVar10 = *(longlong *)(lVar17 + 0xb0);
    }
    *(undefined8 *)(lVar17 + 0x50) = 0;
    *(undefined4 *)(lVar17 + 0x48) = 0;
    *(undefined1 *)(lVar17 + 0x38) = 0xff;
    if (iVar15 == 2) {
      *(undefined4 *)(lVar17 + 0x3c) = *(undefined4 *)(*(longlong *)(lVar10 + 0x20) + 0x5c);
      return;
    }
    puStack_60 = &UNK_1416fdf79;
    lVar10 = FUN_144db6340(*(undefined4 *)(lVar10 + 0x9c));
    uVar18 = (ulonglong)*(byte *)(lVar10 + 0x18);
    *(byte *)(lVar17 + 0x38) = *(byte *)(lVar10 + 0x18);
    if (uVar18 == 0xff) {
      return;
    }
    if (*(short *)(lRam000000014a4a03d0 + 0x28 + uVar18 * 0x48) == 0) {
      return;
    }
    plVar1 = (longlong *)(lRam000000014a4a03d0 + 0x20 + uVar18 * 0x48);
    puStack_60 = &UNK_1416fdfab;
    FUN_140c10e10(lVar17 + 0x48);
    uVar3 = *(ushort *)(plVar1 + 1);
    if (uVar3 == 0) {
      return;
    }
    lVar10 = *plVar1;
    lVar16 = 0;
    do {
      _uStack_38 = CONCAT44(0x3fffff,uStack_38);
      puStack_60 = &UNK_1416fdfdd;
      FUN_1400bf810(*(undefined8 *)(lVar10 + lVar16),&uStack_34,0);
      if ((~uStack_34 & 0x3fffff) != 0) {
        uVar8 = *(uint *)(lVar17 + 0x4c);
        lVar12 = *(longlong *)(lVar17 + 0x50);
        *(uint *)(lVar17 + 0x4c) = uVar8 + 1;
        if (lVar12 != 0) {
          *(undefined4 *)(lVar12 + (ulonglong)uVar8 * 4) = 0x3fffff;
        }
        *(uint *)(lVar12 + (ulonglong)uVar8 * 4) = uStack_34;
      }
      lVar16 = lVar16 + 0x28;
    } while ((ulonglong)uVar3 * 0x28 != lVar16);
    return;
  }
  puStack_60 = &UNK_1416fde13;
  FUN_1413b17e0(lVar17);
  *(undefined8 *)(lVar17 + 0x98) = 0xffffffffffffffff;
  *(undefined8 *)(lVar17 + 0xa0) = 0xffffffff003fffff;
  *(undefined4 *)(lVar17 + 0xa8) = 0xffffffff;
  *(byte *)(lVar17 + 0x105) = *(byte *)(lVar17 + 0x105) & 0xef;
  *(undefined4 *)(lVar17 + 0x34) = 2;
  *(undefined1 *)(lVar17 + 0x39) = 0xff;
  *(undefined4 *)(lVar17 + 0x80) = 0x3fffff;
  *(undefined4 *)(lVar17 + 0x8c) = 0;
  if (*(longlong *)(lVar17 + 0x90) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(lVar17 + 0x90) = 0;
  *(undefined4 *)(lVar17 + 0x88) = 0;
  lVar10 = *(longlong *)(*(longlong *)(lVar17 + 0x20) + 0x50);
  lVar16 = *(longlong *)(lVar10 + 0x20);
  iVar15 = *(int *)(lVar10 + 0x28);
  iVar13 = *(int *)(lVar10 + 0x104);
  if (iVar13 == 0) {
    iVar13 = *(int *)(lVar10 + 0x30);
  }
  else {
    if (*(int *)(lVar17 + 0x13c) < 0) {
      _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
      *(uint *)(lVar17 + 0x13c) = (uint)_DAT_146df5b88 & 0x7fff;
    }
    if (iVar13 == 1) {
      iVar13 = **(int **)(lVar10 + 0x108);
    }
    else {
      Call_144e52400_144e523e0(auStack_108);
      iVar13 = *(int *)(*(longlong *)(lVar10 + 0x108) +
                       ((longlong)
                        (ulonglong)(auStack_108._4_4_ + auStack_108._0_4_ * 0x5cdcfaa7 & 0x7fffffff)
                        % (longlong)*(int *)(lVar10 + 0x104) & 0xffffffffU) * 4);
    }
  }
  lVar12 = lRam000000014a9ec8e0;
  puStack_180 = (uint *)(lVar17 + 0x80);
  if (lVar16 == 0) {
    if (iVar15 == 0) {
      if (iVar13 != 0) {
        if (*(int *)(lVar17 + 0x13c) < 0) {
          _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
          *(uint *)(lVar17 + 0x13c) = (uint)_DAT_146df5b88 & 0x7fff;
        }
        *(undefined4 *)(lVar17 + 0x34) = 1;
        bVar5 = FUN_1407957a0(iVar13);
        *(byte *)(lVar17 + 0x39) = bVar5;
        if (bVar5 == 0xff) goto code_r0x000141a60537;
        plVar1 = (longlong *)(lRam000000014a4a03d0 + 0x20 + (ulonglong)bVar5 * 0x48);
        uVar3 = *(ushort *)(plVar1 + 1);
        if (uVar3 == 0) {
          uVar3 = 0;
          uVar8 = 0;
        }
        else {
          uVar11 = AllocateGameMemoryAligned(4,(uint)uVar3 * 4);
          if ((ulonglong)*(uint *)(lVar17 + 0x8c) != 0) {
            Import_memcpy_145f40560
                      (uVar11,*(undefined8 *)(lVar17 + 0x90),
                       (ulonglong)*(uint *)(lVar17 + 0x8c) << 2);
          }
          if (*(longlong *)(lVar17 + 0x90) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar17 + 0x90) = uVar11;
          *(uint *)(lVar17 + 0x88) = (uint)uVar3;
          uVar3 = *(ushort *)(plVar1 + 1);
          uVar8 = (uint)uVar3;
        }
        uVar19 = (uint)uVar3;
        *(undefined4 *)(lVar17 + 0x144) = 0;
        if (*(uint *)(lVar17 + 0x140) < uVar19) {
          uVar11 = AllocateGameMemoryAligned(4,uVar8 * 0x48);
          if ((ulonglong)*(uint *)(lVar17 + 0x144) != 0) {
            Import_memcpy_145f40560
                      (uVar11,*(undefined8 *)(lVar17 + 0x148),
                       (ulonglong)*(uint *)(lVar17 + 0x144) * 0x48);
          }
          if (*(longlong *)(lVar17 + 0x148) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar17 + 0x148) = uVar11;
          *(uint *)(lVar17 + 0x140) = uVar19;
          uVar8 = (uint)*(ushort *)(plVar1 + 1);
          uVar19 = (uint)*(ushort *)(plVar1 + 1);
        }
        sVar7 = (short)uVar8;
        *(undefined4 *)(lVar17 + 0x154) = 0;
        if (*(uint *)(lVar17 + 0x150) < uVar19) {
          uVar11 = AllocateGameMemoryAligned(4,uVar8 << 2);
          if ((ulonglong)*(uint *)(lVar17 + 0x154) != 0) {
            Import_memcpy_145f40560
                      (uVar11,*(undefined8 *)(lVar17 + 0x158),
                       (ulonglong)*(uint *)(lVar17 + 0x154) << 2);
          }
          if (*(longlong *)(lVar17 + 0x158) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar17 + 0x158) = uVar11;
          *(uint *)(lVar17 + 0x150) = uVar19;
          sVar7 = (short)plVar1[1];
        }
        if (sVar7 != 0) {
          lVar16 = 8;
          uVar18 = 0;
          uStack_128 = 0xffffffff00000000;
          uStack_120 = 0xffffffff00000000;
          uStack_118 = 0xffffffff00000000;
          uStack_110 = 0xffffffff00000000;
          do {
            lVar12 = *plVar1;
            auStack_198[0] = 0x3fffff;
            FUN_1400bf810(*(undefined8 *)(lVar12 + -8 + lVar16),auStack_198,0);
            if (*(int *)(lVar12 + lVar16) != 0) {
              uStack_184 = 0x3fffff;
              uStack_178 = uStack_128;
              uStack_170 = uStack_120;
              uStack_168 = uStack_118;
              uStack_160 = uStack_110;
              uStack_158 = uStack_128;
              uStack_150 = uStack_120;
              uStack_148 = uStack_118;
              uStack_140 = uStack_110;
              uStack_138 = 0xffffffff00000000;
              FUN_145155ab0(auStack_108);
              cVar6 = FUN_143118cf0(*(undefined4 *)(lVar12 + lVar16),
                                    *(int *)(lVar17 + 0x13c) + (int)uVar18,&uStack_178,&uStack_184,
                                    auStack_108);
              if (cVar6 != '\0') {
                auStack_198[0] = uStack_184;
                uVar8 = *(uint *)(lVar17 + 0x144);
                if (uVar8 == *(uint *)(lVar17 + 0x140)) {
                  uVar19 = uVar8 >> 1;
                  if (uVar8 < 2) {
                    uVar19 = 1;
                  }
                  lVar12 = AllocateGameMemoryAligned(4,(ulonglong)(uVar19 + uVar8) * 0x48);
                  if (*(int *)(lVar17 + 0x144) != 0) {
                    lStack_190 = lVar12;
                    Import_memcpy_145f40560(lVar12,*(undefined8 *)(lVar17 + 0x148));
                    lVar12 = lStack_190;
                  }
                  if (*(longlong *)(lVar17 + 0x148) != 0) {
                    lStack_190 = lVar12;
                    FreeGameMemory();
                    lVar12 = lStack_190;
                  }
                  *(longlong *)(lVar17 + 0x148) = lVar12;
                  *(uint *)(lVar17 + 0x140) = uVar19 + uVar8;
                  uVar8 = *(uint *)(lVar17 + 0x144);
                }
                else {
                  lVar12 = *(longlong *)(lVar17 + 0x148);
                }
                uVar14 = (ulonglong)uVar8;
                *(uint *)(lVar17 + 0x144) = uVar8 + 1;
                *(undefined8 *)(lVar12 + 0x40 + uVar14 * 0x48) = uStack_138;
                auVar4._8_8_ = uStack_150;
                auVar4._0_8_ = uStack_158;
                auVar4._16_8_ = uStack_148;
                auVar4._24_8_ = uStack_140;
                *(undefined1 (*) [32])(lVar12 + 0x20 + uVar14 * 0x48) = auVar4;
                puVar2 = (undefined8 *)(lVar12 + uVar14 * 0x48);
                *puVar2 = uStack_178;
                puVar2[1] = uStack_170;
                puVar2[2] = uStack_168;
                puVar2[3] = uStack_160;
                uVar8 = *(uint *)(lVar17 + 0x154);
                if (uVar8 == *(uint *)(lVar17 + 0x150)) {
                  uVar19 = uVar8 >> 1;
                  if (uVar8 < 2) {
                    uVar19 = 1;
                  }
                  lVar12 = AllocateGameMemoryAligned(4,(ulonglong)(uVar19 + uVar8) * 4);
                  if (*(int *)(lVar17 + 0x154) != 0) {
                    lStack_190 = lVar12;
                    Import_memcpy_145f40560(lVar12,*(undefined8 *)(lVar17 + 0x158));
                    lVar12 = lStack_190;
                  }
                  if (*(longlong *)(lVar17 + 0x158) != 0) {
                    lStack_190 = lVar12;
                    FreeGameMemory();
                    lVar12 = lStack_190;
                  }
                  *(longlong *)(lVar17 + 0x158) = lVar12;
                  *(uint *)(lVar17 + 0x150) = uVar19 + uVar8;
                  uVar8 = *(uint *)(lVar17 + 0x154);
                }
                else {
                  lVar12 = *(longlong *)(lVar17 + 0x158);
                }
                *(uint *)(lVar17 + 0x154) = uVar8 + 1;
                *(undefined4 *)(lVar12 + (ulonglong)uVar8 * 4) = uStack_c0;
              }
              uStack_9c = 0;
              if (uStack_98 != 0) {
                FreeGameMemory();
              }
              uStack_a0 = 0;
              uStack_98 = 0;
              FUN_145224170(uStack_b0);
            }
            if ((~auStack_198[0] & 0x3fffff) != 0) {
              uVar8 = *(uint *)(lVar17 + 0x8c);
              lVar12 = *(longlong *)(lVar17 + 0x90);
              *(uint *)(lVar17 + 0x8c) = uVar8 + 1;
              if (lVar12 != 0) {
                *(undefined4 *)(lVar12 + (ulonglong)uVar8 * 4) = 0x3fffff;
              }
              *(uint *)(lVar12 + (ulonglong)uVar8 * 4) = auStack_198[0];
            }
            uVar18 = uVar18 + 1;
            lVar16 = lVar16 + 0x28;
          } while (uVar18 < *(ushort *)(plVar1 + 1));
        }
      }
    }
    else {
      uVar8 = FUN_1452afef0(lRam000000014a9ec8e0,2,iVar15);
      if (-1 < (int)uVar8) {
        uVar11 = *(undefined8 *)(*(longlong *)(lVar12 + 0x90) + (ulonglong)uVar8 * 8);
        FUN_1407cdb40(auStack_108);
        uStack_98._0_6_ = CONCAT15(1,(undefined5)uStack_98);
        uStack_178 = 0;
        uStack_170 = 0;
        uStack_168 = 0;
        uStack_160 = 0;
        FUN_1406b6070(uVar11,auStack_198,&uStack_178,auStack_108);
        *(uint *)(lVar17 + 0x80) = auStack_198[0];
        *(uint *)(lVar17 + 0x98) = uVar8;
        uVar9 = FUN_140950110(uVar8,auStack_198[0],auStack_198,0);
        *(undefined4 *)(lVar17 + 0x9c) = uVar9;
      }
    }
  }
  else {
    FUN_1400bf810(lVar16,puStack_180,0);
  }
  lVar16 = lRam000000014a9ec8e0;
  if (((*(int *)(lVar17 + 0x34) == 2) && (*(int *)(lVar10 + 0x2c) != 0)) &&
     (uVar8 = FUN_1452afef0(lRam000000014a9ec8e0,2), -1 < (int)uVar8)) {
    uVar11 = *(undefined8 *)(*(longlong *)(lVar16 + 0x90) + (ulonglong)uVar8 * 8);
    FUN_1407cdb40(auStack_108);
    uStack_98._0_6_ = CONCAT15(1,(undefined5)uStack_98);
    uStack_178 = 0;
    uStack_170 = 0;
    uStack_168 = 0;
    uStack_160 = 0;
    FUN_1406b6070(uVar11,auStack_198,&uStack_178,auStack_108);
    *(uint *)(lVar17 + 0xa0) = auStack_198[0];
    *(uint *)(lVar17 + 0xa4) = uVar8;
    uVar9 = FUN_140950110(uVar8,auStack_198[0],auStack_198,0);
    *(undefined4 *)(lVar17 + 0xa8) = uVar9;
  }
code_r0x000141a60537:
  iVar15 = *(int *)(lVar17 + 0x30);
  if (iVar15 != 0) {
    if (iVar15 != *(int *)(lVar17 + 0x34)) {
      return;
    }
    if (iVar15 == 1) {
      if ((*(char *)(lVar17 + 0x38) != -1) && (*(char *)(lVar17 + 0x38) == *(char *)(lVar17 + 0x39))
         ) {
        return;
      }
    }
    else {
      if (iVar15 != 2) {
        return;
      }
      uVar8 = *(uint *)(lVar17 + 0x3c) & 0x3fffff;
      if ((uVar8 != 0x3fffff) && (uVar8 == (*puStack_180 & 0x3fffff))) {
        return;
      }
    }
  }
  FUN_1407e2850(lVar17);
  return;
}

