/* 1431760e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1431760e0(undefined8 param_1,longlong *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  undefined8 *puVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  longlong *plVar9;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  puVar5 = (undefined8 *)*param_2;
  if (puVar5 != (undefined8 *)0x0) {
    (**(code **)*puVar5)(puVar5,1);
    *param_2 = 0;
  }
  uVar7 = (uint)*(ushort *)(param_2 + 2);
  if (*(ushort *)(param_2 + 2) != 0) {
    uVar8 = 0;
    do {
      puVar5 = (undefined8 *)FUN_143175e90(param_2[1],uVar7,uVar8);
      if (puVar5 != (undefined8 *)0x0) {
        (**(code **)*puVar5)(puVar5,1);
        uVar7 = (uint)*(ushort *)(param_2 + 2);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  if (param_2[1] != 0) {
    FreeGameMemory();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  uVar7 = (uint)*(ushort *)(param_2 + 4);
  if (*(ushort *)(param_2 + 4) != 0) {
    uVar8 = 0;
    do {
      lVar6 = FUN_143175e90(param_2[3],uVar7,uVar8);
      if (lVar6 != 0) {
        FUN_140159e60(*(undefined8 *)(lVar6 + 0x20),*(undefined2 *)(lVar6 + 0x2a));
        FreeGameMemory(lVar6,0x30);
        uVar7 = (uint)*(ushort *)(param_2 + 4);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar7);
  }
  if (param_2[3] != 0) {
    FreeGameMemory();
  }
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  if ((*(short *)((longlong)param_2 + 0x12) == 0) || (uVar1 = param_2[1], uVar1 == 0)) {
    return;
  }
  if (uVar1 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar9 = *(longlong **)(lVar6 + 0x13a8);
    if (plVar9 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar6 + 0x13a8) = plVar3;
      plVar9 = plVar3;
    }
    cVar4 = (**(code **)(*plVar9 + 200))(plVar9,uVar1);
    if (cVar4 != '\0') {
      if (uVar1 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar9 + 0x10))();
      return;
    }
    if (((uVar1 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar1))
       && ((uVar1 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar1)))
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
        cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar1);
        plVar9 = plStack_28;
        if (cVar4 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar9 != (longlong *)0x0) {
            FUN_140093420(plVar9,uVar1);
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

