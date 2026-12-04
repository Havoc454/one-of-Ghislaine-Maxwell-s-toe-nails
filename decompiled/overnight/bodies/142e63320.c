/* 142e63320 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142e63320(void)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  longlong *plVar4;
  char cVar5;
  longlong *plVar6;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  lVar1 = lRam000000014a4dc060;
  if (lRam000000014a4dc060 != 0) {
    FUN_14415d3a0(lRam000000014a4dc060);
    FreeGameMemory(lVar1,0x18);
  }
  if ((iRam000000014a4dc074 != 0) && (lRam000000014a4dc068 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014a4dc03a != 0) && (lRam000000014a4dc030 != 0)) {
    FreeGameMemory();
  }
  uVar3 = uRam000000014a4bc010;
  uRam000000014a4bc020 = 0x400;
  if ((sRam000000014a4bc01a == 0) || (uRam000000014a4bc010 == 0)) {
    return;
  }
  if (uRam000000014a4bc010 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar1 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar1 + 0x13a8) = plVar4;
      plVar6 = plVar4;
    }
    cVar5 = (**(code **)(*plVar6 + 200))(plVar6,uVar3);
    if (cVar5 != '\0') {
      if (uVar3 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((uVar3 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3))
       && ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3)))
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
        cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar3);
        plVar6 = plStack_28;
        if (cVar5 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar6 != (longlong *)0x0) {
            FUN_140093420(plVar6,uVar3);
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

