/* 142f0acb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f0acb0(undefined8 param_1,ulonglong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  FUN_14056f5c0();
  uVar5 = (ulonglong)(uint)param_2[0x13];
  if ((uint)param_2[0x13] != 0) {
    uVar8 = 0;
    do {
      lVar6 = *(longlong *)(param_2[0x12] + uVar8 * 8);
      if (lVar6 != 0) {
        do {
          lVar1 = *(longlong *)(lVar6 + 8);
          FreeGameMemory(lVar6,0x10);
          lVar6 = lVar1;
        } while (lVar1 != 0);
        uVar5 = (ulonglong)(uint)param_2[0x13];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  if (param_2[0x12] != 0) {
    FreeGameMemory();
  }
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  uVar5 = (ulonglong)(uint)param_2[0x10];
  if ((uint)param_2[0x10] != 0) {
    uVar8 = 0;
    do {
      lVar6 = *(longlong *)(param_2[0xf] + uVar8 * 8);
      if (lVar6 != 0) {
        do {
          lVar1 = *(longlong *)(lVar6 + 0x10);
          FreeGameMemory(lVar6,0x18);
          lVar6 = lVar1;
        } while (lVar1 != 0);
        uVar5 = (ulonglong)(uint)param_2[0x10];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  if (param_2[0xf] != 0) {
    FreeGameMemory();
  }
  param_2[0xf] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  uVar5 = (ulonglong)(uint)param_2[0xd];
  if ((uint)param_2[0xd] != 0) {
    uVar8 = 0;
    do {
      lVar6 = *(longlong *)(param_2[0xc] + uVar8 * 8);
      if (lVar6 != 0) {
        do {
          lVar1 = *(longlong *)(lVar6 + 0x10);
          FreeGameMemory(lVar6,0x18);
          lVar6 = lVar1;
        } while (lVar1 != 0);
        uVar5 = (ulonglong)(uint)param_2[0xd];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  if (param_2[0xc] != 0) {
    FreeGameMemory();
  }
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  uVar5 = (ulonglong)(uint)param_2[10];
  if ((uint)param_2[10] != 0) {
    uVar8 = 0;
    do {
      lVar6 = *(longlong *)(param_2[9] + uVar8 * 8);
      if (lVar6 != 0) {
        do {
          lVar1 = *(longlong *)(lVar6 + 0x10);
          FreeGameMemory(lVar6,0x18);
          lVar6 = lVar1;
        } while (lVar1 != 0);
        uVar5 = (ulonglong)(uint)param_2[10];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  if (param_2[9] != 0) {
    FreeGameMemory();
  }
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  uVar5 = (ulonglong)(uint)param_2[7];
  if ((uint)param_2[7] != 0) {
    uVar8 = 0;
    do {
      lVar6 = *(longlong *)(param_2[6] + uVar8 * 8);
      if (lVar6 != 0) {
        do {
          lVar1 = *(longlong *)(lVar6 + 0x10);
          FreeGameMemory(lVar6,0x18);
          lVar6 = lVar1;
        } while (lVar1 != 0);
        uVar5 = (ulonglong)(uint)param_2[7];
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar5);
  }
  if (param_2[6] != 0) {
    FreeGameMemory();
  }
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  if ((*(short *)((longlong)param_2 + 0x2a) != 0) && (param_2[4] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x1a) != 0) && (param_2[2] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 10) == 0) || (uVar5 = *param_2, uVar5 == 0)) {
    return;
  }
  if (uVar5 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar6 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar6 + 0x13a8) = plVar3;
      plVar7 = plVar3;
    }
    cVar4 = (**(code **)(*plVar7 + 200))(plVar7,uVar5);
    if (cVar4 != '\0') {
      if (uVar5 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar5 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar5))
       && ((uVar5 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar5)))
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
        cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar5);
        plVar7 = plStack_28;
        if (cVar4 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar5);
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

