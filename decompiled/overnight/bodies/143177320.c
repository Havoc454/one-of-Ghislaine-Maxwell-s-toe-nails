/* 143177320 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143177320(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  int *piVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  int *piVar8;
  ulonglong uVar9;
  longlong *plVar10;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  uVar6 = *(ushort *)(param_2 + 0x20);
  if (uVar6 != 0) {
    uVar9 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x18) + 8 + uVar9 * 0x10);
      if (lVar1 != 0) {
        piVar2 = *(int **)(lVar1 + 0x20);
        iVar7 = *(int *)(lVar1 + 0x1c);
        if (iVar7 != 0) {
          piVar8 = piVar2;
          do {
            if (*piVar8 != 0) {
              iVar7 = iVar7 + -1;
              *piVar8 = 0;
              *(int *)(lVar1 + 0x1c) = iVar7;
            }
            piVar8 = piVar8 + 2;
          } while (iVar7 != 0);
        }
        if (piVar2 != (int *)0x0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar1 + 0x18) = 0;
        *(undefined8 *)(lVar1 + 0x20) = 0;
        if ((*(short *)(lVar1 + 0x12) != 0) && (*(longlong *)(lVar1 + 8) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x28);
        uVar6 = *(ushort *)(param_2 + 0x20);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar6);
  }
  FUN_140c99be0(param_2 + 0x38);
  if (*(longlong *)(param_2 + 0x40) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x40) = 0;
  FUN_140c99be0(param_2 + 0x28);
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x30) = 0;
  if ((*(short *)(param_2 + 0x22) == 0) || (uVar9 = *(ulonglong *)(param_2 + 0x18), uVar9 == 0)) {
    return;
  }
  if (uVar9 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar10 = *(longlong **)(lVar1 + 0x13a8);
    if (plVar10 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar1 + 0x13a8) = plVar4;
      plVar10 = plVar4;
    }
    cVar5 = (**(code **)(*plVar10 + 200))(plVar10,uVar9);
    if (cVar5 != '\0') {
      if (uVar9 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar10 + 0x10))();
      return;
    }
    if (((uVar9 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar9))
       && ((uVar9 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar9)))
       ) {
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar9);
        plVar10 = plStack_28;
        if (cVar5 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar10 != (longlong *)0x0) {
            FUN_140093420(plVar10,uVar9);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (plStack_28 == plStack_20) {
          plStack_28 = (longlong *)0x0;
          goto code_r0x000140003bea;
        }
        plStack_28 = (longlong *)plStack_28[1];
      } while( true );
    }
  }
  return;
}

