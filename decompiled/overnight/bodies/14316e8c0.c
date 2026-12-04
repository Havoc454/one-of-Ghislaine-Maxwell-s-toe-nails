/* 14316e8c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14316e8c0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  longlong *unaff_RBX;
  uint uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  if (*(short *)(param_2 + 0x18) != 0) {
    lVar5 = param_2 + 8;
    uVar7 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(lVar5 + 8) + 8 + uVar7 * 0x10);
      if (lVar1 != 0) {
        FUN_14316e5e0(lVar1);
        FreeGameMemory(lVar1,0x18);
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      if ((int)(uint)*(ushort *)(lVar5 + 0x10) <= (int)uVar6) {
        lVar5 = 0;
        uVar7 = 0;
      }
    } while (lVar5 != 0 || (int)uVar7 != 0);
  }
  if ((*(short *)(param_2 + 0x4a) != 0) && (*(longlong *)(param_2 + 0x40) != 0)) {
    FreeGameMemory();
  }
  FUN_14316e6b0(param_2 + 0x30);
  FUN_14316e6b0(param_2 + 0x20);
  if ((*(short *)(param_2 + 0x1a) == 0) || (uVar7 = *(ulonglong *)(param_2 + 0x10), uVar7 == 0)) {
    return;
  }
  if (uVar7 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar8 = *(longlong **)(lVar5 + 0x13a8);
    if (plVar8 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar5 + 0x13a8) = plVar3;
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

