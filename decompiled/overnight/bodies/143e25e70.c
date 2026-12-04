/* 143e25e70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143e25e70(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong *plVar6;
  char cVar7;
  longlong *unaff_RSI;
  longlong *plVar8;
  longlong *unaff_RDI;
  longlong lVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  uVar2 = *(ushort *)(param_2 + 0x12);
  if (uVar2 == 0) {
    return;
  }
  uVar4 = *(ulonglong *)(param_2 + 8);
  uVar10 = uVar4;
  do {
    *(undefined4 *)(uVar10 + 0x24) = 0;
    if (*(longlong *)(uVar10 + 0x28) != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(uVar10 + 0x20) = 0;
    *(undefined8 *)(uVar10 + 0x28) = 0;
    uVar1 = *(ushort *)(uVar10 + 0x1a);
    if (uVar1 != 0) {
      lVar3 = *(longlong *)(uVar10 + 0x10);
      lVar9 = 0;
      do {
        if ((*(short *)(lVar3 + 0x1a + lVar9) != 0) && (*(longlong *)(lVar3 + 0x10 + lVar9) != 0)) {
          FreeGameMemory();
        }
        lVar9 = lVar9 + 0x20;
      } while ((ulonglong)uVar1 * 0x20 != lVar9);
      if (lVar3 != 0) {
        FreeGameMemory(lVar3);
      }
    }
    uVar10 = uVar10 + 0x30;
  } while (uVar10 != (ulonglong)(uint)uVar2 * 0x30 + uVar4);
  if (uVar4 == 0) {
    return;
  }
  if (uVar4 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar6 = plRam000000014aad45b0;
    lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar8 = *(longlong **)(lVar3 + 0x13a8);
    if (plVar8 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar3 + 0x13a8) = plVar6;
      plVar8 = plVar6;
    }
    cVar7 = (**(code **)(*plVar8 + 200))(plVar8,uVar4);
    if (cVar7 != '\0') {
      if (uVar4 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar8 + 0x10))();
      return;
    }
    if (((uVar4 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar4))
       && ((uVar4 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar4)))
       ) {
      FUN_14005a140(auStack_b0 + 0x88);
      for (; unaff_RDI != (longlong *)0x0; unaff_RDI = (longlong *)unaff_RDI[1]) {
        cVar7 = (**(code **)(*unaff_RDI + 200))(unaff_RDI,uVar4);
        if (cVar7 != '\0') {
          FUN_14005a120(auStack_b0 + 0x88);
          if (unaff_RDI != (longlong *)0x0) {
            FUN_140093420(unaff_RDI,uVar4);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RDI == unaff_RSI) break;
      }
      FUN_14005a120(auStack_b0 + 0x88);
code_r0x000140003bf4:
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  return;
}

