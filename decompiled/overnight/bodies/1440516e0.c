/* 1440516e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1440516e0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  ushort uVar5;
  ulonglong uVar6;
  longlong *unaff_RBX;
  longlong *plVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar5 = *(ushort *)(param_2 + 0x10);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 8) + lVar8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x10);
        uVar5 = *(ushort *)(param_2 + 0x10);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x28);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x20) + lVar8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x10);
        uVar5 = *(ushort *)(param_2 + 0x28);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x40);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x38) + lVar8);
      if (lVar1 != 0) {
        if ((*(short *)(lVar1 + 0x12) != 0) && (*(longlong *)(lVar1 + 8) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x18);
        uVar5 = *(ushort *)(param_2 + 0x40);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x58);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      plVar7 = *(longlong **)(*(longlong *)(param_2 + 0x50) + lVar8);
      if (plVar7 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar7,0x10);
        uVar5 = *(ushort *)(param_2 + 0x58);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x70);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      plVar7 = *(longlong **)(*(longlong *)(param_2 + 0x68) + lVar8);
      if (plVar7 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar7,0x10);
        uVar5 = *(ushort *)(param_2 + 0x70);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0x88);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x80) + lVar8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x18);
        uVar5 = *(ushort *)(param_2 + 0x88);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  uVar5 = *(ushort *)(param_2 + 0xa0);
  if (uVar5 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x98) + lVar8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,8);
        uVar5 = *(ushort *)(param_2 + 0xa0);
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if ((*(short *)(param_2 + 0xa2) != 0) && (*(longlong *)(param_2 + 0x98) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x8a) != 0) && (*(longlong *)(param_2 + 0x80) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x72) != 0) && (*(longlong *)(param_2 + 0x68) != 0)) {
    FreeGameMemory();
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
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar6 = *(ulonglong *)(param_2 + 8), uVar6 == 0)) {
    return;
  }
  if (uVar6 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar8 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar8 + 0x13a8) = plVar3;
      plVar7 = plVar3;
    }
    cVar4 = (**(code **)(*plVar7 + 200))(plVar7,uVar6);
    if (cVar4 != '\0') {
      if (uVar6 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar6 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar6))
       && ((uVar6 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar6)))
       ) {
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar6);
        plVar7 = plStack_28;
        if (cVar4 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar6);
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

