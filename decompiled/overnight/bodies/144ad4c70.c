/* 144ad4c70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144ad4c70(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  longlong *plVar2;
  char cVar3;
  ushort uVar4;
  longlong lVar5;
  longlong *unaff_RBX;
  longlong *plVar6;
  ulonglong uVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar4 = *(ushort *)(param_2 + 0x40);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar7 = 0;
    do {
      plVar6 = *(longlong **)(*(longlong *)(param_2 + 0x38) + lVar5);
      if (plVar6 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar6 + 10) != 0) && (*plVar6 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar6,0x10);
        uVar4 = *(ushort *)(param_2 + 0x40);
      }
      uVar7 = uVar7 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar7 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x58);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar7 = 0;
    do {
      plVar6 = *(longlong **)(*(longlong *)(param_2 + 0x50) + lVar5);
      if (plVar6 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar6 + 10) != 0) && (*plVar6 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar6,0x10);
        uVar4 = *(ushort *)(param_2 + 0x58);
      }
      uVar7 = uVar7 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar7 < uVar4);
  }
  uVar4 = *(ushort *)(param_2 + 0x70);
  if (uVar4 != 0) {
    lVar5 = 8;
    uVar7 = 0;
    do {
      plVar6 = *(longlong **)(*(longlong *)(param_2 + 0x68) + lVar5);
      if (plVar6 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar6 + 10) != 0) && (*plVar6 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar6,0x10);
        uVar4 = *(ushort *)(param_2 + 0x70);
      }
      uVar7 = uVar7 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar7 < uVar4);
  }
  if ((*(short *)(param_2 + 0x72) != 0) && (*(longlong *)(param_2 + 0x68) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x5a) != 0) && (*(longlong *)(param_2 + 0x50) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x42) == 0) || (uVar7 = *(ulonglong *)(param_2 + 0x38), uVar7 == 0)) {
    return;
  }
  if (uVar7 != 0) {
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
    cVar3 = (**(code **)(*plVar6 + 200))(plVar6,uVar7);
    if (cVar3 != '\0') {
      if (uVar7 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((uVar7 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar7))
       && ((uVar7 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar7)))
       ) {
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        cVar3 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar7);
        plVar6 = plStack_28;
        if (cVar3 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar6 != (longlong *)0x0) {
            FUN_140093420(plVar6,uVar7);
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

