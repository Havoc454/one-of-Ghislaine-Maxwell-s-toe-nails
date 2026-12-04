/* 14316e9d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14316e9d0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong *unaff_RSI;
  longlong *plVar8;
  longlong *unaff_R12;
  longlong lVar9;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_c0 [128];
  
  if (*(short *)(param_2 + 0x10) != 0) {
    uVar7 = 0;
    lVar10 = param_2;
    do {
      plVar8 = *(longlong **)(*(longlong *)(lVar10 + 8) + 8 + uVar7 * 0x10);
      if (plVar8 != (longlong *)0x0) {
        uVar1 = *(ushort *)((longlong)plVar8 + 10);
        if (uVar1 != 0) {
          lVar2 = *plVar8;
          lVar9 = 0;
          do {
            FUN_14316e770(lVar2 + lVar9);
            lVar9 = lVar9 + 0x28;
          } while ((ulonglong)uVar1 * 0x28 != lVar9);
          if (lVar2 != 0) {
            FreeGameMemory(lVar2);
          }
        }
        FreeGameMemory(plVar8,0x10);
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      if ((int)(uint)*(ushort *)(lVar10 + 0x10) <= (int)uVar6) {
        uVar7 = 0;
        lVar10 = 0;
      }
    } while (lVar10 != 0 || (int)uVar7 != 0);
  }
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar7 = *(ulonglong *)(param_2 + 8), uVar7 == 0)) {
    return;
  }
  if (uVar7 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar10 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar8 = *(longlong **)(lVar10 + 0x13a8);
    if (plVar8 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar10 + 0x13a8) = plVar4;
      plVar8 = plVar4;
    }
    cVar5 = (**(code **)(*plVar8 + 200))(plVar8,uVar7);
    if (cVar5 != '\0') {
      if (uVar7 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar8 + 0x10))();
      return;
    }
    if (((uVar7 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar7))
       && ((uVar7 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar7)))
       ) {
      FUN_14005a140(auStack_c0 + 0x98);
      for (; unaff_RSI != (longlong *)0x0; unaff_RSI = (longlong *)unaff_RSI[1]) {
        cVar5 = (**(code **)(*unaff_RSI + 200))(unaff_RSI,uVar7);
        if (cVar5 != '\0') {
          FUN_14005a120(auStack_c0 + 0x98);
          if (unaff_RSI != (longlong *)0x0) {
            FUN_140093420(unaff_RSI,uVar7);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RSI == unaff_R12) break;
      }
      FUN_14005a120(auStack_c0 + 0x98);
code_r0x000140003bf4:
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  return;
}

