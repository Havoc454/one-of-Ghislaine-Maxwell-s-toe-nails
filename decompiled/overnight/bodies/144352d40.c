/* 144352d40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144352d40(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  int *piVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong *plVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  longlong *unaff_RBX;
  longlong *plVar10;
  longlong *unaff_RDI;
  longlong lVar11;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  uVar1 = *(ushort *)(param_2 + 0x10);
  if (uVar1 != 0) {
    lVar11 = 0;
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_2 + 8) + 8 + lVar11);
      if (lVar2 != 0) {
        *(undefined4 *)(lVar2 + 0x14) = 0;
        if (*(longlong *)(lVar2 + 0x18) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar2 + 0x10) = 0;
        *(undefined8 *)(lVar2 + 0x18) = 0;
        *(undefined4 *)(lVar2 + 4) = 0;
        if (*(longlong *)(lVar2 + 8) != 0) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar2,0x28);
      }
      lVar11 = lVar11 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar11);
  }
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  piVar3 = *(int **)(param_2 + 0x20);
  iVar8 = *(int *)(param_2 + 0x1c);
  if (iVar8 != 0) {
    piVar9 = piVar3;
    do {
      if (*piVar9 != 0) {
        iVar8 = iVar8 + -1;
        *piVar9 = 0;
        *(int *)(param_2 + 0x1c) = iVar8;
      }
      piVar9 = piVar9 + 2;
    } while (iVar8 != 0);
  }
  if (piVar3 != (int *)0x0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar4 = *(ulonglong *)(param_2 + 8), uVar4 == 0)) {
    return;
  }
  if (uVar4 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar6 = plRam000000014aad45b0;
    lVar11 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar10 = *(longlong **)(lVar11 + 0x13a8);
    if (plVar10 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar11 + 0x13a8) = plVar6;
      plVar10 = plVar6;
    }
    cVar7 = (**(code **)(*plVar10 + 200))(plVar10,uVar4);
    if (cVar7 != '\0') {
      if (uVar4 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar10 + 0x10))();
      return;
    }
    if (((uVar4 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar4))
       && ((uVar4 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar4)))
       ) {
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar7 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar4);
        if (cVar7 != '\0') {
          FUN_14005a120(auStack_a8 + 0x80);
          if (unaff_RBX != (longlong *)0x0) {
            FUN_140093420(unaff_RBX,uVar4);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RBX == unaff_RDI) break;
      }
      FUN_14005a120(auStack_a8 + 0x80);
code_r0x000140003bf4:
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  return;
}

