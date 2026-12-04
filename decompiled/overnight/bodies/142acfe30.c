/* 142acfe30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142acfe30(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  code *pcVar6;
  longlong *plVar7;
  char cVar8;
  longlong *unaff_RSI;
  longlong *plVar9;
  longlong *unaff_R12;
  longlong lVar10;
  longlong lVar11;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b8 [128];
  
  uVar1 = *(ushort *)(param_2 + 0x82);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = *(longlong *)(param_2 + 0x78);
    lVar11 = lVar3;
    do {
      uVar2 = *(ushort *)(lVar11 + 0x12);
      if (uVar2 != 0) {
        lVar4 = *(longlong *)(lVar11 + 8);
        lVar10 = 0;
        do {
          FUN_142acfdb0(lVar4 + lVar10);
          lVar10 = lVar10 + 0x20;
        } while ((ulonglong)uVar2 * 0x20 != lVar10);
        if (lVar4 != 0) {
          FreeGameMemory(lVar4);
        }
      }
      lVar11 = lVar11 + 0x18;
    } while (lVar11 != lVar3 + (ulonglong)uVar1 * 0x18);
    if (lVar3 != 0) {
      FreeGameMemory(lVar3);
    }
  }
  if ((*(short *)(param_2 + 0x6a) != 0) && (*(longlong *)(param_2 + 0x60) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x5a) != 0) && (*(longlong *)(param_2 + 0x50) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x4a) != 0) && (*(longlong *)(param_2 + 0x40) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x2a) != 0) && (*(longlong *)(param_2 + 0x20) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1a) == 0) || (uVar5 = *(ulonglong *)(param_2 + 0x10), uVar5 == 0)) {
    return;
  }
  if (uVar5 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar7 = plRam000000014aad45b0;
    lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar9 = *(longlong **)(lVar3 + 0x13a8);
    if (plVar9 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar3 + 0x13a8) = plVar7;
      plVar9 = plVar7;
    }
    cVar8 = (**(code **)(*plVar9 + 200))(plVar9,uVar5);
    if (cVar8 != '\0') {
      if (uVar5 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar9 + 0x10))();
      return;
    }
    if (((uVar5 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar5))
       && ((uVar5 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar5)))
       ) {
      FUN_14005a140(auStack_b8 + 0x90);
      for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
        cVar8 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar5);
        if (cVar8 != '\0') {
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
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  return;
}

