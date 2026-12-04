/* 142f1e1a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f1e1a0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  char cVar5;
  longlong lVar6;
  longlong *unaff_RSI;
  longlong *plVar7;
  longlong *unaff_R12;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong *plVar13;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b8 [128];
  
  uVar1 = *(ushort *)(param_2 + 0xf8);
  if (uVar1 != 0) {
    lVar6 = 0;
    do {
      puVar3 = *(undefined8 **)(*(longlong *)(param_2 + 0xf0) + 8 + lVar6);
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
      }
      lVar6 = lVar6 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar6);
  }
  uVar1 = *(ushort *)(param_2 + 0x130);
  if ((ulonglong)uVar1 != 0) {
    uVar12 = 0;
    do {
      plVar7 = *(longlong **)(*(longlong *)(param_2 + 0x128) + 8 + uVar12 * 0x10);
      if (plVar7 != (longlong *)0x0) {
        uVar2 = *(ushort *)((longlong)plVar7 + 10);
        if (uVar2 != 0) {
          lVar6 = *plVar7;
          lVar8 = 0;
          do {
            FUN_140164010(*(undefined8 *)(lVar6 + 8 + lVar8));
            lVar8 = lVar8 + 0x10;
          } while ((ulonglong)uVar2 * 0x10 != lVar8);
          if (lVar6 != 0) {
            FreeGameMemory(lVar6);
          }
        }
        FreeGameMemory(plVar7,0x10);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar1);
  }
  uVar1 = *(ushort *)(param_2 + 0x148);
  if ((ulonglong)uVar1 != 0) {
    uVar12 = 0;
    do {
      lVar6 = *(longlong *)(*(longlong *)(param_2 + 0x140) + 8 + uVar12 * 0x10);
      if (lVar6 != 0) {
        FUN_140164010(*(undefined8 *)(lVar6 + 0x30));
        uVar2 = *(ushort *)(lVar6 + 0x2a);
        if (uVar2 != 0) {
          lVar8 = *(longlong *)(lVar6 + 0x20);
          lVar9 = 0;
          do {
            FUN_140164010(*(undefined8 *)(lVar8 + 8 + lVar9));
            lVar9 = lVar9 + 0x10;
          } while ((ulonglong)uVar2 * 0x10 != lVar9);
          if (lVar8 != 0) {
            FreeGameMemory(lVar8);
          }
        }
        uVar2 = *(ushort *)(lVar6 + 0x1a);
        if ((ulonglong)uVar2 != 0) {
          lVar8 = *(longlong *)(lVar6 + 0x10);
          lVar9 = 0;
          do {
            FUN_142f1e780(lVar8 + lVar9);
            lVar9 = lVar9 + 0x78;
          } while ((ulonglong)uVar2 * 0x78 != lVar9);
          if (lVar8 != 0) {
            FreeGameMemory(lVar8);
          }
        }
        FreeGameMemory(lVar6,0x38);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 != uVar1);
  }
  uVar1 = *(ushort *)(param_2 + 0x160);
  if (uVar1 != 0) {
    lVar6 = 0;
    do {
      lVar8 = *(longlong *)(*(longlong *)(param_2 + 0x158) + 8 + lVar6);
      if (lVar8 != 0) {
        FUN_142f1e780(lVar8);
        FreeGameMemory(lVar8,0x78);
      }
      lVar6 = lVar6 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar6);
  }
  uVar1 = *(ushort *)(param_2 + 0x1a2);
  if (uVar1 != 0) {
    lVar6 = *(longlong *)(param_2 + 0x198);
    lVar8 = 0;
    do {
      if ((*(short *)(lVar6 + 10 + lVar8) != 0) && (*(longlong *)(lVar6 + lVar8) != 0)) {
        FreeGameMemory();
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x192);
  if (uVar1 != 0) {
    lVar6 = *(longlong *)(param_2 + 0x188);
    lVar8 = 0;
    do {
      if ((*(short *)(lVar6 + 10 + lVar8) != 0) && (*(longlong *)(lVar6 + lVar8) != 0)) {
        FreeGameMemory();
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  if ((*(short *)(param_2 + 0x182) != 0) && (*(longlong *)(param_2 + 0x178) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0x172);
  if ((ulonglong)uVar1 != 0) {
    plVar7 = *(longlong **)(param_2 + 0x168);
    plVar13 = plVar7;
    do {
      if ((*(short *)((longlong)plVar13 + 0x5a) != 0) && (plVar13[10] != 0)) {
        FreeGameMemory();
      }
      if (*(short *)((longlong)plVar13 + 0x32) != 0) {
        FUN_142f1e7c0(plVar13[5]);
      }
      uVar2 = *(ushort *)((longlong)plVar13 + 0x22);
      if (uVar2 != 0) {
        lVar6 = plVar13[3];
        lVar8 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar6 + 8 + lVar8));
          lVar8 = lVar8 + 0x10;
        } while ((ulonglong)uVar2 * 0x10 != lVar8);
        if (lVar6 != 0) {
          FreeGameMemory(lVar6);
        }
      }
      uVar2 = *(ushort *)((longlong)plVar13 + 10);
      if (uVar2 != 0) {
        lVar6 = *plVar13;
        lVar8 = 0;
        do {
          FUN_14055dec0(*(undefined8 *)(lVar6 + 0x18 + lVar8));
          lVar8 = lVar8 + 0x20;
        } while ((ulonglong)uVar2 * 0x20 != lVar8);
        if (lVar6 != 0) {
          FreeGameMemory(lVar6);
        }
      }
      plVar13 = plVar13 + 0x11;
    } while (plVar13 != plVar7 + (ulonglong)uVar1 + (ulonglong)uVar1 * 0x10);
    if (plVar7 != (longlong *)0x0) {
      FreeGameMemory(plVar7);
    }
  }
  if ((*(short *)(param_2 + 0x162) != 0) && (*(longlong *)(param_2 + 0x158) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x14a) != 0) && (*(longlong *)(param_2 + 0x140) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x132) != 0) && (*(longlong *)(param_2 + 0x128) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0x11a);
  if ((ulonglong)uVar1 != 0) {
    lVar6 = *(longlong *)(param_2 + 0x110);
    lVar8 = lVar6;
    do {
      uVar2 = *(ushort *)(lVar8 + 0x12);
      if ((ulonglong)uVar2 != 0) {
        lVar9 = *(longlong *)(lVar8 + 8);
        lVar10 = 0;
        do {
          FUN_142f1e780(lVar9 + lVar10);
          lVar10 = lVar10 + 0x78;
        } while ((ulonglong)uVar2 * 0x78 != lVar10);
        if (lVar9 != 0) {
          FreeGameMemory(lVar9);
        }
      }
      lVar8 = lVar8 + 0x18;
    } while (lVar8 != lVar6 + (ulonglong)uVar1 * 0x18);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  if ((*(short *)(param_2 + 0xfa) != 0) && (*(longlong *)(param_2 + 0xf0) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0xe2);
  if (uVar1 != 0) {
    lVar6 = *(longlong *)(param_2 + 0xd8);
    lVar8 = 0;
    do {
      if ((*(short *)(lVar6 + 0x32 + lVar8) != 0) && (*(longlong *)(lVar6 + 0x28 + lVar8) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(lVar6 + 0x22 + lVar8) != 0) && (*(longlong *)(lVar6 + 0x18 + lVar8) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(lVar6 + 0x12 + lVar8) != 0) && (*(longlong *)(lVar6 + 8 + lVar8) != 0)) {
        FreeGameMemory();
      }
      lVar8 = lVar8 + 0x48;
    } while ((ulonglong)uVar1 * 0x48 != lVar8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  if ((*(short *)(param_2 + 0xc2) != 0) && (*(longlong *)(param_2 + 0xb8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xaa) != 0) && (*(longlong *)(param_2 + 0xa0) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0x92);
  if (uVar1 != 0) {
    lVar6 = *(longlong *)(param_2 + 0x88);
    lVar8 = 0;
    do {
      if ((*(short *)(lVar6 + 0x42 + lVar8) != 0) && (*(longlong *)(lVar6 + 0x38 + lVar8) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(lVar6 + 0x32 + lVar8) != 0) && (*(longlong *)(lVar6 + 0x28 + lVar8) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(lVar6 + 0x22 + lVar8) != 0) && (*(longlong *)(lVar6 + 0x18 + lVar8) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(lVar6 + 0x12 + lVar8) != 0) && (*(longlong *)(lVar6 + 8 + lVar8) != 0)) {
        FreeGameMemory();
      }
      lVar8 = lVar8 + 0x50;
    } while ((ulonglong)uVar1 * 0x50 != lVar8);
    if (lVar6 != 0) {
      FreeGameMemory(lVar6);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x7a);
  if ((ulonglong)uVar1 != 0) {
    uVar12 = *(ulonglong *)(param_2 + 0x70);
    uVar11 = uVar12;
    do {
      uVar2 = *(ushort *)(uVar11 + 0x12);
      if (uVar2 != 0) {
        lVar6 = *(longlong *)(uVar11 + 8);
        lVar8 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar6 + 8 + lVar8));
          lVar8 = lVar8 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar8);
        if (lVar6 != 0) {
          FreeGameMemory(lVar6);
        }
      }
      uVar11 = uVar11 + 0x18;
    } while (uVar11 != uVar12 + (ulonglong)uVar1 * 0x18);
    if (uVar12 != 0) {
      if (uVar12 != 0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        plVar13 = plRam000000014aad45b0;
        lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        plVar7 = *(longlong **)(lVar6 + 0x13a8);
        if (plVar7 == (longlong *)0x0) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
          *(longlong **)(lVar6 + 0x13a8) = plVar13;
          plVar7 = plVar13;
        }
        cVar5 = (**(code **)(*plVar7 + 200))(plVar7,uVar12);
        if (cVar5 != '\0') {
          if (uVar12 == 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar7 + 0x10))();
          return;
        }
        if (((uVar12 < uRam0000000149e1dac0) ||
            (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar12)) &&
           ((uVar12 < uRam0000000149e1dad0 ||
            (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar12)))) {
          FUN_14005a140(auStack_b8 + 0x90);
          for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
            cVar5 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar12);
            if (cVar5 != '\0') {
              FUN_14005a120(auStack_b8 + 0x90);
              if (unaff_RSI != (longlong *)0x0) {
                FUN_140093420(unaff_RSI,uVar12);
                return;
              }
              goto code_r0x000140003bf4;
            }
            if (unaff_RSI == unaff_R12) break;
          }
          FUN_14005a120(auStack_b8 + 0x90);
code_r0x000140003bf4:
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      return;
    }
  }
  return;
}

