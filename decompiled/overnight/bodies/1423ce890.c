/* 1423ce890 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1423ce890(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong *plVar6;
  char cVar7;
  longlong *unaff_RBX;
  longlong *plVar8;
  longlong lVar9;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar1 = *(ushort *)(param_2 + 0x10);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 8);
    lVar9 = 0;
    do {
      puVar3 = *(undefined8 **)(lVar2 + lVar9);
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
      }
      lVar9 = lVar9 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar9);
  }
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar4 = *(ulonglong *)(param_2 + 8), uVar4 == 0)) {
    return;
  }
  if (uVar4 != 0) {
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
    cVar7 = (**(code **)(*plVar8 + 200))(plVar8,uVar4);
    if (cVar7 != '\0') {
      if (uVar4 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar8 + 0x10))();
      return;
    }
    if (((uVar4 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar4))
       && ((uVar4 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar4)))
       ) {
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
        cVar7 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar4);
        plVar8 = plStack_28;
        if (cVar7 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar8 != (longlong *)0x0) {
            FUN_140093420(plVar8,uVar4);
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

