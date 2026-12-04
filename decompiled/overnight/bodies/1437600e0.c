/* 1437600e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1437600e0(undefined8 param_1,ulonglong *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  longlong *plVar6;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (param_2[0x47] != 0) {
    FreeGameMemory(param_2[0x47],0xc);
  }
  if ((*(short *)((longlong)param_2 + 0x29a) != 0) && (param_2[0x52] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x282) != 0) && (param_2[0x4f] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x212) != 0) && (param_2[0x41] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1e2) != 0) && (param_2[0x3b] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1c2) != 0) && (param_2[0x37] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1b2) != 0) && (param_2[0x35] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1a2) != 0) && (param_2[0x33] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x192) != 0) && (param_2[0x31] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x17a) != 0) && (param_2[0x2e] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x16a) != 0) && (param_2[0x2c] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0xc2) != 0) && (param_2[0x17] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x92) != 0) && (param_2[0x11] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x82) != 0) && (param_2[0xf] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x72) != 0) && (param_2[0xd] != 0)) {
    FreeGameMemory();
  }
  FUN_144fb0750(param_2[1]);
  uVar2 = *param_2;
  if (uVar2 == 0) {
    return;
  }
  if (uVar2 != 0) {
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
    cVar5 = (**(code **)(*plVar6 + 200))(plVar6,uVar2);
    if (cVar5 != '\0') {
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
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar2);
        plVar6 = plStack_28;
        if (cVar5 != '\0') {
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

