/* 14404ec00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14404ec00(void)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  ushort uVar5;
  longlong *unaff_RBX;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  if (uRam00000001499fb430 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb430;
    do {
      plVar7 = *(longlong **)(uRam00000001499fb428 + lVar6);
      if (plVar7 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar7,0x10);
        uVar5 = uRam00000001499fb430;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb448 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb448;
    do {
      if (*(longlong *)(lRam00000001499fb440 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb440 + lVar6),0x14);
        uVar5 = uRam00000001499fb448;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb460 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb460;
    do {
      if (*(longlong *)(lRam00000001499fb458 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb458 + lVar6),0x2c);
        uVar5 = uRam00000001499fb460;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb478 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb478;
    do {
      if (*(longlong *)(lRam00000001499fb470 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb470 + lVar6),0x18);
        uVar5 = uRam00000001499fb478;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb490 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb490;
    do {
      if (*(longlong *)(lRam00000001499fb488 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb488 + lVar6),0x10);
        uVar5 = uRam00000001499fb490;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb4a8 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb4a8;
    do {
      if (*(longlong *)(lRam00000001499fb4a0 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb4a0 + lVar6),0x20);
        uVar5 = uRam00000001499fb4a8;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb4c0 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb4c0;
    do {
      if (*(longlong *)(lRam00000001499fb4b8 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb4b8 + lVar6),0x10);
        uVar5 = uRam00000001499fb4c0;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb4d8 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb4d8;
    do {
      if (*(longlong *)(lRam00000001499fb4d0 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb4d0 + lVar6),0x10);
        uVar5 = uRam00000001499fb4d8;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb4f0 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb4f0;
    do {
      if (*(longlong *)(lRam00000001499fb4e8 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb4e8 + lVar6),0xec);
        uVar5 = uRam00000001499fb4f0;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb508 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb508;
    do {
      if (*(longlong *)(lRam00000001499fb500 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb500 + lVar6),0x88);
        uVar5 = uRam00000001499fb508;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb530 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb530;
    do {
      lVar1 = *(longlong *)(lRam00000001499fb528 + lVar6);
      if (lVar1 != 0) {
        FUN_144050fd0(lVar1);
        FreeGameMemory(lVar1,0x18);
        uVar5 = uRam00000001499fb530;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb548 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb548;
    do {
      lVar1 = *(longlong *)(lRam00000001499fb540 + lVar6);
      if (lVar1 != 0) {
        FUN_144051040(lVar1);
        FreeGameMemory(lVar1,0x18);
        uVar5 = uRam00000001499fb548;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb560 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb560;
    do {
      plVar7 = *(longlong **)(lRam00000001499fb558 + lVar6);
      if (plVar7 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar7,0x10);
        uVar5 = uRam00000001499fb560;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb578 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb578;
    do {
      if (*(longlong *)(lRam00000001499fb570 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb570 + lVar6),0x8c);
        uVar5 = uRam00000001499fb578;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb590 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb590;
    do {
      if (*(longlong *)(lRam00000001499fb588 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb588 + lVar6),0x90);
        uVar5 = uRam00000001499fb590;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb5a8 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb5a8;
    do {
      if (*(longlong *)(lRam00000001499fb5a0 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb5a0 + lVar6),0x38);
        uVar5 = uRam00000001499fb5a8;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb5c0 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb5c0;
    do {
      lVar1 = *(longlong *)(lRam00000001499fb5b8 + lVar6);
      if (lVar1 != 0) {
        if ((*(short *)(lVar1 + 0x12) != 0) && (*(longlong *)(lVar1 + 8) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x20);
        uVar5 = uRam00000001499fb5c0;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb5d8 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb5d8;
    do {
      if (*(longlong *)(lRam00000001499fb5d0 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb5d0 + lVar6),8);
        uVar5 = uRam00000001499fb5d8;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb5f0 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb5f0;
    do {
      if (*(longlong *)(lRam00000001499fb5e8 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499fb5e8 + lVar6),0xc);
        uVar5 = uRam00000001499fb5f0;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb608 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb608;
    do {
      lVar1 = *(longlong *)(lRam00000001499fb600 + lVar6);
      if (lVar1 != 0) {
        if ((*(short *)(lVar1 + 0x1d2) != 0) && (*(longlong *)(lVar1 + 0x1c8) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar1 + 0x1b2) != 0) && (*(longlong *)(lVar1 + 0x1a8) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar1 + 0xaa) != 0) && (*(longlong *)(lVar1 + 0xa0) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar1 + 0x9a) != 0) && (*(longlong *)(lVar1 + 0x90) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x1d8);
        uVar5 = uRam00000001499fb608;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb620 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb620;
    do {
      lVar1 = *(longlong *)(lRam00000001499fb618 + lVar6);
      if (lVar1 != 0) {
        FUN_143170000(lVar1);
        FreeGameMemory(lVar1,0x18);
        uVar5 = uRam00000001499fb620;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499fb638 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499fb638;
    do {
      lVar1 = *(longlong *)(lRam00000001499fb630 + lVar6);
      if (lVar1 != 0) {
        if ((*(short *)(lVar1 + 0x3a) != 0) && (*(longlong *)(lVar1 + 0x30) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar1 + 0x2a) != 0) && (*(longlong *)(lVar1 + 0x20) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x40);
        uVar5 = uRam00000001499fb638;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if ((sRam00000001499fb63a != 0) && (lRam00000001499fb630 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb622 != 0) && (lRam00000001499fb618 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb60a != 0) && (lRam00000001499fb600 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb5f2 != 0) && (lRam00000001499fb5e8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb5da != 0) && (lRam00000001499fb5d0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb5c2 != 0) && (lRam00000001499fb5b8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb5aa != 0) && (lRam00000001499fb5a0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb592 != 0) && (lRam00000001499fb588 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb57a != 0) && (lRam00000001499fb570 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb562 != 0) && (lRam00000001499fb558 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb54a != 0) && (lRam00000001499fb540 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb532 != 0) && (lRam00000001499fb528 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb50a != 0) && (lRam00000001499fb500 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb4f2 != 0) && (lRam00000001499fb4e8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb4da != 0) && (lRam00000001499fb4d0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb4c2 != 0) && (lRam00000001499fb4b8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb4aa != 0) && (lRam00000001499fb4a0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb492 != 0) && (lRam00000001499fb488 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb47a != 0) && (lRam00000001499fb470 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb462 != 0) && (lRam00000001499fb458 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499fb44a != 0) && (lRam00000001499fb440 != 0)) {
    FreeGameMemory();
  }
  uVar8 = uRam00000001499fb428;
  if ((sRam00000001499fb432 == 0) || (uRam00000001499fb428 == 0)) {
    return;
  }
  if (uRam00000001499fb428 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar6 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar6 + 0x13a8) = plVar3;
      plVar7 = plVar3;
    }
    cVar4 = (**(code **)(*plVar7 + 200))(plVar7,uVar8);
    if (cVar4 != '\0') {
      if (uVar8 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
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
        cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar8);
        plVar7 = plStack_28;
        if (cVar4 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar8);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (plStack_28 == unaff_RBX) {
          plStack_28 = (longlong *)0x0;
          goto code_r0x000140003bea;
        }
        plStack_28 = (longlong *)plStack_28[1];
      } while( true );
    }
  }
  return;
}

