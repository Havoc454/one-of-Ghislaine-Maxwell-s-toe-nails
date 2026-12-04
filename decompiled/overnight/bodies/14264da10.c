/* 14264da10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14264da10(void)

{
  code *pcVar1;
  longlong *plVar2;
  longlong *plVar3;
  char cVar4;
  uint uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  plVar2 = _DAT_149096d10;
  uVar5 = (uint)_DAT_149096d20;
  if (uVar5 == 0) {
    return;
  }
  if (uVar5 != 0) {
    lVar7 = (ulonglong)uVar5 << 4;
    plVar6 = _DAT_149096d10;
    do {
      if (*plVar6 != 0) {
        FUN_1450cb0e0(*plVar6,plVar6);
      }
      *plVar6 = 0;
      plVar6 = plVar6 + 2;
      lVar7 = lVar7 + -0x10;
    } while (lVar7 != 0);
  }
  if (plVar2 == (longlong *)0x0) {
    return;
  }
  if (plVar2 != (longlong *)0x0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar7 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar7 + 0x13a8) = plVar3;
      plVar6 = plVar3;
    }
    cVar4 = (**(code **)(*plVar6 + 200))(plVar6,plVar2);
    if (cVar4 != '\0') {
      if (plVar2 == (longlong *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((plVar2 < plRam0000000149e1dac0) ||
        ((longlong *)((longlong)plRam0000000149e1dac0 + lRam0000000149e1dac8) <= plVar2)) &&
       ((plVar2 < plRam0000000149e1dad0 ||
        ((longlong *)((longlong)plRam0000000149e1dad0 + lRam0000000149e1dac8) <= plVar2)))) {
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
        cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,plVar2);
        plVar6 = plStack_28;
        if (cVar4 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar6 != (longlong *)0x0) {
            FUN_140093420(plVar6,plVar2);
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

