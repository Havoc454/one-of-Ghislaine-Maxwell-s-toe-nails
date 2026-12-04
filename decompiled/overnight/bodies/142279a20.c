/* 142279a20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142279a20(undefined8 param_1,longlong *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  short sVar17;
  ushort uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  undefined8 uVar23;
  uint *puVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  undefined4 *puVar27;
  longlong lVar28;
  longlong lVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  longlong *plVar33;
  ulonglong uVar34;
  uint uVar35;
  longlong unaff_GS_OFFSET;
  undefined1 auVar36 [16];
  undefined1 auVar37 [64];
  longlong lStack_1a0;
  undefined4 uStack_194;
  ulonglong uStack_190;
  ulonglong uStack_188;
  undefined4 auStack_180 [2];
  undefined1 auStack_178 [32];
  longlong lStack_158;
  undefined2 uStack_150;
  short sStack_14e;
  undefined4 uStack_14c;
  longlong lStack_148;
  longlong lStack_140;
  longlong lStack_138;
  int iStack_130;
  undefined4 uStack_12c;
  longlong lStack_128;
  longlong lStack_120;
  longlong lStack_118;
  longlong lStack_110;
  longlong lStack_108;
  longlong lStack_100;
  longlong lStack_f8;
  longlong lStack_f0;
  longlong lStack_e8;
  longlong lStack_e0;
  undefined8 uStack_d8;
  longlong lStack_d0;
  undefined1 uStack_c8;
  longlong *plStack_b0;
  longlong lStack_a8;
  uint uStack_a0;
  longlong lStack_98;
  uint uStack_90;
  longlong lStack_88;
  int iStack_80;
  undefined1 auStack_78 [56];
  
  sVar17 = (**(code **)(*param_2 + 0x290))();
  if (sVar17 == 0) {
    lStack_1a0 = 0;
    uStack_188 = 0;
  }
  else {
    auVar37 = ZEXT864(0);
    uVar32 = 0;
    uVar30 = 0;
    uStack_188 = 0;
    lStack_1a0 = 0;
    plStack_b0 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448);
    do {
      iVar19 = (**(code **)(*param_2 + 0x3d0))(param_2);
      uVar35 = iVar19 << 0x10 | uVar32;
      iVar19 = (**(code **)(*param_2 + 0x2c0))(param_2,uVar35);
      lVar22 = (**(code **)(*param_2 + 0x3f8))(param_2,0x14bb5ee5d9f29ca6,uVar35);
      if (lVar22 != 0) {
        uVar23 = (**(code **)(*param_2 + 0x2b8))(param_2,uVar35);
        FUN_143e5c570(uVar23,lVar22);
      }
      puVar24 = (uint *)(**(code **)(*param_2 + 0x3f8))(param_2,0x14dcda113546fb3e,uVar35);
      if (puVar24 != (uint *)0x0) {
        auStack_180[0] = (**(code **)(*param_2 + 0x2b0))(param_2,uVar35);
        lStack_158 = 0;
        uStack_150 = 0;
        sStack_14e = 0;
        FUN_143e5c7d0(&lStack_158,(ulonglong)*puVar24 + (longlong)puVar24,
                      (ulonglong)*puVar24 + (longlong)puVar24 + (ulonglong)puVar24[1] * 4);
        if (iVar19 == 0x66) {
          FUN_142bc79d0(auStack_180,&lStack_158);
        }
        else if (iVar19 == 0x46) {
          FUN_142bc8780(auStack_180,&lStack_158);
        }
        if ((sStack_14e != 0) && (lStack_158 != 0)) {
          FreeGameMemory();
        }
      }
      puVar24 = (uint *)(**(code **)(*param_2 + 0x3f8))(param_2,0x24555172ac4a2929,uVar35);
      if (puVar24 != (uint *)0x0) {
        auStack_180[0] = (**(code **)(*param_2 + 0x2b0))(param_2,uVar35);
        lStack_158 = 0;
        uStack_150 = 0;
        sStack_14e = 0;
        FUN_143e5c7d0(&lStack_158,(ulonglong)*puVar24 + (longlong)puVar24,
                      (ulonglong)*puVar24 + (longlong)puVar24 + (ulonglong)puVar24[1] * 4);
        JumpTo_142bc6e90_142bc6e80(auStack_180,&lStack_158);
        if ((sStack_14e != 0) && (lStack_158 != 0)) {
          FreeGameMemory();
        }
      }
      FUN_1428cfcc0(param_2,auStack_180);
      if ((char)auStack_180[0] == '\x01') {
        FUN_1428d0090(auStack_178,&lStack_158);
        iVar19 = iStack_130;
        if ((iStack_130 != 0 & (byte)lStack_158) == 1) {
          iVar31 = 0;
          do {
            FUN_144ec8230(&uStack_150,auStack_78,iVar31);
            puVar25 = (undefined8 *)FUN_1428d0140(auStack_78,0xec9f2cf418c9a585,0xd);
            if (puVar25 == (undefined8 *)0x0) {
              uVar23 = 0;
            }
            else {
              uVar23 = *puVar25;
            }
            FUN_1428d01f0(auStack_78,&lStack_98,0x27a16761cb4992d8);
            lStack_a8 = lStack_98;
            uStack_a0 = uStack_90 >> 3;
            if (lStack_98 == 0) {
              uStack_a0 = 0;
            }
            FUN_1423db110(uVar23,&lStack_a8);
            iVar31 = iVar31 + 1;
          } while (iVar19 != iVar31);
        }
      }
      puVar25 = (undefined8 *)(**(code **)(*param_2 + 0x3f8))(param_2,0x65b2e5cb4e21119a,uVar35);
      if (puVar25 != (undefined8 *)0x0) {
        uVar23 = (**(code **)(*param_2 + 0x2b8))(param_2,uVar35);
        FUN_143e5c820(uVar23,*(undefined1 *)(puVar25 + 1),*puVar25);
      }
      puVar24 = (uint *)(**(code **)(*param_2 + 0x3f8))(param_2,0xf87f70b45142a585,uVar35);
      if (puVar24 != (uint *)0x0) {
        uVar20 = (**(code **)(*param_2 + 0x2b0))(param_2);
        uVar21 = *(uint *)(lRam0000000149dd7c58 +
                          ((ulonglong)uVar20 % (ulonglong)uRam0000000149dd7c60) * 4);
        while (uVar21 != 0xffffffff) {
          puVar1 = (uint *)(lRam0000000149dd7c48 + (ulonglong)uVar21 * 0xc);
          if (*puVar1 == uVar20) {
            if ((puVar1[1] != 0xffffffff) && (uVar21 = puVar1[1] & 0x3fffff, uVar21 != 0x3fffff)) {
              uVar20 = uRam0000000149dd7bd4 & 0x3f;
              lStack_158 = 0;
              uStack_150 = 0;
              sStack_14e = 0;
              FUN_1416dc990(&lStack_158,(longlong)puVar24 + (ulonglong)*puVar24,
                            (longlong)puVar24 + (ulonglong)*puVar24 + (ulonglong)puVar24[1] * 4);
              FUN_1429e7ca0(uVar20 << 0x16 | uVar21,&lStack_158);
              if ((sStack_14e != 0) && (lStack_158 != 0)) {
                FreeGameMemory();
              }
            }
            break;
          }
          uVar21 = puVar1[2];
        }
      }
      lVar22 = (**(code **)(*param_2 + 0x3f8))(param_2,0x354d34a2f99040d1,uVar35);
      if (lVar22 != 0) {
        uVar23 = (**(code **)(*param_2 + 0x2b8))(param_2,uVar35);
        FUN_143e5ca90(uVar23,lVar22);
      }
      FUN_1428cfdb0(param_2,auStack_180,0xf07b5f1820ea0b48,uVar35);
      if ((char)auStack_180[0] == '\x01') {
        uVar23 = (**(code **)(*param_2 + 0x2b8))(param_2,uVar35);
        uVar26 = (**(code **)(*param_2 + 0x3f8))(param_2,0xeacdfb5a68c99445,uVar35);
        puVar27 = (undefined4 *)(**(code **)(*param_2 + 0x3f8))(param_2,0xea2e64902a50e4b8,uVar35);
        FUN_1423d14c0(&lStack_158,uVar23,auStack_178,uVar26,puVar27);
        if (puVar27 == (undefined4 *)0x0) {
          uStack_194 = 0;
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          if (*plStack_b0 == 0) {
            uStack_194 = 0;
          }
        }
        else {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          uStack_194 = *puVar27;
        }
        FUN_143e5cb50(&lStack_158,&uStack_194);
        uStack_d8 = uStack_d8 & 0xffffffff;
        if (lStack_d0 != 0) {
          FreeGameMemory();
        }
        uStack_d8 = uStack_d8 & 0xffffffff00000000;
        lStack_d0 = 0;
        uStack_14c = 0;
        if (lStack_148 != 0) {
          FreeGameMemory();
        }
      }
      FUN_1428cfdb0(param_2,auStack_180,0x44c9f77ad4685466,uVar35);
      auVar36 = auVar37._0_16_;
      if ((char)auStack_180[0] == '\x01') {
        uVar23 = (**(code **)(*param_2 + 0x2b8))(param_2,uVar35);
        FUN_1423dde00(&lStack_158,uVar23,auStack_178);
        auVar36 = auVar37._0_16_;
        uStack_190 = (ulonglong)uVar30;
        if ((uint)uStack_188 == uVar30) {
          uVar35 = uVar30 >> 1;
          if (uVar30 < 2) {
            uVar35 = 1;
          }
          uStack_190 = (ulonglong)(uVar35 + uVar30);
          lVar22 = AllocateGameMemoryAligned(0x10,uStack_190 * 0xa0);
          auVar36 = auVar37._0_16_;
          if (uVar30 != 0) {
            lVar29 = 0;
            do {
              puVar25 = (undefined8 *)(lVar22 + lVar29);
              if (puVar25 != (undefined8 *)0x0) {
                puVar2 = (undefined8 *)(lStack_1a0 + lVar29);
                uVar23 = *puVar2;
                uVar26 = puVar2[1];
                uVar4 = puVar2[2];
                uVar5 = puVar2[3];
                uVar6 = puVar2[4];
                uVar7 = puVar2[5];
                uVar8 = puVar2[6];
                uVar9 = puVar2[7];
                uVar10 = puVar2[8];
                uVar11 = puVar2[9];
                uVar12 = puVar2[10];
                uVar13 = puVar2[0xb];
                uVar14 = puVar2[0xd];
                uVar15 = puVar2[0xe];
                uVar16 = puVar2[0xf];
                puVar25[0xc] = puVar2[0xc];
                puVar25[0xd] = uVar14;
                puVar25[0xe] = uVar15;
                puVar25[0xf] = uVar16;
                puVar25[8] = uVar10;
                puVar25[9] = uVar11;
                puVar25[10] = uVar12;
                puVar25[0xb] = uVar13;
                puVar25[4] = uVar6;
                puVar25[5] = uVar7;
                puVar25[6] = uVar8;
                puVar25[7] = uVar9;
                *puVar25 = uVar23;
                puVar25[1] = uVar26;
                puVar25[2] = uVar4;
                puVar25[3] = uVar5;
                *(undefined1 (*) [16])(lVar22 + 0x80 + lVar29) = auVar37._0_16_;
                uVar35 = *(uint *)((longlong)puVar2 + 0x84);
                if (((ulonglong)uVar35 == 0) || (*(int *)(puVar2 + 0x10) != 0)) {
                  *(int *)(lVar22 + 0x80 + lVar29) = *(int *)(puVar2 + 0x10);
                  *(uint *)(lVar22 + 0x84 + lVar29) = uVar35;
                  *(undefined4 *)(lStack_1a0 + 0x84 + lVar29) = 0;
                }
                else {
                  *(undefined8 *)(lVar22 + 0x88 + lVar29) = 0;
                  *(undefined4 *)(lVar22 + 0x80 + lVar29) = 0;
                  auVar37 = ZEXT1664(auVar37._0_16_);
                  lVar28 = AllocateGameMemoryAligned(8,(ulonglong)uVar35 << 3);
                  *(longlong *)(lVar22 + 0x88 + lVar29) = lVar28;
                  if (lVar28 == 0) {
                    pcVar3 = (code *)swi(3);
                    (*pcVar3)();
                    return;
                  }
                  *(uint *)(lVar22 + 0x80 + lVar29) = uVar35;
                  Import_memcpy_145f40560
                            (lVar28,*(undefined8 *)(lStack_1a0 + 0x88 + lVar29),
                             (ulonglong)*(uint *)(lStack_1a0 + 0x84 + lVar29) << 3);
                  lVar28 = *(longlong *)(lVar22 + 0x88 + lVar29);
                  *(undefined8 *)(lVar22 + 0x80 + lVar29) =
                       *(undefined8 *)(lStack_1a0 + 0x80 + lVar29);
                  *(undefined8 *)(lStack_1a0 + 0x80 + lVar29) = 0;
                  if (lVar28 != 0) {
                    FreeGameMemory();
                  }
                }
                *(undefined8 *)(lVar22 + 0x88 + lVar29) = 0;
                *(undefined8 *)(lVar22 + 0x88 + lVar29) =
                     *(undefined8 *)(lStack_1a0 + 0x88 + lVar29);
                *(undefined8 *)(lStack_1a0 + 0x88 + lVar29) = 0;
                *(undefined4 *)(lStack_1a0 + 0x80 + lVar29) = 0;
                *(undefined1 *)(lVar22 + 0x90 + lVar29) =
                     *(undefined1 *)(lStack_1a0 + 0x90 + lVar29);
              }
              lVar29 = lVar29 + 0xa0;
            } while ((ulonglong)uVar30 * 0xa0 != lVar29);
            lVar29 = 0;
            do {
              *(undefined4 *)(lStack_1a0 + 0x84 + lVar29) = 0;
              if (*(longlong *)(lStack_1a0 + 0x88 + lVar29) != 0) {
                auVar37 = ZEXT1664(auVar37._0_16_);
                FreeGameMemory();
              }
              auVar36 = auVar37._0_16_;
              *(undefined4 *)(lStack_1a0 + 0x80 + lVar29) = 0;
              *(undefined8 *)(lStack_1a0 + 0x88 + lVar29) = 0;
              lVar29 = lVar29 + 0xa0;
            } while ((ulonglong)uVar30 * 0xa0 != lVar29);
          }
          if (lStack_1a0 != 0) {
            auVar37 = ZEXT1664(auVar36);
            FreeGameMemory(lStack_1a0);
            auVar36 = auVar37._0_16_;
          }
          uVar34 = (ulonglong)uVar30;
        }
        else {
          uVar34 = uStack_188 & 0xffffffff;
          lVar22 = lStack_1a0;
        }
        if (lVar22 == 0) {
          uVar30 = (uint)uStack_190;
          uStack_d8 = uStack_d8 & 0xffffffff;
          if (lStack_d0 != 0) {
            auVar37 = ZEXT1664(auVar36);
            FreeGameMemory();
            auVar36 = auVar37._0_16_;
          }
        }
        else {
          plVar33 = (longlong *)(uVar34 * 0xa0 + lVar22);
          plVar33[0xc] = lStack_f8;
          plVar33[0xd] = lStack_f0;
          plVar33[0xe] = lStack_e8;
          plVar33[0xf] = lStack_e0;
          plVar33[8] = lStack_118;
          plVar33[9] = lStack_110;
          plVar33[10] = lStack_108;
          plVar33[0xb] = lStack_100;
          plVar33[4] = lStack_138;
          plVar33[5] = CONCAT44(uStack_12c,iStack_130);
          plVar33[6] = lStack_128;
          plVar33[7] = lStack_120;
          *plVar33 = lStack_158;
          plVar33[1] = CONCAT44(uStack_14c,CONCAT22(sStack_14e,uStack_150));
          plVar33[2] = lStack_148;
          plVar33[3] = lStack_140;
          *(undefined1 (*) [16])(plVar33 + 0x10) = auVar36;
          uVar30 = uStack_d8._4_4_;
          if ((int)uStack_d8 == 0 && (ulonglong)uStack_d8._4_4_ != 0) {
            auVar37 = ZEXT1664(auVar36);
            lVar29 = AllocateGameMemoryAligned(8,(ulonglong)uStack_d8._4_4_ << 3);
            plVar33[0x11] = lVar29;
            if (lVar29 == 0) {
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            *(uint *)(plVar33 + 0x10) = uVar30;
            Import_memcpy_145f40560(lVar29,lStack_d0,(uStack_d8 >> 0x20) << 3);
            auVar36 = auVar37._0_16_;
            plVar33[0x10] = uStack_d8;
            uStack_d8 = 0;
            if (plVar33[0x11] != 0) {
              FreeGameMemory();
              auVar36 = auVar37._0_16_;
            }
          }
          else {
            *(int *)(plVar33 + 0x10) = (int)uStack_d8;
            *(uint *)((longlong)plVar33 + 0x84) = uStack_d8._4_4_;
            uStack_d8 = uStack_d8 & 0xffffffff;
          }
          plVar33[0x11] = 0;
          uVar30 = (uint)uStack_190;
          plVar33[0x11] = lStack_d0;
          *(undefined1 *)(plVar33 + 0x12) = uStack_c8;
        }
        uStack_188 = (ulonglong)((int)uVar34 + 1);
        lStack_1a0 = lVar22;
      }
      uVar32 = uVar32 + 1;
      auVar37 = ZEXT1664(auVar36);
      uVar18 = (**(code **)(*param_2 + 0x290))(param_2);
    } while (uVar32 < uVar18);
  }
  (**(code **)(*param_2 + 0x400))(param_2,0xf87f70b45142a585);
  uVar34 = uStack_188;
  iVar19 = (int)uStack_188;
  if (iVar19 != 0) {
    FUN_141717990(uStack_188 & 0xffffffff,lStack_1a0);
  }
  lVar22 = (**(code **)(*param_2 + 1000))(param_2,7);
  if (lVar22 != 0) {
    FUN_1428cffa0(lVar22,&lStack_158);
    if (CONCAT22(sStack_14e,uStack_150) != 0) {
      lStack_88 = lStack_158;
      iStack_80 = CONCAT22(sStack_14e,uStack_150);
      FUN_1423d3c40();
    }
  }
  if (iVar19 != 0) {
    lVar22 = 0;
    do {
      *(undefined4 *)(lStack_1a0 + 0x84 + lVar22) = 0;
      if (*(longlong *)(lStack_1a0 + 0x88 + lVar22) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lStack_1a0 + 0x80 + lVar22) = 0;
      *(undefined8 *)(lStack_1a0 + 0x88 + lVar22) = 0;
      lVar22 = lVar22 + 0xa0;
    } while ((uVar34 & 0xffffffff) * 0xa0 != lVar22);
  }
  if (lStack_1a0 != 0) {
    FreeGameMemory(lStack_1a0);
  }
  return;
}

