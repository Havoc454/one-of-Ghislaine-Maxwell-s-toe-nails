/* 14404ec10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14404ec10(void)

{
  code *pcVar1;
  longlong *plVar2;
  char cVar3;
  ushort uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (uRam00000001499a4df0 != 0) {
    lVar7 = 8;
    uVar5 = 0;
    uVar4 = uRam00000001499a4df0;
    do {
      if (*(longlong *)(uRam00000001499a4de8 + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(uRam00000001499a4de8 + lVar7),0x14);
        uVar4 = uRam00000001499a4df0;
      }
      uVar5 = uVar5 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar5 < uVar4);
  }
  if (uRam00000001499a4e08 != 0) {
    lVar7 = 8;
    uVar5 = 0;
    uVar4 = uRam00000001499a4e08;
    do {
      if (*(longlong *)(lRam00000001499a4e00 + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a4e00 + lVar7),0x14);
        uVar4 = uRam00000001499a4e08;
      }
      uVar5 = uVar5 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar5 < uVar4);
  }
  if (uRam00000001499a4e20 != 0) {
    lVar7 = 8;
    uVar5 = 0;
    uVar4 = uRam00000001499a4e20;
    do {
      if (*(longlong *)(lRam00000001499a4e18 + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a4e18 + lVar7),0x34);
        uVar4 = uRam00000001499a4e20;
      }
      uVar5 = uVar5 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar5 < uVar4);
  }
  if ((sRam00000001499a4e22 != 0) && (lRam00000001499a4e18 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a4e0a != 0) && (lRam00000001499a4e00 != 0)) {
    FreeGameMemory();
  }
  uVar5 = uRam00000001499a4de8;
  if ((sRam00000001499a4df2 == 0) || (uRam00000001499a4de8 == 0)) {
    return;
  }
  if (uRam00000001499a4de8 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar2 = plRam000000014aad45b0;
    lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar7 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar7 + 0x13a8) = plVar2;
      plVar6 = plVar2;
    }
    cVar3 = (**(code **)(*plVar6 + 200))(plVar6,uVar5);
    if (cVar3 != '\0') {
      if (uVar5 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((uVar5 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar5))
       && ((uVar5 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar5)))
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
        cVar3 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar5);
        plVar6 = plStack_28;
        if (cVar3 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar6 != (longlong *)0x0) {
            FUN_140093420(plVar6,uVar5);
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

