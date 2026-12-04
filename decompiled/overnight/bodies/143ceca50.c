/* 143ceca50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143ceca50(void)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  ulonglong uVar5;
  longlong *plVar6;
  char cVar7;
  longlong *unaff_RSI;
  longlong *plVar8;
  longlong *unaff_R12;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b8 [128];
  
  if ((sRam0000000149fefaea != 0) && (lRam0000000149fefae0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000149fefad2 != 0) && (lRam0000000149fefac8 != 0)) {
    FreeGameMemory();
  }
  lVar2 = lRam0000000149fefab0;
  if (uRam0000000149fefaba != 0) {
    lVar10 = (ulonglong)uRam0000000149fefaba * 0x20 + lRam0000000149fefab0;
    lVar11 = lRam0000000149fefab0;
    do {
      uVar1 = *(ushort *)(lVar11 + 0x1a);
      if (uVar1 != 0) {
        lVar3 = *(longlong *)(lVar11 + 0x10);
        lVar9 = 0;
        do {
          if ((*(short *)(lVar3 + 0x12 + lVar9) != 0) && (*(longlong *)(lVar3 + 8 + lVar9) != 0)) {
            FreeGameMemory();
          }
          lVar9 = lVar9 + 0x18;
        } while ((ulonglong)uVar1 * 0x18 != lVar9);
        if (lVar3 != 0) {
          FreeGameMemory(lVar3);
        }
      }
      lVar11 = lVar11 + 0x20;
    } while (lVar11 != lVar10);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  lVar2 = lRam0000000149fefa98;
  if (uRam0000000149fefaa2 != 0) {
    uVar5 = (ulonglong)uRam0000000149fefaa2;
    lVar11 = 0;
    do {
      if ((*(short *)(lVar2 + 0x2a + lVar11) != 0) && (*(longlong *)(lVar2 + 0x20 + lVar11) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(lVar2 + 0x12 + lVar11) != 0) && (*(longlong *)(lVar2 + 8 + lVar11) != 0)) {
        FreeGameMemory();
      }
      lVar11 = lVar11 + 0x30;
    } while (uVar5 * 0x30 != lVar11);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  if ((sRam0000000149fefa8a != 0) && (lRam0000000149fefa80 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000149fef99a != 0) && (lRam0000000149fef990 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000149fef98a != 0) && (lRam0000000149fef980 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000149fef97a != 0) && (lRam0000000149fef970 != 0)) {
    FreeGameMemory();
  }
  uVar5 = uRam0000000149fef960;
  if ((sRam0000000149fef96a == 0) || (uRam0000000149fef960 == 0)) {
    return;
  }
  if (uRam0000000149fef960 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar6 = plRam000000014aad45b0;
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar8 = *(longlong **)(lVar2 + 0x13a8);
    if (plVar8 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar2 + 0x13a8) = plVar6;
      plVar8 = plVar6;
    }
    cVar7 = (**(code **)(*plVar8 + 200))(plVar8,uVar5);
    if (cVar7 != '\0') {
      if (uVar5 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar8 + 0x10))();
      return;
    }
    if (((uVar5 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar5))
       && ((uVar5 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar5)))
       ) {
      FUN_14005a140(auStack_b8 + 0x90);
      for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
        cVar7 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar5);
        if (cVar7 != '\0') {
          FUN_14005a120(auStack_b8 + 0x90);
          if (unaff_RSI != (longlong *)0x0) {
            FUN_140093420(unaff_RSI,uVar5);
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

