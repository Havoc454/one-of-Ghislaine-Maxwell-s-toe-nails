/* 1435e4eb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1435e5c20(void)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  ulonglong uVar4;
  char cVar5;
  longlong *plVar6;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (lRam000000014ab5cfd0 != 0) {
    FUN_1458356b0(lRam000000014ab5cfd0,0x14ab5cfb0);
  }
  if (lRam000000014ab5cfa8 != 0) {
    FUN_1458356b0(lRam000000014ab5cfa8,0x14ab5cf88);
  }
  if (lRam000000014ab5cf80 != 0) {
    FUN_1458356b0(lRam000000014ab5cf80,0x14ab5cf60);
  }
  if ((sRam000000014ab5ced2 != 0) && (lRam000000014ab5cec8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014ab5cec2 != 0) && (lRam000000014ab5ceb8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014ab5ceb2 != 0) && (lRam000000014ab5cea8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014ab5cea2 != 0) && (lRam000000014ab5ce98 != 0)) {
    FreeGameMemory();
  }
  uVar4 = uRam000000014ab5ce88;
  if ((sRam000000014ab5ce92 == 0) || (uRam000000014ab5ce88 == 0)) {
    return;
  }
  if (uRam000000014ab5ce88 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar1 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar1 + 0x13a8) = plVar3;
      plVar6 = plVar3;
    }
    cVar5 = (**(code **)(*plVar6 + 200))(plVar6,uVar4);
    if (cVar5 != '\0') {
      if (uVar4 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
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
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar4);
        plVar6 = plStack_28;
        if (cVar5 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar6 != (longlong *)0x0) {
            FUN_140093420(plVar6,uVar4);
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

