/* 142646ad0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142646ad0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong *plVar6;
  char cVar7;
  longlong *plVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  uVar1 = *(ushort *)(param_2 + 0x12);
  if (uVar1 == 0) {
    return;
  }
  plVar3 = *(longlong **)(param_2 + 8);
  plVar8 = plVar3;
  do {
    puVar4 = (undefined8 *)*plVar8;
    if (puVar4 != (undefined8 *)0x0) {
      (**(code **)*puVar4)(puVar4,1);
    }
    puVar4 = (undefined8 *)plVar8[1];
    if (puVar4 != (undefined8 *)0x0) {
      (**(code **)*puVar4)(puVar4,1);
    }
    plVar8 = plVar8 + 2;
  } while (plVar8 != plVar3 + (ulonglong)uVar1 * 2);
  if (plVar3 == (longlong *)0x0) {
    return;
  }
  if (plVar3 != (longlong *)0x0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar6 = plRam000000014aad45b0;
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar8 = *(longlong **)(lVar2 + 0x13a8);
    if (plVar8 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar2 + 0x13a8) = plVar6;
      plVar8 = plVar6;
    }
    cVar7 = (**(code **)(*plVar8 + 200))(plVar8,plVar3);
    if (cVar7 != '\0') {
      if (plVar3 == (longlong *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar8 + 0x10))();
      return;
    }
    if (((plVar3 < plRam0000000149e1dac0) ||
        ((longlong *)((longlong)plRam0000000149e1dac0 + lRam0000000149e1dac8) <= plVar3)) &&
       ((plVar3 < plRam0000000149e1dad0 ||
        ((longlong *)((longlong)plRam0000000149e1dad0 + lRam0000000149e1dac8) <= plVar3)))) {
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        cVar7 = (**(code **)(*plStack_28 + 200))(plStack_28,plVar3);
        plVar8 = plStack_28;
        if (cVar7 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar8 != (longlong *)0x0) {
            FUN_140093420(plVar8,plVar3);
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

