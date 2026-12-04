/* 14281d870 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14281d870(undefined8 param_1,longlong param_2)

{
  GameString16 *pGVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  longlong *plVar6;
  GameString16 *value;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (*(ushort *)(param_2 + 0x12) == 0) {
    return;
  }
  pGVar1 = *(GameString16 **)(param_2 + 8);
  lVar5 = (ulonglong)*(ushort *)(param_2 + 0x12) * 0x28;
  value = pGVar1;
  do {
    ReleaseGameString(value + 1);
    ReleaseGameString(value);
    value = (GameString16 *)((longlong)value + 0x28);
    lVar5 = lVar5 + -0x28;
  } while (lVar5 != 0);
  if (pGVar1 == (GameString16 *)0x0) {
    return;
  }
  if (pGVar1 != (GameString16 *)0x0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar5 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar5 + 0x13a8) = plVar3;
      plVar6 = plVar3;
    }
    cVar4 = (**(code **)(*plVar6 + 200))(plVar6,pGVar1);
    if (cVar4 != '\0') {
      if (pGVar1 == (GameString16 *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((pGVar1 < pGRam0000000149e1dac0) ||
        ((GameString16 *)((pGRam0000000149e1dac0->inlineStorage).bytes + lRam0000000149e1dac8) <=
         pGVar1)) &&
       ((pGVar1 < pGRam0000000149e1dad0 ||
        ((GameString16 *)((pGRam0000000149e1dad0->inlineStorage).bytes + lRam0000000149e1dac8) <=
         pGVar1)))) {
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
        cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,pGVar1);
        plVar6 = plStack_28;
        if (cVar4 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar6 != (longlong *)0x0) {
            FUN_140093420(plVar6,pGVar1);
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

