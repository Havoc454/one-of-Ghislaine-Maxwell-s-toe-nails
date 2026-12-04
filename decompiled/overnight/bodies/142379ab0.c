/* 142379ab0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142379ab0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  longlong *plVar5;
  char cVar6;
  longlong *unaff_RBX;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  lVar8 = *(longlong *)(param_2 + 8);
  uVar1 = *(ushort *)(param_2 + 0x10);
  if (uVar1 != 0) {
    lVar9 = 0;
    do {
      puVar2 = *(undefined8 **)(lVar8 + lVar9);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar9 = lVar9 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar9);
    lVar8 = *(longlong *)(param_2 + 8);
  }
  if (lVar8 != 0) {
    FreeGameMemory(lVar8);
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  lVar8 = *(longlong *)(param_2 + 0x18);
  uVar1 = *(ushort *)(param_2 + 0x20);
  if (uVar1 != 0) {
    lVar9 = 0;
    do {
      puVar2 = *(undefined8 **)(lVar8 + lVar9);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar9 = lVar9 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar9);
    lVar8 = *(longlong *)(param_2 + 0x18);
  }
  if (lVar8 != 0) {
    FreeGameMemory(lVar8);
  }
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  lVar8 = *(longlong *)(param_2 + 0x28);
  uVar1 = *(ushort *)(param_2 + 0x30);
  if (uVar1 != 0) {
    lVar9 = 0;
    do {
      puVar2 = *(undefined8 **)(lVar8 + lVar9);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar9 = lVar9 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar9);
    lVar8 = *(longlong *)(param_2 + 0x28);
  }
  if (lVar8 != 0) {
    FreeGameMemory(lVar8);
  }
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  if ((*(short *)(param_2 + 0x22) != 0) && (*(longlong *)(param_2 + 0x18) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar3 = *(ulonglong *)(param_2 + 8), uVar3 == 0)) {
    return;
  }
  if (uVar3 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar5 = plRam000000014aad45b0;
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar8 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar8 + 0x13a8) = plVar5;
      plVar7 = plVar5;
    }
    cVar6 = (**(code **)(*plVar7 + 200))(plVar7,uVar3);
    if (cVar6 != '\0') {
      if (uVar3 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar7 + 0x10))();
      return;
    }
    if (((uVar3 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar3))
       && ((uVar3 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar3)))
       ) {
      FUN_14005a140(&plStack_28);
      do {
        if (plStack_28 == (longlong *)0x0) {
code_r0x000140003bea:
          FUN_14005a120(&plStack_28);
code_r0x000140003bf4:
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        cVar6 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar3);
        plVar7 = plStack_28;
        if (cVar6 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar3);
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

