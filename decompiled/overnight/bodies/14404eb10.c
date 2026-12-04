/* 14404eb10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14404eb10(void)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (uRam00000001499a3ca0 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar3 = uRam00000001499a3ca0;
    do {
      if (*(longlong *)(uRam00000001499a3c98 + lVar8) != 0) {
        FreeGameMemory(*(longlong *)(uRam00000001499a3c98 + lVar8),0x1c);
        uVar3 = uRam00000001499a3ca0;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar3);
  }
  plVar7 = plRam00000001499a3cb0;
  uRam00000001499a3ca0 = 0;
  uRam00000001499a3c90 = 1;
  if (iRam00000001499a3cac != 0) {
    plVar5 = plRam00000001499a3cb0;
    iVar4 = iRam00000001499a3cac;
    do {
      if (*plVar5 != 0) {
        iVar4 = iVar4 + -1;
        *plVar5 = 0;
        iRam00000001499a3cac = iVar4;
      }
      plVar5 = plVar5 + 2;
    } while (iVar4 != 0);
  }
  if (plVar7 != (longlong *)0x0) {
    FreeGameMemory();
  }
  uVar6 = uRam00000001499a3c98;
  uRam00000001499a3ca8 = 0;
  plRam00000001499a3cb0 = (longlong *)0x0;
  if ((sRam00000001499a3ca2 == 0) || (uRam00000001499a3c98 == 0)) {
    return;
  }
  if (uRam00000001499a3c98 != 0) {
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
    cVar2 = (**(code **)(*plVar7 + 200))(plVar7,uVar6);
    if (cVar2 != '\0') {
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
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        cVar2 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar6);
        plVar7 = plStack_28;
        if (cVar2 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar6);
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

