/* 1422a41e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1422a41e0(undefined8 param_1,longlong param_2)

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
  longlong lVar11;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  if ((*(short *)(param_2 + 0x1aa) != 0) && (*(longlong *)(param_2 + 0x1a0) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0x192);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x188);
    lVar11 = 0;
    do {
      if (*(short *)(lVar2 + 0x12 + lVar11) != 0) {
        FUN_1422a43e0(*(undefined8 *)(lVar2 + 8 + lVar11));
      }
      lVar11 = lVar11 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar11);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  if ((*(short *)(param_2 + 0x17a) != 0) && (*(longlong *)(param_2 + 0x170) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x162) != 0) && (*(longlong *)(param_2 + 0x158) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0x14a);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x140);
    lVar11 = lVar2;
    do {
      piVar3 = *(int **)(lVar11 + 0x10);
      iVar8 = *(int *)(lVar11 + 0xc);
      if (iVar8 != 0) {
        piVar9 = piVar3;
        do {
          if (*piVar9 != 0) {
            iVar8 = iVar8 + -1;
            *piVar9 = 0;
            *(int *)(lVar11 + 0xc) = iVar8;
          }
          piVar9 = piVar9 + 1;
        } while (iVar8 != 0);
      }
      if (piVar3 != (int *)0x0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar11 + 8) = 0;
      *(undefined8 *)(lVar11 + 0x10) = 0;
      lVar11 = lVar11 + 0x20;
    } while (lVar11 != (ulonglong)uVar1 * 0x20 + lVar2);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  if ((*(short *)(param_2 + 0x10a) != 0) && (*(longlong *)(param_2 + 0x100) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xfa) != 0) && (*(longlong *)(param_2 + 0xf0) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0xd2);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 200);
    lVar11 = 0;
    do {
      if ((*(short *)(lVar2 + 0x22 + lVar11) != 0) && (*(longlong *)(lVar2 + 0x18 + lVar11) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(lVar2 + 0x12 + lVar11) != 0) && (*(longlong *)(lVar2 + 8 + lVar11) != 0)) {
        FreeGameMemory();
      }
      lVar11 = lVar11 + 0x28;
    } while ((ulonglong)uVar1 * 0x28 != lVar11);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  if ((*(short *)(param_2 + 0x2a) != 0) && (*(longlong *)(param_2 + 0x20) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar4 = *(ulonglong *)(param_2 + 8), uVar4 == 0)) {
    return;
  }
  if (uVar4 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar6 = plRam000000014aad45b0;
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar10 = *(longlong **)(lVar2 + 0x13a8);
    if (plVar10 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar2 + 0x13a8) = plVar6;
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
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        cVar7 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar4);
        plVar10 = plStack_28;
        if (cVar7 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar10 != (longlong *)0x0) {
            FUN_140093420(plVar10,uVar4);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (plStack_28 == unaff_RBX) {
          plStack_28 = (longlong *)0x0;
          goto code_r0x000140003bea;
        }
        plStack_28 = (longlong *)plStack_28[1];
      } while( true );
    }
  }
  return;
}

