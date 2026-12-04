/* 14256ca70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14256ca70(undefined8 param_1,ulonglong *param_2)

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
  
  FUN_141da5120(param_2 + 0x88);
  if ((*(short *)((longlong)param_2 + 0x43a) != 0) && (param_2[0x86] != 0)) {
    FreeGameMemory();
  }
  if (*(short *)((longlong)param_2 + 0x422) != 0) {
    FUN_141da5050(param_2[0x83]);
  }
  if ((*(short *)((longlong)param_2 + 0x40a) != 0) && (param_2[0x80] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x3f2) != 0) && (param_2[0x7d] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x3da) != 0) && (param_2[0x7a] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x3c2) != 0) && (param_2[0x77] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x3aa) != 0) && (param_2[0x74] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x392) != 0) && (param_2[0x71] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x37a) != 0) && (param_2[0x6e] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x362) != 0) && (param_2[0x6b] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x34a) != 0) && (param_2[0x68] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x332) != 0) && (param_2[0x65] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x31a) != 0) && (param_2[0x62] != 0)) {
    FreeGameMemory();
  }
  FUN_140005570(param_2 + 0x5f);
  if (param_2[0x60] != 0) {
    FreeGameMemory();
  }
  param_2[0x60] = 0;
  if ((*(short *)((longlong)param_2 + 0x2f2) != 0) && (param_2[0x5d] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x2da) != 0) && (param_2[0x5a] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x2c2) != 0) && (param_2[0x57] != 0)) {
    FreeGameMemory();
  }
  if (*(short *)((longlong)param_2 + 0x2aa) != 0) {
    FUN_1414a5010(param_2[0x54]);
  }
  if ((*(short *)((longlong)param_2 + 0x292) != 0) && (param_2[0x51] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x27a) != 0) && (param_2[0x4e] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x26a) != 0) && (param_2[0x4c] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x25a) != 0) && (param_2[0x4a] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x24a) != 0) && (param_2[0x48] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x23a) != 0) && (param_2[0x46] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x22a) != 0) && (param_2[0x44] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x21a) != 0) && (param_2[0x42] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x20a) != 0) && (param_2[0x40] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1fa) != 0) && (param_2[0x3e] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1ea) != 0) && (param_2[0x3c] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1da) != 0) && (param_2[0x3a] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1ca) != 0) && (param_2[0x38] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1ba) != 0) && (param_2[0x36] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1aa) != 0) && (param_2[0x34] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x19a) != 0) && (param_2[0x32] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x18a) != 0) && (param_2[0x30] != 0)) {
    FreeGameMemory();
  }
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
  if ((*(short *)((longlong)param_2 + 0xda) != 0) && (param_2[0x1a] != 0)) {
    FreeGameMemory();
  }
  if (*(short *)((longlong)param_2 + 0xca) != 0) {
    FUN_141da50c0(param_2[0x18]);
  }
  if (*(short *)((longlong)param_2 + 0xba) != 0) {
    FUN_141da51a0(param_2[0x16]);
  }
  if ((*(short *)((longlong)param_2 + 0xaa) != 0) && (param_2[0x14] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x9a) != 0) && (param_2[0x12] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x8a) != 0) && (param_2[0x10] != 0)) {
    FreeGameMemory();
  }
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

