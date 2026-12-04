/* 143c87b70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143c87b70(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  ushort uVar6;
  longlong *unaff_RBX;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar6 = *(ushort *)(param_2 + 0x10);
  if (uVar6 != 0) {
    uVar8 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 8) + uVar8 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar6 = *(ushort *)(param_2 + 0x10);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar6);
  }
  uVar6 = *(ushort *)(param_2 + 0x32);
  if ((ulonglong)uVar6 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x28);
    lVar9 = 0;
    do {
      FUN_143c87b80(lVar2 + lVar9);
      lVar9 = lVar9 + 0x38;
    } while ((ulonglong)uVar6 * 0x38 != lVar9);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  uVar6 = *(ushort *)(param_2 + 0x22);
  if (uVar6 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x18);
    lVar9 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar2 + 8 + lVar9));
      lVar9 = lVar9 + 0x10;
    } while ((ulonglong)uVar6 * 0x10 != lVar9);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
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
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar2 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar2 + 0x13a8) = plVar4;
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

