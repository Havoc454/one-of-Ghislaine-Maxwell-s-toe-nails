/* 1430c5a80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1430c5a80(void)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong *plVar3;
  char cVar4;
  uint uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  uVar2 = _DAT_147f0a730;
  uVar5 = (uint)_DAT_147f0a740;
  if (uVar5 == 0) {
    return;
  }
  if (uVar5 != 0) {
    lVar7 = 0;
    do {
      if ((*(short *)(uVar2 + 0x32 + lVar7) != 0) && (*(longlong *)(uVar2 + 0x28 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(uVar2 + 0x22 + lVar7) != 0) && (*(longlong *)(uVar2 + 0x18 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if (*(short *)(uVar2 + 0x12 + lVar7) != 0) {
        FUN_1430c5f20(*(undefined8 *)(uVar2 + 8 + lVar7));
      }
      lVar7 = lVar7 + 0x38;
    } while ((ulonglong)uVar5 * 0x38 != lVar7);
  }
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 != 0) {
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
    cVar4 = (**(code **)(*plVar6 + 200))(plVar6,uVar2);
    if (cVar4 != '\0') {
      if (uVar2 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((uVar2 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar2))
       && ((uVar2 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar2)))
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
        cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar2);
        plVar6 = plStack_28;
        if (cVar4 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar6 != (longlong *)0x0) {
            FUN_140093420(plVar6,uVar2);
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

