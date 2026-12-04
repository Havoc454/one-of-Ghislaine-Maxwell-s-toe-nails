/* 142cba6f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142cba6f0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  ushort uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  uVar5 = *(ushort *)(param_2 + 0x10);
  if (uVar5 != 0) {
    uVar7 = 0;
    do {
      lVar6 = *(longlong *)(param_2 + 8);
      lVar1 = *(longlong *)(lVar6 + uVar7 * 8);
      if (lVar1 != 0) {
        FUN_142cba300(lVar1);
        FreeGameMemory(lVar1,0x1f0);
        uVar5 = *(ushort *)(param_2 + 0x10);
        lVar6 = *(longlong *)(param_2 + 8);
      }
      *(undefined8 *)(lVar6 + uVar7 * 8) = 0;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
  }
  *(undefined2 *)(param_2 + 0x10) = 0;
  if ((*(short *)(param_2 + 0x12) == 0) || (uVar7 = *(ulonglong *)(param_2 + 8), uVar7 == 0)) {
    return;
  }
  if (uVar7 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar8 = *(longlong **)(lVar6 + 0x13a8);
    if (plVar8 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar6 + 0x13a8) = plVar3;
      plVar8 = plVar3;
    }
    cVar4 = (**(code **)(*plVar8 + 200))(plVar8,uVar7);
    if (cVar4 != '\0') {
      if (uVar7 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar8 + 0x10))();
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
        plVar8 = plStack_28;
        if (cVar4 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar8 != (longlong *)0x0) {
            FUN_140093420(plVar8,uVar7);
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

