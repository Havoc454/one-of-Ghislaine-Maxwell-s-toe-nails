/* 144348ae0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144348ae0(void)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  int *piVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  longlong *unaff_RBX;
  longlong *plVar9;
  longlong *unaff_RDI;
  longlong lVar10;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  if (uRam0000000149aaf110 != 0) {
    uVar3 = (ulonglong)uRam0000000149aaf110;
    lVar10 = 0;
    do {
      lVar1 = *(longlong *)(uRam0000000149aaf108 + 8 + lVar10);
      if (lVar1 != 0) {
        *(undefined4 *)(lVar1 + 0x14) = 0;
        if (*(longlong *)(lVar1 + 0x18) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar1 + 0x10) = 0;
        *(undefined8 *)(lVar1 + 0x18) = 0;
        *(undefined4 *)(lVar1 + 4) = 0;
        if (*(longlong *)(lVar1 + 8) != 0) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x28);
      }
      lVar10 = lVar10 + 0x10;
    } while (uVar3 * 0x10 != lVar10);
  }
  uRam0000000149aaf12c = 0;
  if (lRam0000000149aaf130 != 0) {
    FreeGameMemory();
  }
  piVar4 = piRam0000000149aaf120;
  uRam0000000149aaf128 = 0;
  lRam0000000149aaf130 = 0;
  if (iRam0000000149aaf11c != 0) {
    piVar8 = piRam0000000149aaf120;
    iVar7 = iRam0000000149aaf11c;
    do {
      if (*piVar8 != 0) {
        iVar7 = iVar7 + -1;
        *piVar8 = 0;
        iRam0000000149aaf11c = iVar7;
      }
      piVar8 = piVar8 + 2;
    } while (iVar7 != 0);
  }
  if (piVar4 != (int *)0x0) {
    FreeGameMemory();
  }
  uVar3 = uRam0000000149aaf108;
  uRam0000000149aaf118 = 0;
  piRam0000000149aaf120 = (int *)0x0;
  if ((sRam0000000149aaf112 == 0) || (uRam0000000149aaf108 == 0)) {
    return;
  }
  if (uRam0000000149aaf108 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar10 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar9 = *(longlong **)(lVar10 + 0x13a8);
    if (plVar9 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar10 + 0x13a8) = plVar5;
      plVar9 = plVar5;
    }
    cVar6 = (**(code **)(*plVar9 + 200))(plVar9,uVar3);
    if (cVar6 != '\0') {
      if (uVar3 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar9 + 0x10))();
      return;
    }
    if (((uVar3 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3))
       && ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3)))
       ) {
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar6 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar3);
        if (cVar6 != '\0') {
          FUN_14005a120(auStack_a8 + 0x80);
          if (unaff_RBX != (longlong *)0x0) {
            FUN_140093420(unaff_RBX,uVar3);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RBX == unaff_RDI) break;
      }
      FUN_14005a120(auStack_a8 + 0x80);
code_r0x000140003bf4:
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

