/* 144054e70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144054e70(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  ushort uVar6;
  longlong *unaff_RSI;
  longlong *plVar7;
  longlong lVar8;
  longlong *unaff_RDI;
  longlong lVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_b0 [128];
  
  uVar6 = *(ushort *)(param_2 + 0x10);
  if (uVar6 != 0) {
    uVar10 = 0;
    do {
      lVar8 = *(longlong *)(*(longlong *)(param_2 + 8) + 8 + uVar10 * 0x10);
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
        uVar6 = *(ushort *)(param_2 + 0x10);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar6);
  }
  uVar6 = *(ushort *)(param_2 + 0x28);
  if (uVar6 != 0) {
    lVar8 = 8;
    uVar10 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x20) + lVar8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x40);
        uVar6 = *(ushort *)(param_2 + 0x28);
      }
      uVar10 = uVar10 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar10 < uVar6);
  }
  uVar6 = *(ushort *)(param_2 + 0x40);
  if (uVar6 != 0) {
    lVar8 = 8;
    uVar10 = 0;
    do {
      puVar2 = *(undefined8 **)(*(longlong *)(param_2 + 0x38) + lVar8);
      if (puVar2 != (undefined8 *)0x0) {
        FUN_144fb0750(*puVar2);
        FreeGameMemory(puVar2,0x40);
        uVar6 = *(ushort *)(param_2 + 0x40);
      }
      uVar10 = uVar10 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar10 < uVar6);
  }
  uVar6 = *(ushort *)(param_2 + 0x58);
  if (uVar6 != 0) {
    lVar8 = 8;
    uVar10 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x50) + lVar8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x60);
        uVar6 = *(ushort *)(param_2 + 0x58);
      }
      uVar10 = uVar10 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar10 < uVar6);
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
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar10 = *(ulonglong *)(param_2 + 8), uVar10 == 0)) {
    return;
  }
  if (uVar10 != 0) {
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

