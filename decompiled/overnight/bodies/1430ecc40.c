/* 1430ecc40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1430ecc40(undefined8 param_1,ulonglong *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if ((ulonglong)(ushort)param_2[1] != 0) {
    uVar6 = (ulonglong)(ushort)param_2[1] + 1;
    do {
      puVar2 = *(undefined8 **)((*param_2 - 0x10) + uVar6 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      uVar6 = uVar6 - 1;
    } while (1 < uVar6);
  }
  if ((ulonglong)(ushort)param_2[3] != 0) {
    uVar6 = (ulonglong)(ushort)param_2[3] + 1;
    do {
      lVar1 = *(longlong *)((param_2[2] - 0x10) + uVar6 * 8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,0x20);
      }
      uVar6 = uVar6 - 1;
    } while (1 < uVar6);
  }
  if ((ulonglong)(ushort)param_2[5] != 0) {
    uVar6 = (ulonglong)(ushort)param_2[5] + 1;
    do {
      lVar1 = *(longlong *)((param_2[4] - 0x10) + uVar6 * 8);
      if (lVar1 != 0) {
        FreeGameMemory(lVar1,8);
      }
      uVar6 = uVar6 - 1;
    } while (1 < uVar6);
  }
  if (param_2[4] != 0) {
    FreeGameMemory(param_2[4]);
  }
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  if (*param_2 != 0) {
    FreeGameMemory(*param_2);
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  if (param_2[2] != 0) {
    FreeGameMemory(param_2[2]);
  }
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0;
  if (param_2[7] != 0) {
    FreeGameMemory(param_2[7]);
  }
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[7] = 0;
  if ((*(short *)((longlong)param_2 + 0x2a) != 0) && (param_2[4] != 0)) {
    FreeGameMemory(param_2[4]);
  }
  if ((*(short *)((longlong)param_2 + 0x1a) != 0) && (param_2[2] != 0)) {
    FreeGameMemory(param_2[2]);
  }
  if ((*(short *)((longlong)param_2 + 10) == 0) || (uVar6 = *param_2, uVar6 == 0)) {
    return;
  }
  if (uVar6 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar1 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar1 + 0x13a8) = plVar4;
      plVar7 = plVar4;
    }
    cVar5 = (**(code **)(*plVar7 + 200))(plVar7,uVar6);
    if (cVar5 != '\0') {
      if (uVar6 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar6 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar6))
       && ((uVar6 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar6)))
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
        cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar6);
        plVar7 = plStack_28;
        if (cVar5 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar6);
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

