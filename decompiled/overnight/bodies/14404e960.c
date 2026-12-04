/* 14404e960 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14404e960(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  ushort uVar6;
  longlong *unaff_RSI;
  longlong *plVar7;
  longlong *unaff_RDI;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  if (uRam00000001499a2a10 != 0) {
    uVar10 = 0;
    uVar6 = uRam00000001499a2a10;
    do {
      lVar8 = *(longlong *)(uRam00000001499a2a08 + 8 + uVar10 * 0x10);
      if (lVar8 != 0) {
        uVar6 = *(ushort *)(lVar8 + 0x92);
        if (uVar6 != 0) {
          lVar1 = *(longlong *)(lVar8 + 0x88);
          lVar9 = 0;
          do {
            if ((*(short *)(lVar1 + 10 + lVar9) != 0) && (*(longlong *)(lVar1 + lVar9) != 0)) {
              FreeGameMemory();
            }
            lVar9 = lVar9 + 0x50;
          } while ((ulonglong)uVar6 * 0x50 != lVar9);
          if (lVar1 != 0) {
            FreeGameMemory(lVar1);
          }
        }
        if ((*(short *)(lVar8 + 0x3a) != 0) && (*(longlong *)(lVar8 + 0x30) != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)(lVar8 + 0x12) != 0) && (*(longlong *)(lVar8 + 8) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar8,0xa0);
        uVar6 = uRam00000001499a2a10;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar6);
  }
  if (uRam00000001499a2a28 != 0) {
    lVar8 = 8;
    uVar10 = 0;
    uVar6 = uRam00000001499a2a28;
    do {
      if (*(longlong *)(lRam00000001499a2a20 + lVar8) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a2a20 + lVar8),0x40);
        uVar6 = uRam00000001499a2a28;
      }
      uVar10 = uVar10 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar10 < uVar6);
  }
  if (uRam00000001499a2a40 != 0) {
    lVar8 = 8;
    uVar10 = 0;
    uVar6 = uRam00000001499a2a40;
    do {
      puVar2 = *(undefined8 **)(lRam00000001499a2a38 + lVar8);
      if (puVar2 != (undefined8 *)0x0) {
        FUN_144fb0750(*puVar2);
        FreeGameMemory(puVar2,0x40);
        uVar6 = uRam00000001499a2a40;
      }
      uVar10 = uVar10 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar10 < uVar6);
  }
  if (uRam00000001499a2a58 != 0) {
    lVar8 = 8;
    uVar10 = 0;
    uVar6 = uRam00000001499a2a58;
    do {
      if (*(longlong *)(lRam00000001499a2a50 + lVar8) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a2a50 + lVar8),0x60);
        uVar6 = uRam00000001499a2a58;
      }
      uVar10 = uVar10 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar10 < uVar6);
  }
  if ((sRam00000001499a2a5a != 0) && (lRam00000001499a2a50 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a2a42 != 0) && (lRam00000001499a2a38 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a2a2a != 0) && (lRam00000001499a2a20 != 0)) {
    FreeGameMemory();
  }
  uVar10 = uRam00000001499a2a08;
  if ((sRam00000001499a2a12 == 0) || (uRam00000001499a2a08 == 0)) {
    return;
  }
  if (uRam00000001499a2a08 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar8 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar8 + 0x13a8) = plVar4;
      plVar7 = plVar4;
    }
    cVar5 = (**(code **)(*plVar7 + 200))(plVar7,uVar10);
    if (cVar5 != '\0') {
      if (uVar10 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar10 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar10))
       && ((uVar10 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar10)
           ))) {
      FUN_14005a140(auStack_b0 + 0x88);
      for (; unaff_RDI != (longlong *)0x0; unaff_RDI = (longlong *)unaff_RDI[1]) {
        cVar5 = (**(code **)(*unaff_RDI + 200))(unaff_RDI,uVar10);
        if (cVar5 != '\0') {
          FUN_14005a120(auStack_b0 + 0x88);
          if (unaff_RDI != (longlong *)0x0) {
            FUN_140093420(unaff_RDI,uVar10);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RDI == unaff_RSI) break;
      }
      FUN_14005a120(auStack_b0 + 0x88);
code_r0x000140003bf4:
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  return;
}

