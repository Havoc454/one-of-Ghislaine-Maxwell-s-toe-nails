/* 143095e20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143095e20(undefined8 param_1,longlong param_2)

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
  
  if ((*(short *)(param_2 + 0xe0a) != 0) && (*(longlong *)(param_2 + 0xe00) != 0)) {
    FreeGameMemory();
  }
  if (*(short *)(param_2 + 0xde2) != 0) {
    FUN_1459733c0(*(undefined8 *)(param_2 + 0xdd8));
  }
  if ((*(short *)(param_2 + 0xd8a) != 0) && (*(longlong *)(param_2 + 0xd80) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xcea) != 0) && (*(longlong *)(param_2 + 0xce0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xcba) != 0) && (*(longlong *)(param_2 + 0xcb0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xc92) != 0) && (*(longlong *)(param_2 + 0xc88) != 0)) {
    FreeGameMemory();
  }
  FUN_141bd7030(*(undefined8 *)(param_2 + 0xc70),*(undefined2 *)(param_2 + 0xc7a));
  FUN_141bd7090(param_2 + 0xa90);
  FUN_141bd7090(param_2 + 0x8b0);
  FUN_141bd7090(param_2 + 0x6d0);
  FUN_141bd7090(param_2 + 0x4f0);
  FUN_141bd7090(param_2 + 0x310);
  if ((*(short *)(param_2 + 0x2e2) != 0) && (*(longlong *)(param_2 + 0x2d8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x2ba) != 0) && (*(longlong *)(param_2 + 0x2b0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x28a) != 0) && (*(longlong *)(param_2 + 0x280) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x262) != 0) && (*(longlong *)(param_2 + 600) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x232) != 0) && (*(longlong *)(param_2 + 0x228) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x222) != 0) && (*(longlong *)(param_2 + 0x218) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x20a) != 0) && (*(longlong *)(param_2 + 0x200) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1fa) != 0) && (*(longlong *)(param_2 + 0x1f0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1e2) != 0) && (*(longlong *)(param_2 + 0x1d8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1d2) != 0) && (*(longlong *)(param_2 + 0x1c8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1ba) != 0) && (*(longlong *)(param_2 + 0x1b0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1aa) != 0) && (*(longlong *)(param_2 + 0x1a0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x192) == 0) || (uVar2 = *(ulonglong *)(param_2 + 0x188), uVar2 == 0)) {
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

