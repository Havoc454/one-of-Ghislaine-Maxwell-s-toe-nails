/* 14375eb90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14375eb90(void)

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
  
  FUN_140c10c20(0x148fdfba8);
  if (lRam0000000148fdfbb0 != 0) {
    FreeGameMemory();
  }
  lRam0000000148fdfbb0 = 0;
  FUN_140c10c20(0x148fdfb98);
  if (lRam0000000148fdfba0 != 0) {
    FreeGameMemory();
  }
  lRam0000000148fdfba0 = 0;
  if ((sRam0000000148fdfb92 != 0) && (lRam0000000148fdfb88 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000148fdfb7a != 0) && (lRam0000000148fdfb70 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000148fdfb62 != 0) && (lRam0000000148fdfb58 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000148fdfb4a != 0) && (lRam0000000148fdfb40 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000148fdfb32 != 0) && (lRam0000000148fdfb28 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000148fdfb1a != 0) && (lRam0000000148fdfb10 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000148fdfb02 != 0) && (lRam0000000148fdfaf8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000148fdfaea != 0) && (lRam0000000148fdfae0 != 0)) {
    FreeGameMemory();
  }
  uVar3 = uRam0000000148fdfac8;
  if ((sRam0000000148fdfad2 == 0) || (uRam0000000148fdfac8 == 0)) {
    return;
  }
  if (uRam0000000148fdfac8 != 0) {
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

