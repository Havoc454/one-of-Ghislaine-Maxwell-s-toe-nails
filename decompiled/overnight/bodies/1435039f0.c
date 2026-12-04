/* 1435039f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1435039f0(undefined8 param_1,longlong param_2)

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
  
  if ((*(short *)(param_2 + 0x43a) != 0) && (*(longlong *)(param_2 + 0x430) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x41a) != 0) && (*(longlong *)(param_2 + 0x410) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x3f2) != 0) && (*(longlong *)(param_2 + 1000) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x3d2) != 0) && (*(longlong *)(param_2 + 0x3c8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x3b2) != 0) && (*(longlong *)(param_2 + 0x3a8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x392) != 0) && (*(longlong *)(param_2 + 0x388) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x372) != 0) && (*(longlong *)(param_2 + 0x368) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x352) != 0) && (*(longlong *)(param_2 + 0x348) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x332) != 0) && (*(longlong *)(param_2 + 0x328) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x30a) != 0) && (*(longlong *)(param_2 + 0x300) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x2ea) != 0) && (*(longlong *)(param_2 + 0x2e0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x2ca) != 0) && (*(longlong *)(param_2 + 0x2c0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x2aa) != 0) && (*(longlong *)(param_2 + 0x2a0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x28a) != 0) && (*(longlong *)(param_2 + 0x280) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x26a) != 0) && (*(longlong *)(param_2 + 0x260) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x24a) != 0) && (*(longlong *)(param_2 + 0x240) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x222) != 0) && (*(longlong *)(param_2 + 0x218) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x202) != 0) && (*(longlong *)(param_2 + 0x1f8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1e2) != 0) && (*(longlong *)(param_2 + 0x1d8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1c2) != 0) && (*(longlong *)(param_2 + 0x1b8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1a2) != 0) && (*(longlong *)(param_2 + 0x198) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x182) != 0) && (*(longlong *)(param_2 + 0x178) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x162) != 0) && (*(longlong *)(param_2 + 0x158) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x13a) != 0) && (*(longlong *)(param_2 + 0x130) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x11a) != 0) && (*(longlong *)(param_2 + 0x110) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xfa) != 0) && (*(longlong *)(param_2 + 0xf0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xda) != 0) && (*(longlong *)(param_2 + 0xd0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0xba) != 0) && (*(longlong *)(param_2 + 0xb0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x9a) != 0) && (*(longlong *)(param_2 + 0x90) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x7a) == 0) || (uVar2 = *(ulonglong *)(param_2 + 0x70), uVar2 == 0)) {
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

