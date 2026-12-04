/* 14302e510 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14302e510(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RBX;
  longlong *plVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar1 = *(ushort *)(param_2 + 0x10);
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      plVar7 = *(longlong **)(*(longlong *)(param_2 + 8) + 8 + lVar8);
      if (plVar7 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar7,0x20);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
  }
  uVar1 = *(ushort *)(param_2 + 0x28);
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      lVar3 = *(longlong *)(*(longlong *)(param_2 + 0x20) + 8 + lVar8);
      if (lVar3 != 0) {
        FUN_14302e470(lVar3);
        FreeGameMemory(lVar3,0x30);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
  }
  uVar1 = *(ushort *)(param_2 + 0x40);
  if (uVar1 != 0) {
    lVar8 = 0;
    do {
      plVar7 = *(longlong **)(*(longlong *)(param_2 + 0x38) + 8 + lVar8);
      if (plVar7 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar7 + 0x2a) != 0) && (plVar7[4] != 0)) {
          FreeGameMemory();
        }
        if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar7,0x30);
      }
      lVar8 = lVar8 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar8);
  }
  if ((*(short *)(param_2 + 0x42) != 0) && (*(longlong *)(param_2 + 0x38) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x2a) != 0) && (*(longlong *)(param_2 + 0x20) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar2 = *(ulonglong *)(param_2 + 8), uVar2 == 0)) {
    return;
  }
  if (uVar2 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar8 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar8 + 0x13a8) = plVar5;
      plVar7 = plVar5;
    }
    cVar6 = (**(code **)(*plVar7 + 200))(plVar7,uVar2);
    if (cVar6 != '\0') {
      if (uVar2 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar2 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar2))
       && ((uVar2 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar2)))
       ) {
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        cVar6 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar2);
        plVar7 = plStack_28;
        if (cVar6 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar2);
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

