/* 142be77b0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142bec939) */
/* WARNING: Removing unreachable block (ram,0x000142beca22) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_142be77b0(void)

{
  longlong lVar1;
  code *pcVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int *piVar5;
  char cVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  int *piVar11;
  longlong *plVar12;
  longlong *plVar13;
  ulonglong uVar14;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  plVar13 = plRam0000000149edddd0;
  puRam0000000149eddca8 = &UNK_14633e6a8;
  if (plRam0000000149edddd0 != (longlong *)0x0) {
    LOCK();
    plRam0000000149edddd0 = (longlong *)0x0;
    UNLOCK();
    for (puVar10 = (undefined8 *)plVar13[3]; lVar9 = auRam0000000149edddc0._0_8_,
        puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)*puVar10) {
      if ((puVar10[1] == 0x149edddb0) && (puVar10[3] != 0x149edddb0)) {
        puVar10[1] = auRam0000000149edddc0._0_8_;
        *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
      }
    }
    if (*plVar13 == 0x149edddb0) {
      *plVar13 = auRam0000000149edddc0._0_8_;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = auRam0000000149edddc0._8_8_;
      auRam0000000149edddc0 = auVar3 << 0x40;
      if (*plVar13 == 0) {
        plVar13[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar13 + 0x18) = 0;
      }
    }
    else if (plVar13[1] == 0x149edddb0) {
      plVar13[1] = auRam0000000149edddc0._8_8_;
      auRam0000000149edddc0._8_8_ = 0;
      if (plVar13[1] != 0) {
        *(undefined8 *)(plVar13[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam0000000149edddc0._8_8_ + 0x10) = auRam0000000149edddc0._0_8_;
      *(ulonglong *)(lVar9 + 0x18) = auRam0000000149edddc0._8_8_;
      auRam0000000149edddc0 = ZEXT816(0);
    }
    plVar13[2] = plVar13[2] + -1;
  }
  plVar13 = plRam0000000149eddda8;
  if (plRam0000000149eddda8 != (longlong *)0x0) {
    LOCK();
    plRam0000000149eddda8 = (longlong *)0x0;
    UNLOCK();
    for (puVar10 = (undefined8 *)plVar13[3]; lVar9 = auRam0000000149eddd98._0_8_,
        puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)*puVar10) {
      if ((puVar10[1] == 0x149eddd88) && (puVar10[3] != 0x149eddd88)) {
        puVar10[1] = auRam0000000149eddd98._0_8_;
        *(byte *)(puVar10 + 5) = *(byte *)(puVar10 + 5) & 0xfe;
      }
    }
    if (*plVar13 == 0x149eddd88) {
      *plVar13 = auRam0000000149eddd98._0_8_;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = auRam0000000149eddd98._8_8_;
      auRam0000000149eddd98 = auVar4 << 0x40;
      if (*plVar13 == 0) {
        plVar13[1] = 0;
      }
      else {
        *(undefined8 *)(*plVar13 + 0x18) = 0;
      }
    }
    else if (plVar13[1] == 0x149eddd88) {
      plVar13[1] = auRam0000000149eddd98._8_8_;
      auRam0000000149eddd98._8_8_ = 0;
      if (plVar13[1] != 0) {
        *(undefined8 *)(plVar13[1] + 0x10) = 0;
      }
    }
    else {
      *(ulonglong *)(auRam0000000149eddd98._8_8_ + 0x10) = auRam0000000149eddd98._0_8_;
      *(ulonglong *)(lVar9 + 0x18) = auRam0000000149eddd98._8_8_;
      auRam0000000149eddd98 = ZEXT816(0);
    }
    plVar13[2] = plVar13[2] + -1;
  }
  piVar5 = piRam0000000149eddd80;
  if (iRam0000000149eddd7c != 0) {
    piVar11 = piRam0000000149eddd80;
    iVar7 = iRam0000000149eddd7c;
    do {
      if (*piVar11 != 0) {
        iVar7 = iVar7 + -1;
        *piVar11 = 0;
        iRam0000000149eddd7c = iVar7;
      }
      piVar11 = piVar11 + 2;
    } while (iVar7 != 0);
  }
  if (piVar5 != (int *)0x0) {
    FreeGameMemory();
  }
  piVar5 = piRam0000000149eddd70;
  uRam0000000149eddd78 = 0;
  piRam0000000149eddd80 = (int *)0x0;
  if (iRam0000000149eddd6c != 0) {
    piVar11 = piRam0000000149eddd70;
    iVar7 = iRam0000000149eddd6c;
    do {
      if (*piVar11 != 0) {
        iVar7 = iVar7 + -1;
        *piVar11 = 0;
        iRam0000000149eddd6c = iVar7;
      }
      piVar11 = piVar11 + 3;
    } while (iVar7 != 0);
  }
  if (piVar5 != (int *)0x0) {
    FreeGameMemory();
  }
  uRam0000000149eddd68 = 0;
  piRam0000000149eddd70 = (int *)0x0;
  uRam0000000149eddd5c = 0;
  if (lRam0000000149eddd60 != 0) {
    FreeGameMemory();
  }
  plVar13 = plRam0000000149eddd50;
  uRam0000000149eddd58 = 0;
  lRam0000000149eddd60 = 0;
  if (iRam0000000149eddd4c != 0) {
    plVar12 = plRam0000000149eddd50;
    iVar7 = iRam0000000149eddd4c;
    do {
      if (*plVar12 != 0) {
        iVar7 = iVar7 + -1;
        *plVar12 = 0;
        iRam0000000149eddd4c = iVar7;
      }
      plVar12 = plVar12 + 2;
    } while (iVar7 != 0);
  }
  if (plVar13 != (longlong *)0x0) {
    FreeGameMemory();
  }
  plVar13 = plRam0000000149eddd40;
  uRam0000000149eddd48 = 0;
  plRam0000000149eddd50 = (longlong *)0x0;
  if (iRam0000000149eddd3c != 0) {
    plVar12 = plRam0000000149eddd40;
    iVar7 = iRam0000000149eddd3c;
    do {
      if (*plVar12 != 0) {
        iVar7 = iVar7 + -1;
        *plVar12 = 0;
        iRam0000000149eddd3c = iVar7;
      }
      plVar12 = plVar12 + 2;
    } while (iVar7 != 0);
  }
  if (plVar13 != (longlong *)0x0) {
    FreeGameMemory();
  }
  plVar13 = plRam0000000149eddd30;
  uRam0000000149eddd38 = 0;
  plRam0000000149eddd40 = (longlong *)0x0;
  if (iRam0000000149eddd2c != 0) {
    plVar12 = plRam0000000149eddd30;
    iVar7 = iRam0000000149eddd2c;
    do {
      if (*plVar12 != 0) {
        iVar7 = iVar7 + -1;
        *plVar12 = 0;
        iRam0000000149eddd2c = iVar7;
      }
      plVar12 = plVar12 + 2;
    } while (iVar7 != 0);
  }
  if (plVar13 != (longlong *)0x0) {
    FreeGameMemory();
  }
  uRam0000000149eddd28 = 0;
  plRam0000000149eddd30 = (longlong *)0x0;
  iVar7 = iRam0000000149eddd1c;
  plVar13 = plRam0000000149eddd20;
  while (iVar7 != 0) {
    if (*plVar13 != 0) {
      iVar7 = iVar7 + -1;
      *plVar13 = 0;
      iRam0000000149eddd1c = iVar7;
    }
    plVar13 = plVar13 + 2;
  }
  if (plRam0000000149eddd20 != (longlong *)0x0) {
    FreeGameMemory();
  }
  uRam0000000149eddd18 = 0;
  plRam0000000149eddd20 = (longlong *)0x0;
  uVar8 = (ulonglong)uRam0000000149eddd08;
  if (uRam0000000149eddd08 != 0) {
    uVar14 = 0;
    do {
      lVar9 = *(longlong *)(lRam0000000149eddd00 + uVar14 * 8);
      if (lVar9 != 0) {
        do {
          lVar1 = *(longlong *)(lVar9 + 0x10);
          FreeGameMemory(lVar9,0x18);
          lVar9 = lVar1;
        } while (lVar1 != 0);
        uVar8 = (ulonglong)uRam0000000149eddd08;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar8);
  }
  if (lRam0000000149eddd00 != 0) {
    FreeGameMemory();
  }
  plVar13 = plRam0000000149eddcf8;
  lRam0000000149eddd00 = 0;
  uRam0000000149eddd10 = 0;
  uRam0000000149eddd08 = 0;
  if (iRam0000000149eddcf4 != 0) {
    plVar12 = plRam0000000149eddcf8;
    iVar7 = iRam0000000149eddcf4;
    do {
      if (*plVar12 != 0) {
        iVar7 = iVar7 + -1;
        *plVar12 = 0;
        iRam0000000149eddcf4 = iVar7;
      }
      plVar12 = plVar12 + 2;
    } while (iVar7 != 0);
  }
  if (plVar13 != (longlong *)0x0) {
    FreeGameMemory();
  }
  plVar13 = plRam0000000149eddce8;
  uRam0000000149eddcf0 = 0;
  plRam0000000149eddcf8 = (longlong *)0x0;
  if (iRam0000000149eddce4 != 0) {
    plVar12 = plRam0000000149eddce8;
    iVar7 = iRam0000000149eddce4;
    do {
      if (*plVar12 != 0) {
        iVar7 = iVar7 + -1;
        *plVar12 = 0;
        iRam0000000149eddce4 = iVar7;
      }
      plVar12 = plVar12 + 2;
    } while (iVar7 != 0);
  }
  if (plVar13 != (longlong *)0x0) {
    FreeGameMemory();
  }
  uRam0000000149eddce0 = 0;
  plRam0000000149eddce8 = (longlong *)0x0;
  FUN_145b6e940(&uRam0000000149eddcd0);
  if (lRam0000000149eddcd8 != 0) {
    FreeGameMemory();
  }
  uRam0000000149eddcd0 = 0;
  lRam0000000149eddcd8 = 0;
  FUN_145b6e940(&uRam0000000149eddcc0);
  if (lRam0000000149eddcc8 != 0) {
    FreeGameMemory();
  }
  uVar8 = uRam0000000149eddcb0;
  uRam0000000149eddcc0 = 0;
  lRam0000000149eddcc8 = 0;
  if ((sRam0000000149eddcba == 0) || (uRam0000000149eddcb0 == 0)) {
    return;
  }
  if (uRam0000000149eddcb0 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar12 = plRam000000014aad45b0;
    lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar13 = *(longlong **)(lVar9 + 0x13a8);
    if (plVar13 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar9 + 0x13a8) = plVar12;
      plVar13 = plVar12;
    }
    cVar6 = (**(code **)(*plVar13 + 200))(plVar13,uVar8);
    if (cVar6 != '\0') {
      if (uVar8 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar13 + 0x10))();
      return;
    }
    if (((uVar8 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar8))
       && ((uVar8 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar8)))
       ) {
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        cVar6 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar8);
        plVar13 = plStack_28;
        if (cVar6 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar13 != (longlong *)0x0) {
            FUN_140093420(plVar13,uVar8);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (plStack_28 == plStack_20) {
          plStack_28 = (longlong *)0x0;
          goto code_r0x000140003bea;
        }
        plStack_28 = (longlong *)plStack_28[1];
      } while( true );
    }
  }
  return;
}

