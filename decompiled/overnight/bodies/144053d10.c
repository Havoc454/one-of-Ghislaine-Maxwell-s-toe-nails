/* 144053d10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144053d10(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  longlong *plVar2;
  char cVar3;
  ushort uVar4;
  longlong lVar5;
  longlong *unaff_RSI;
  longlong *plVar6;
  longlong *unaff_RDI;
  longlong lVar7;
  ulonglong uVar8;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  uVar4 = *(ushort *)(param_2 + 0x10);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 8) + lVar5);
      if (lVar7 != 0) {
        FUN_144054610(lVar7);
        FreeGameMemory(lVar7,0x18);
        uVar4 = *(ushort *)(param_2 + 0x10);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x28);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x20) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0xa0);
        uVar4 = *(ushort *)(param_2 + 0x28);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x40);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x38) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0x20);
        uVar4 = *(ushort *)(param_2 + 0x40);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x58);
  if (uVar4 != 0) {
    uVar8 = 0;
    do {
      plVar6 = *(longlong **)(*(longlong *)(param_2 + 0x50) + 8 + uVar8 * 0x10);
      if (plVar6 != (longlong *)0x0) {
        uVar4 = *(ushort *)((longlong)plVar6 + 10);
        if (uVar4 != 0) {
          lVar5 = *plVar6;
          lVar7 = 0;
          do {
            if ((*(short *)(lVar5 + 0x1a + lVar7) != 0) &&
               (*(longlong *)(lVar5 + 0x10 + lVar7) != 0)) {
              FreeGameMemory();
            }
            lVar7 = lVar7 + 0x28;
          } while ((ulonglong)uVar4 * 0x28 != lVar7);
          if (lVar5 != 0) {
            FreeGameMemory(lVar5);
          }
        }
        FreeGameMemory(plVar6,0x10);
        uVar4 = *(ushort *)(param_2 + 0x58);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x70);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x68) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,8);
        uVar4 = *(ushort *)(param_2 + 0x70);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x88);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x80) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0x14);
        uVar4 = *(ushort *)(param_2 + 0x88);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0xa0);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      plVar6 = *(longlong **)(*(longlong *)(param_2 + 0x98) + lVar5);
      if (plVar6 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar6 + 10) != 0) && (*plVar6 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar6,0x10);
        uVar4 = *(ushort *)(param_2 + 0xa0);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0xb8);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      plVar6 = *(longlong **)(*(longlong *)(param_2 + 0xb0) + lVar5);
      if (plVar6 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar6 + 10) != 0) && (*plVar6 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar6,0x10);
        uVar4 = *(ushort *)(param_2 + 0xb8);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0xd0);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 200) + lVar5);
      if (lVar7 != 0) {
        FUN_144054680(lVar7);
        FreeGameMemory(lVar7,0x18);
        uVar4 = *(ushort *)(param_2 + 0xd0);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0xe8);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0xe0) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0x60);
        uVar4 = *(ushort *)(param_2 + 0xe8);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x100);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0xf8) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0x1c);
        uVar4 = *(ushort *)(param_2 + 0x100);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x118);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x110) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0xc);
        uVar4 = *(ushort *)(param_2 + 0x118);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x130);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x128) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,8);
        uVar4 = *(ushort *)(param_2 + 0x130);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x148);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x140) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0x34);
        uVar4 = *(ushort *)(param_2 + 0x148);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x160);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x158) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0x50);
        uVar4 = *(ushort *)(param_2 + 0x160);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x178);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x170) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0x10);
        uVar4 = *(ushort *)(param_2 + 0x178);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 400);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x188) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,8);
        uVar4 = *(ushort *)(param_2 + 400);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x1a8);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x1a0) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0x10);
        uVar4 = *(ushort *)(param_2 + 0x1a8);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x1c0);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x1b8) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0x10);
        uVar4 = *(ushort *)(param_2 + 0x1c0);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x1d8);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x1d0) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,8);
        uVar4 = *(ushort *)(param_2 + 0x1d8);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x1f0);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x1e8) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0x10);
        uVar4 = *(ushort *)(param_2 + 0x1f0);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x208);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x200) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0x40);
        uVar4 = *(ushort *)(param_2 + 0x208);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x220);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x218) + lVar5);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0x28);
        uVar4 = *(ushort *)(param_2 + 0x220);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
  }
  if ((*(short *)(param_2 + 0x222) != 0) && (*(longlong *)(param_2 + 0x218) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x20a) != 0) && (*(longlong *)(param_2 + 0x200) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1f2) != 0) && (*(longlong *)(param_2 + 0x1e8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1da) != 0) && (*(longlong *)(param_2 + 0x1d0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1c2) != 0) && (*(longlong *)(param_2 + 0x1b8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1aa) != 0) && (*(longlong *)(param_2 + 0x1a0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x192) != 0) && (*(longlong *)(param_2 + 0x188) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x17a) != 0) && (*(longlong *)(param_2 + 0x170) != 0)) {
    FreeGameMemory();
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
  if ((*(short *)(param_2 + 0x11a) != 0) && (*(longlong *)(param_2 + 0x110) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x102) != 0) && (*(longlong *)(param_2 + 0xf8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xea) != 0) && (*(longlong *)(param_2 + 0xe0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xd2) != 0) && (*(longlong *)(param_2 + 200) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xba) != 0) && (*(longlong *)(param_2 + 0xb0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xa2) != 0) && (*(longlong *)(param_2 + 0x98) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x8a) != 0) && (*(longlong *)(param_2 + 0x80) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x72) != 0) && (*(longlong *)(param_2 + 0x68) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x5a) != 0) && (*(longlong *)(param_2 + 0x50) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x42) != 0) && (*(longlong *)(param_2 + 0x38) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x2a) != 0) && (*(longlong *)(param_2 + 0x20) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar8 = *(ulonglong *)(param_2 + 8), uVar8 == 0)) {
    return;
  }
  if (uVar8 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar2 = plRam000000014aad45b0;
    lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar5 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar5 + 0x13a8) = plVar2;
      plVar6 = plVar2;
    }
    cVar3 = (**(code **)(*plVar6 + 200))(plVar6,uVar8);
    if (cVar3 != '\0') {
      if (uVar8 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((uVar8 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar8))
       && ((uVar8 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar8)))
       ) {
      FUN_14005a140(auStack_b0 + 0x88);
      for (; unaff_RDI != (longlong *)0x0; unaff_RDI = (longlong *)unaff_RDI[1]) {
        cVar3 = (**(code **)(*unaff_RDI + 200))(unaff_RDI,uVar8);
        if (cVar3 != '\0') {
          FUN_14005a120(auStack_b0 + 0x88);
          if (unaff_RDI != (longlong *)0x0) {
            FUN_140093420(unaff_RDI,uVar8);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RDI == unaff_RSI) break;
      }
      FUN_14005a120(auStack_b0 + 0x88);
code_r0x000140003bf4:
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

