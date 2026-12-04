/* 14249e110 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14249e110(void)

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
  
  if ((sRam000000014abbe6e2 != 0) && (lRam000000014abbe6d8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abbe6d2 != 0) && (lRam000000014abbe6c8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abbe6b2 != 0) && (lRam000000014abbe6a8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abbe682 != 0) && (lRam000000014abbe678 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abbe672 != 0) && (lRam000000014abbe668 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abbe65a != 0) && (lRam000000014abbe650 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abbe612 != 0) && (lRam000000014abbe608 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abbe602 != 0) && (lRam000000014abbe5f8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abbe5a2 != 0) && (lRam000000014abbe598 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abbe592 != 0) && (lRam000000014abbe588 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abbe532 != 0) && (lRam000000014abbe528 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abbe522 != 0) && (lRam000000014abbe518 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abbe4c2 != 0) && (lRam000000014abbe4b8 != 0)) {
    FreeGameMemory();
  }
  uVar4 = uRam000000014abbe4a8;
  if ((sRam000000014abbe4b2 == 0) || (uRam000000014abbe4a8 == 0)) {
    return;
  }
  if (uRam000000014abbe4a8 != 0) {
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

