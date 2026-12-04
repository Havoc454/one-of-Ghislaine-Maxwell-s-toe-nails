/* 143e51000 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143e51000(undefined8 param_1,ulonglong *param_2)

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
  
  if ((*(short *)((longlong)param_2 + 0x12a) != 0) && (param_2[0x24] != 0)) {
    FreeGameMemory(param_2[0x24]);
  }
  if ((*(short *)((longlong)param_2 + 0x11a) != 0) && (param_2[0x22] != 0)) {
    FreeGameMemory(param_2[0x22]);
  }
  if ((*(short *)((longlong)param_2 + 0x10a) != 0) && (param_2[0x20] != 0)) {
    FreeGameMemory(param_2[0x20]);
  }
  if (*(short *)((longlong)param_2 + 0xfa) != 0) {
    FUN_1422ad5e0(param_2[0x1e]);
  }
  if (*(short *)((longlong)param_2 + 0xea) != 0) {
    FUN_1422ad5e0(param_2[0x1c]);
  }
  if (*(short *)((longlong)param_2 + 0xda) != 0) {
    FUN_1422ad5e0(param_2[0x1a]);
  }
  if ((*(short *)((longlong)param_2 + 0xca) != 0) && (param_2[0x18] != 0)) {
    FreeGameMemory(param_2[0x18]);
  }
  if ((*(short *)((longlong)param_2 + 0xba) != 0) && (param_2[0x16] != 0)) {
    FreeGameMemory(param_2[0x16]);
  }
  if ((*(short *)((longlong)param_2 + 0xaa) != 0) && (param_2[0x14] != 0)) {
    FreeGameMemory(param_2[0x14]);
  }
  if ((*(short *)((longlong)param_2 + 0x9a) != 0) && (param_2[0x12] != 0)) {
    FreeGameMemory(param_2[0x12]);
  }
  if ((*(short *)((longlong)param_2 + 0x8a) != 0) && (param_2[0x10] != 0)) {
    FreeGameMemory(param_2[0x10]);
  }
  if ((*(short *)((longlong)param_2 + 0x7a) != 0) && (param_2[0xe] != 0)) {
    FreeGameMemory(param_2[0xe]);
  }
  if ((*(short *)((longlong)param_2 + 0x6a) != 0) && (param_2[0xc] != 0)) {
    FreeGameMemory(param_2[0xc]);
  }
  if ((*(short *)((longlong)param_2 + 0x5a) != 0) && (param_2[10] != 0)) {
    FreeGameMemory(param_2[10]);
  }
  if ((*(short *)((longlong)param_2 + 0x4a) != 0) && (param_2[8] != 0)) {
    FreeGameMemory(param_2[8]);
  }
  if ((*(short *)((longlong)param_2 + 0x3a) != 0) && (param_2[6] != 0)) {
    FreeGameMemory(param_2[6]);
  }
  if ((*(short *)((longlong)param_2 + 0x2a) != 0) && (param_2[4] != 0)) {
    FreeGameMemory(param_2[4]);
  }
  if ((*(short *)((longlong)param_2 + 0x1a) != 0) && (param_2[2] != 0)) {
    FreeGameMemory(param_2[2]);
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

