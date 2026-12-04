/* 142dccf00 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142dd4608) */
/* WARNING: Removing unreachable block (ram,0x000142dd4671) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_142dd4010(void)

{
  ulonglong uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char cVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong *unaff_RSI;
  longlong *plVar15;
  longlong lVar16;
  undefined4 *puVar17;
  longlong *unaff_R12;
  longlong lVar18;
  longlong lVar19;
  longlong unaff_GS_OFFSET;
  bool bVar20;
  undefined1 auStack_c0 [128];
  
  FUN_142dd4990(1,0,0);
  lVar10 = (longlong)iRam000000014ab76970;
  if (lVar10 != 0) {
    plVar15 = (longlong *)0x14ab767f0;
    do {
      lVar19 = *plVar15;
      if (lVar19 != 0) {
        FUN_14167f710(lVar19);
        plVar13 = plRam0000000147c342c8;
        uVar11 = (ulonglong)(lVar19 - *plRam0000000147c342c8) /
                 (ulonglong)*(uint *)(plRam0000000147c342c8 + 1);
        uVar12 = (uint)uVar11;
        uVar8 = (*(uint *)(plRam0000000147c342c8[5] + (uVar11 & 0xffffffff) * 4) & 0x7f000000 |
                uVar12) + 0x1000000;
        uVar12 = uVar12 & 0xffffff | 0x1000000;
        if ((uVar8 & 0x7f000000) != 0) {
          uVar12 = uVar8;
        }
        uVar11 = plRam0000000147c342c8[4];
        LOCK();
        *(int *)(plRam0000000147c342c8 + 2) = (int)plRam0000000147c342c8[2] + -1;
        UNLOCK();
        do {
          *(uint *)(plVar13[5] + (ulonglong)(uVar12 & 0xffffff) * 4) =
               (uint)uVar11 & 0xffffff | uVar12 & 0x7f000000;
          LOCK();
          uVar1 = plVar13[4];
          bVar20 = uVar11 == uVar1;
          if (bVar20) {
            plVar13[4] = (uVar11 & 0xffffffff00000000 | (ulonglong)(uVar12 & 0xffffff)) +
                         0x100000000;
          }
          else {
            uVar11 = uVar1;
          }
          UNLOCK();
        } while (!bVar20);
        if (plVar13[3] != 0) {
          FUN_140189080();
        }
      }
      *plVar15 = 0;
      plVar15 = plVar15 + 1;
    } while (plVar15 != (longlong *)(lVar10 * 8 + 0x14ab767f0));
  }
  iRam000000014ab76970 = 0;
  if (uRam000000014ab7698a < 0x30) {
    FUN_145d10260(0x30);
  }
  uRam000000014ab769a0 = 0;
  if (lRam000000014ab769a8 != 0) {
    FreeGameMemory();
  }
  lVar10 = lRam000000014ab76d30;
  lRam000000014ab769a8 = 0;
  uRam000000014ab769b0 = 0;
  uVar11 = (ulonglong)uRam000000014ab76d2c;
  if (uVar11 != 0) {
    lVar19 = 0;
    do {
      lVar18 = *(longlong *)(lVar10 + lVar19);
      if (lVar18 != 0) {
        FUN_14094d020(*(undefined8 *)(lVar18 + 0x38));
        FreeGameMemory(lVar18);
      }
      lVar19 = lVar19 + 8;
    } while (uVar11 * 8 != lVar19);
  }
  FUN_1418b6790();
  uRam000000014ab76d2c = 0;
  if (lRam000000014ab76d30 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab76d28 = 0;
  lRam000000014ab76d30 = 0;
  JumpTo_1415448e0_1415448d0(0x14ab76d20);
  uRam000000014ab76d0c = 0;
  if (lRam000000014ab76d10 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab76d08 = 0;
  lRam000000014ab76d10 = 0;
  if ((ulonglong)uRam000000014ab76cf8 != 0) {
    lVar19 = (ulonglong)uRam000000014ab76cf8 * 400 + lRam000000014ab76d00;
    lVar10 = lRam000000014ab76d00;
    do {
      lVar18 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar10 + lVar18))) {
          *(undefined1 *)(lVar10 + lVar18) = 0x80;
          puVar17 = (undefined4 *)(lVar10 + 0x18 + lVar18 * 0x18);
          lVar16 = *(longlong *)(puVar17 + 2);
          uVar12 = puVar17[1];
          if ((ulonglong)uVar12 != 0) {
            lVar14 = 0;
            do {
              if (*(undefined8 **)(lVar16 + lVar14) != (undefined8 *)0x0) {
                (**(code **)**(undefined8 **)(lVar16 + lVar14))();
              }
              lVar14 = lVar14 + 8;
            } while ((ulonglong)uVar12 * 8 != lVar14);
            lVar16 = *(longlong *)(puVar17 + 2);
          }
          puVar17[1] = 0;
          if (lVar16 != 0) {
            FreeGameMemory(lVar16);
          }
          *puVar17 = 0;
          *(undefined8 *)(puVar17 + 2) = 0;
        }
        lVar18 = lVar18 + 1;
      } while (lVar18 != 0x10);
      lVar10 = lVar10 + 400;
    } while (lVar10 != lVar19);
  }
  uRam000000014ab76cfc = 0;
  if (lRam000000014ab76d00 != 0) {
    FreeGameMemory(lRam000000014ab76d00);
  }
  uRam000000014ab76cf8 = 0;
  lRam000000014ab76d00 = 0;
  FUN_145ba5e10(0x14ab76ce0);
  if (lRam000000014ab76ce8 != 0) {
    FreeGameMemory();
  }
  plVar15 = plRam000000014ab76cd8;
  lRam000000014ab76ce8 = 0;
  if (iRam000000014ab76cd4 != 0) {
    plVar13 = plRam000000014ab76cd8;
    iVar9 = iRam000000014ab76cd4;
    do {
      if (*plVar13 != 0) {
        iVar9 = iVar9 + -1;
        *plVar13 = 0;
        iRam000000014ab76cd4 = iVar9;
      }
      plVar13 = plVar13 + 2;
    } while (iVar9 != 0);
  }
  if (plVar15 != (longlong *)0x0) {
    FreeGameMemory();
  }
  uRam000000014ab76cd0 = 0;
  plRam000000014ab76cd8 = (longlong *)0x0;
  if ((sRam000000014ab76cca != 0) && (lRam000000014ab76cc0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014ab76cba != 0) && (lRam000000014ab76cb0 != 0)) {
    FreeGameMemory();
  }
  lVar10 = (longlong)iRam000000014ab76ca8;
  if (lVar10 != 0) {
    lVar19 = 0;
    do {
      lVar18 = *(longlong *)(lVar19 + 0x14ab76c80);
      if (lVar18 != 0) {
        FUN_140b882c0(lVar18);
        FreeGameMemory(lVar18);
      }
      lVar19 = lVar19 + 8;
    } while (lVar10 * 8 != lVar19);
  }
  iRam000000014ab76ca8 = 0;
  uRam000000014ab76bd0 = 5;
  FUN_142dd4a80();
  FUN_14087d240(0x14ab76ba8);
  if (lRam000000014ab76bb0 != 0) {
    FreeGameMemory();
  }
  lRam000000014ab76bb0 = 0;
  FUN_142dd2d70(0x14ab76b30);
  lVar10 = lRam000000014ab76b20;
  if (uRam000000014ab76b2a != 0) {
    lVar18 = (ulonglong)uRam000000014ab76b2a * 0x20 + lRam000000014ab76b20;
    lVar19 = lRam000000014ab76b20;
    do {
      uVar2 = *(ushort *)(lVar19 + 0x1a);
      if (uVar2 != 0) {
        lVar16 = *(longlong *)(lVar19 + 0x10);
        lVar14 = 0;
        do {
          if ((*(short *)(lVar16 + 0x12 + lVar14) != 0) && (*(longlong *)(lVar16 + 8 + lVar14) != 0)
             ) {
            FreeGameMemory();
          }
          lVar14 = lVar14 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar14);
        if (lVar16 != 0) {
          FreeGameMemory(lVar16);
        }
      }
      lVar19 = lVar19 + 0x20;
    } while (lVar19 != lVar18);
    if (lVar10 != 0) {
      FreeGameMemory(lVar10);
    }
  }
  FUN_142dcd240(0x14ab76b08);
  if (lRam000000014ab76b10 != 0) {
    FreeGameMemory();
  }
  lVar10 = lRam000000014ab76af8;
  lRam000000014ab76b10 = 0;
  if (uRam000000014ab76b02 != 0) {
    lVar19 = (ulonglong)uRam000000014ab76b02 * 0x28;
    puVar17 = (undefined4 *)(lRam000000014ab76af8 + 0x18);
    do {
      FUN_142881590(puVar17);
      if (*(longlong *)(puVar17 + 2) != 0) {
        FreeGameMemory();
      }
      *puVar17 = 0;
      *(undefined8 *)(puVar17 + 2) = 0;
      FUN_142880f10(puVar17 + -4);
      if (*(longlong *)(puVar17 + -2) != 0) {
        FreeGameMemory();
      }
      puVar17[-4] = 0;
      *(undefined8 *)(puVar17 + -2) = 0;
      puVar17 = puVar17 + 10;
      lVar19 = lVar19 + -0x28;
    } while (lVar19 != 0);
    if (lVar10 != 0) {
      FreeGameMemory(lVar10);
    }
  }
  FUN_142881590(0x14ab76ae0);
  if (lRam000000014ab76ae8 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab76ae0 = 0;
  lRam000000014ab76ae8 = 0;
  FUN_142880f10(0x14ab76ad0);
  if (lRam000000014ab76ad8 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab76ad0 = 0;
  lRam000000014ab76ad8 = 0;
  if ((sRam000000014ab76aca != 0) && (lRam000000014ab76ac0 != 0)) {
    FreeGameMemory();
  }
  FUN_142dd3ef0(0x14ab76a88);
  FUN_142dcd980(0x14ab76a40);
  plVar15 = plRam000000014ab76a38;
  if (plRam000000014ab76a38 != (longlong *)0x0) {
    LOCK();
    plRam000000014ab76a38 = (longlong *)0x0;
    UNLOCK();
    for (puVar3 = (undefined8 *)plVar15[3]; lVar10 = auRam000000014ab76a28._0_8_,
        puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)*puVar3) {
      if (puVar3[1] == 0x14ab76a18 && puVar3[1] != puVar3[3]) {
        puVar3[1] = auRam000000014ab76a28._0_8_;
        *(byte *)(puVar3 + 5) = *(byte *)(puVar3 + 5) & 0xfe;
      }
    }
    if (*plVar15 == 0x14ab76a18) {
      *plVar15 = auRam000000014ab76a28._0_8_;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = auRam000000014ab76a28._8_8_;
      auRam000000014ab76a28 = auVar5 << 0x40;
      if (*plVar15 == 0) {
        plVar15[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar15 + 0x18) = 0;
      }
    }
    else if (plVar15[1] == 0x14ab76a18) {
      plVar15[1] = auRam000000014ab76a28._8_8_;
      auRam000000014ab76a28._8_8_ = 0;
      if (plVar15[1] != 0) {
        *(undefined8 *)(plVar15[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam000000014ab76a28._8_8_ + 0x10) = auRam000000014ab76a28._0_8_;
      *(ulonglong *)(lVar10 + 0x18) = auRam000000014ab76a28._8_8_;
      auRam000000014ab76a28 = ZEXT416(0);
    }
    plVar15[2] = plVar15[2] + -1;
  }
  plVar15 = plRam000000014ab76a10;
  if (plRam000000014ab76a10 != (longlong *)0x0) {
    LOCK();
    plRam000000014ab76a10 = (longlong *)0x0;
    UNLOCK();
    for (puVar3 = (undefined8 *)plVar15[3]; lVar10 = auRam000000014ab76a00._0_8_,
        puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)*puVar3) {
      if (puVar3[1] == 0x14ab769f0 && puVar3[1] != puVar3[3]) {
        puVar3[1] = auRam000000014ab76a00._0_8_;
        *(byte *)(puVar3 + 5) = *(byte *)(puVar3 + 5) & 0xfe;
      }
    }
    if (*plVar15 == 0x14ab769f0) {
      *plVar15 = auRam000000014ab76a00._0_8_;
      auVar6._8_8_ = 0;
      auVar6._0_8_ = auRam000000014ab76a00._8_8_;
      auRam000000014ab76a00 = auVar6 << 0x40;
      if (*plVar15 == 0) {
        plVar15[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar15 + 0x18) = 0;
      }
    }
    else if (plVar15[1] == 0x14ab769f0) {
      plVar15[1] = auRam000000014ab76a00._8_8_;
      auRam000000014ab76a00._8_8_ = 0;
      if (plVar15[1] != 0) {
        *(undefined8 *)(plVar15[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam000000014ab76a00._8_8_ + 0x10) = auRam000000014ab76a00._0_8_;
      *(ulonglong *)(lVar10 + 0x18) = auRam000000014ab76a00._8_8_;
      auRam000000014ab76a00 = ZEXT816(0);
    }
    plVar15[2] = plVar15[2] + -1;
  }
  uRam000000014ab769dc = 0;
  if (lRam000000014ab769e0 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab769d8 = 0;
  lRam000000014ab769e0 = 0;
  if ((ulonglong)uRam000000014ab769cc != 0) {
    lVar10 = (ulonglong)uRam000000014ab769cc << 5;
    plVar15 = plRam000000014ab769d0;
    do {
      if (*plVar15 != 0) {
        FUN_1450cb0e0(*plVar15,plVar15);
      }
      *plVar15 = 0;
      plVar15 = plVar15 + 4;
      lVar10 = lVar10 + -0x20;
    } while (lVar10 != 0);
  }
  uRam000000014ab769cc = 0;
  if (plRam000000014ab769d0 != (longlong *)0x0) {
    FreeGameMemory(plRam000000014ab769d0);
  }
  uRam000000014ab769c8 = 0;
  plRam000000014ab769d0 = (longlong *)0x0;
  uRam000000014ab769bc = 0;
  if (lRam000000014ab769c0 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab769b8 = 0;
  lRam000000014ab769c0 = 0;
  if ((uRam000000014ab769b0._2_2_ != 0) && (lRam000000014ab769a8 != 0)) {
    FreeGameMemory();
  }
  uRam000000014ab76994 = 0;
  if (lRam000000014ab76998 != 0) {
    FreeGameMemory();
  }
  uVar11 = uRam000000014ab76980;
  uRam000000014ab76990 = 0;
  lRam000000014ab76998 = 0;
  if ((uRam000000014ab7698a == 0) || (uRam000000014ab76980 == 0)) {
    return;
  }
  if (uRam000000014ab76980 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar13 = plRam000000014aad45b0;
    lVar10 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar15 = *(longlong **)(lVar10 + 0x13a8);
    if (plVar15 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar10 + 0x13a8) = plVar13;
      plVar15 = plVar13;
    }
    cVar7 = (**(code **)(*plVar15 + 200))(plVar15,uVar11);
    if (cVar7 != '\0') {
      if (uVar11 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar15 + 0x10))();
      return;
    }
    if (((uVar11 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar11))
       && ((uVar11 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar11)
           ))) {
      FUN_14005a140(auStack_c0 + 0x98);
      for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
        cVar7 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar11);
        if (cVar7 != '\0') {
          FUN_14005a120(auStack_c0 + 0x98);
          if (unaff_RSI != (longlong *)0x0) {
            FUN_140093420(unaff_RSI,uVar11);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RSI == unaff_R12) break;
      }
      FUN_14005a120(auStack_c0 + 0x98);
code_r0x000140003bf4:
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  return;
}

