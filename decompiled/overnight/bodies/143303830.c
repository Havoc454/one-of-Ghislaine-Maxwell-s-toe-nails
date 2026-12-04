/* 143303830 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143303830(undefined8 param_1,ulonglong *param_2)

{
  ushort uVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  uint uVar7;
  longlong *unaff_RSI;
  longlong *plVar8;
  longlong *unaff_RDI;
  longlong lVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  uVar7 = (uint)*(ushort *)((longlong)param_2 + 10);
  if (uVar7 == 0) {
    return;
  }
  uVar3 = *param_2;
  if (uVar7 != 0) {
    uVar10 = uVar3;
    do {
      uVar1 = *(ushort *)(uVar10 + 0x4a);
      if ((ulonglong)uVar1 != 0) {
        lVar2 = *(longlong *)(uVar10 + 0x40);
        lVar9 = 0;
        do {
          if ((*(short *)(lVar2 + 0x32 + lVar9) != 0) && (*(longlong *)(lVar2 + 0x28 + lVar9) != 0))
          {
            FreeGameMemory();
          }
          if ((*(short *)(lVar2 + 0x22 + lVar9) != 0) && (*(longlong *)(lVar2 + 0x18 + lVar9) != 0))
          {
            FreeGameMemory();
          }
          if ((*(short *)(lVar2 + 0x12 + lVar9) != 0) && (*(longlong *)(lVar2 + 8 + lVar9) != 0)) {
            FreeGameMemory();
          }
          lVar9 = lVar9 + 0x38;
        } while ((ulonglong)uVar1 * 0x38 != lVar9);
        if (lVar2 != 0) {
          FreeGameMemory(lVar2);
        }
      }
      if ((*(short *)(uVar10 + 0x3a) != 0) && (*(longlong *)(uVar10 + 0x30) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(uVar10 + 0x2a) != 0) && (*(longlong *)(uVar10 + 0x20) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(uVar10 + 0x1a) != 0) && (*(longlong *)(uVar10 + 0x10) != 0)) {
        FreeGameMemory();
      }
      uVar10 = uVar10 + 0x50;
    } while (uVar10 != (ulonglong)uVar7 * 0x50 + uVar3);
  }
  if (uVar3 == 0) {
    return;
  }
  if (uVar3 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar8 = *(longlong **)(lVar2 + 0x13a8);
    if (plVar8 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar2 + 0x13a8) = plVar5;
      plVar8 = plVar5;
    }
    cVar6 = (**(code **)(*plVar8 + 200))(plVar8,uVar3);
    if (cVar6 != '\0') {
      if (uVar3 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar8 + 0x10))();
      return;
    }
    if (((uVar3 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3))
       && ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3)))
       ) {
      FUN_14005a140(auStack_b0 + 0x88);
      for (; unaff_RDI != (longlong *)0x0; unaff_RDI = (longlong *)unaff_RDI[1]) {
        cVar6 = (**(code **)(*unaff_RDI + 200))(unaff_RDI,uVar3);
        if (cVar6 != '\0') {
          FUN_14005a120(auStack_b0 + 0x88);
          if (unaff_RDI != (longlong *)0x0) {
            FUN_140093420(unaff_RDI,uVar3);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RDI == unaff_RSI) break;
      }
      FUN_14005a120(auStack_b0 + 0x88);
code_r0x000140003bf4:
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  return;
}

