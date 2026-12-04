/* 144ad1180 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144ad1180(void)

{
  code *pcVar1;
  longlong *plVar2;
  char cVar3;
  ushort uVar4;
  longlong *unaff_RBX;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  if (uRam000000014a924738 != 0) {
    lVar5 = 8;
    uVar7 = 0;
    uVar4 = uRam000000014a924738;
    do {
      plVar6 = *(longlong **)(uRam000000014a924730 + lVar5);
      if (plVar6 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar6 + 10) != 0) && (*plVar6 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar6,0x10);
        uVar4 = uRam000000014a924738;
      }
      uVar7 = uVar7 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar7 < uVar4);
  }
  if (uRam000000014a924750 != 0) {
    lVar5 = 8;
    uVar7 = 0;
    uVar4 = uRam000000014a924750;
    do {
      plVar6 = *(longlong **)(lRam000000014a924748 + lVar5);
      if (plVar6 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar6 + 10) != 0) && (*plVar6 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar6,0x10);
        uVar4 = uRam000000014a924750;
      }
      uVar7 = uVar7 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar7 < uVar4);
  }
  if (uRam000000014a924768 != 0) {
    lVar5 = 8;
    uVar7 = 0;
    uVar4 = uRam000000014a924768;
    do {
      plVar6 = *(longlong **)(lRam000000014a924760 + lVar5);
      if (plVar6 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar6 + 10) != 0) && (*plVar6 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar6,0x10);
        uVar4 = uRam000000014a924768;
      }
      uVar7 = uVar7 + 1;
      lVar5 = lVar5 + 0x10;
    } while (uVar7 < uVar4);
  }
  if ((sRam000000014a92476a != 0) && (lRam000000014a924760 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014a924752 != 0) && (lRam000000014a924748 != 0)) {
    FreeGameMemory();
  }
  uVar7 = uRam000000014a924730;
  if ((sRam000000014a92473a == 0) || (uRam000000014a924730 == 0)) {
    return;
  }
  if (uRam000000014a924730 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar2 = plRam000000014aad45b0;
    lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar5 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar5 + 0x13a8) = plVar2;
      plVar6 = plVar2;
    }
    cVar3 = (**(code **)(*plVar6 + 200))(plVar6,uVar7);
    if (cVar3 != '\0') {
      if (uVar7 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((uVar7 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar7))
       && ((uVar7 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar7)))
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
        cVar3 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar7);
        plVar6 = plStack_28;
        if (cVar3 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar6 != (longlong *)0x0) {
            FUN_140093420(plVar6,uVar7);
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

