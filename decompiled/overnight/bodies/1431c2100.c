/* 1431c2100 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1431c2100(undefined8 param_1,ulonglong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  ushort uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  uVar5 = (ushort)param_2[1];
  if (uVar5 != 0) {
    uVar7 = 0;
    do {
      plVar6 = *(longlong **)(*param_2 + uVar7 * 8);
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x18))(plVar6,1);
        uVar5 = (ushort)param_2[1];
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
  }
  if (*param_2 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  uVar5 = (ushort)param_2[3];
  if (uVar5 != 0) {
    uVar7 = 0;
    do {
      lVar1 = *(longlong *)(param_2[2] + uVar7 * 8);
      if (lVar1 != 0) {
        if ((*(short *)(lVar1 + 0x12) != 0) && (*(longlong *)(lVar1 + 8) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x20);
        uVar5 = (ushort)param_2[3];
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
  }
  if (param_2[2] != 0) {
    FreeGameMemory();
  }
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  uVar5 = (ushort)param_2[5];
  if (uVar5 != 0) {
    uVar7 = 0;
    do {
      plVar6 = *(longlong **)(param_2[4] + uVar7 * 8);
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x18))(plVar6,1);
        uVar5 = (ushort)param_2[5];
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
  }
  if (param_2[4] != 0) {
    FreeGameMemory();
  }
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  if ((*(short *)((longlong)param_2 + 0x1a) != 0) && (param_2[2] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 10) == 0) || (uVar7 = *param_2, uVar7 == 0)) {
    return;
  }
  if (uVar7 != 0) {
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
    cVar4 = (**(code **)(*plVar6 + 200))(plVar6,uVar7);
    if (cVar4 != '\0') {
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
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar7);
        plVar6 = plStack_28;
        if (cVar4 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar6 != (longlong *)0x0) {
            FUN_140093420(plVar6,uVar7);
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

