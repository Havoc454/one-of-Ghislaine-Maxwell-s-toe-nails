/* 142c1e850 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142c1e850(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  ushort uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  uVar6 = *(ushort *)(param_2 + 0x50);
  if (uVar6 != 0) {
    uVar8 = 0;
    do {
      puVar2 = *(undefined8 **)(*(longlong *)(param_2 + 0x48) + uVar8 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
        uVar6 = *(ushort *)(param_2 + 0x50);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
  }
  if (*(longlong *)(param_2 + 0x68) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x68),0x1c);
  }
  if (*(longlong *)(param_2 + 0x70) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x70),8);
  }
  if ((*(short *)(param_2 + 0x52) != 0) && (*(longlong *)(param_2 + 0x48) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x42) != 0) && (*(longlong *)(param_2 + 0x38) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x32) != 0) && (*(longlong *)(param_2 + 0x28) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar8 = *(ulonglong *)(param_2 + 8), uVar8 == 0)) {
    return;
  }
  if (uVar8 != 0) {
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
    cVar5 = (**(code **)(*plVar7 + 200))(plVar7,uVar8);
    if (cVar5 != '\0') {
      if (uVar8 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar8 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar8))
       && ((uVar8 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar8)))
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
        cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar8);
        plVar7 = plStack_28;
        if (cVar5 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar8);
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

