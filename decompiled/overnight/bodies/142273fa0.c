/* 142273fa0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142273fa0(undefined8 param_1,ulonglong *param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  longlong *unaff_RBX;
  longlong *plVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar1 = *(ushort *)((longlong)param_2 + 0x1ba);
  if (uVar1 != 0) {
    uVar2 = param_2[0x36];
    lVar7 = 0;
    do {
      if ((*(short *)(uVar2 + 0x22 + lVar7) != 0) && (*(longlong *)(uVar2 + 0x18 + lVar7) != 0)) {
        FreeGameMemory();
      }
      lVar7 = lVar7 + 0x28;
    } while ((ulonglong)uVar1 * 0x28 != lVar7);
    if (uVar2 != 0) {
      FreeGameMemory(uVar2);
    }
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0x1aa);
  if (uVar1 != 0) {
    uVar2 = param_2[0x34];
    lVar7 = 0;
    do {
      if ((*(short *)(uVar2 + 0x22 + lVar7) != 0) && (*(longlong *)(uVar2 + 0x18 + lVar7) != 0)) {
        FreeGameMemory();
      }
      lVar7 = lVar7 + 0x28;
    } while ((ulonglong)uVar1 * 0x28 != lVar7);
    if (uVar2 != 0) {
      FreeGameMemory(uVar2);
    }
  }
  FUN_142273df0(param_2 + 0x32);
  if (param_2[0x33] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x32) = 0;
  param_2[0x33] = 0;
  FUN_142273df0(param_2 + 0x30);
  if (param_2[0x31] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  param_2[0x31] = 0;
  if ((*(short *)((longlong)param_2 + 0x17a) != 0) && (param_2[0x2e] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x16a) != 0) && (param_2[0x2c] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x15a) != 0) && (param_2[0x2a] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x14a) != 0) && (param_2[0x28] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x13a) != 0) && (param_2[0x26] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x12a) != 0) && (param_2[0x24] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x11a) != 0) && (param_2[0x22] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x10a) != 0) && (param_2[0x20] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0xfa) != 0) && (param_2[0x1e] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0xea) != 0) && (param_2[0x1c] != 0)) {
    FreeGameMemory();
  }
  FUN_1410c2ea0(param_2 + 0x1a);
  if (param_2[0x1b] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x1a) = 0;
  param_2[0x1b] = 0;
  FUN_1410c2ea0(param_2 + 0x17);
  if (param_2[0x18] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x17) = 0;
  param_2[0x18] = 0;
  FUN_1410c2ea0(param_2 + 0x14);
  if (param_2[0x15] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  param_2[0x15] = 0;
  FUN_1410c2ea0(param_2 + 0x11);
  if (param_2[0x12] != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x11) = 0;
  param_2[0x12] = 0;
  if ((*(short *)((longlong)param_2 + 0x7a) != 0) && (param_2[0xe] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x6a) != 0) && (param_2[0xc] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x5a) != 0) && (param_2[10] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x4a) != 0) && (param_2[8] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x3a) != 0) && (param_2[6] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x2a) != 0) && (param_2[4] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1a) != 0) && (param_2[2] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 10) == 0) || (uVar2 = *param_2, uVar2 == 0)) {
    return;
  }
  if (uVar2 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar7 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar7 + 0x13a8) = plVar4;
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

