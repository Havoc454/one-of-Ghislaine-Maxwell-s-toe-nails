/* 143411290 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143411290(void)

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
  
  if ((sRam00000001487600da != 0) && (lRam00000001487600d0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001487600c2 != 0) && (lRam00000001487600b8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001487600aa != 0) && (lRam00000001487600a0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000148760092 != 0) && (lRam0000000148760088 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014876007a != 0) && (lRam0000000148760070 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000148760062 != 0) && (lRam0000000148760058 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014876004a != 0) && (lRam0000000148760040 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000148760032 != 0) && (lRam0000000148760028 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014876001a != 0) && (lRam0000000148760010 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000148760002 != 0) && (lRam000000014875fff8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014875ffea != 0) && (lRam000000014875ffe0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014875ffd2 != 0) && (lRam000000014875ffc8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014875ffba != 0) && (lRam000000014875ffb0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014875ffa2 != 0) && (lRam000000014875ff98 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014875ff8a != 0) && (lRam000000014875ff80 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014875ff72 != 0) && (lRam000000014875ff68 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014875ff5a != 0) && (lRam000000014875ff50 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014875ff42 != 0) && (lRam000000014875ff38 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014875ff2a != 0) && (lRam000000014875ff20 != 0)) {
    FreeGameMemory();
  }
  uVar3 = uRam000000014875ff08;
  if ((sRam000000014875ff12 == 0) || (uRam000000014875ff08 == 0)) {
    return;
  }
  if (uRam000000014875ff08 != 0) {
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

