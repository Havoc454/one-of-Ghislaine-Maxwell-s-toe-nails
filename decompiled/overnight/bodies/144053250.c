/* 144053250 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144053250(undefined8 param_1,longlong param_2)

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
    uVar8 = 0;
    do {
      plVar6 = *(longlong **)(*(longlong *)(param_2 + 8) + 8 + uVar8 * 0x10);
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
            if ((*(short *)(lVar5 + 10 + lVar7) != 0) && (*(longlong *)(lVar5 + lVar7) != 0)) {
              FreeGameMemory();
            }
            lVar7 = lVar7 + 0xc0;
          } while ((ulonglong)uVar4 * 0xc0 != lVar7);
          if (lVar5 != 0) {
            FreeGameMemory(lVar5);
          }
        }
        FreeGameMemory(plVar6,0x10);
        uVar4 = *(ushort *)(param_2 + 0x10);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x28);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar8 = 0;
    do {
      lVar7 = *(longlong *)(*(longlong *)(param_2 + 0x20) + lVar5);
      if (lVar7 != 0) {
        FUN_1440531e0(lVar7);
        FreeGameMemory(lVar7,0x18);
        uVar4 = *(ushort *)(param_2 + 0x28);
      }
      uVar8 = uVar8 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar8 < uVar4);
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

