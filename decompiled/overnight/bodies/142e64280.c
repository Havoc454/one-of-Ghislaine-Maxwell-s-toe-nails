/* 142e64280 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142e64280(undefined8 param_1,ulonglong *param_2)

{
  ushort uVar1;
  ulonglong uVar2;
  code *pcVar3;
  longlong *plVar4;
  char cVar5;
  longlong *unaff_RBX;
  longlong *plVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  uVar1 = *(ushort *)((longlong)param_2 + 0x7a);
  if (uVar1 != 0) {
    uVar2 = param_2[0xe];
    lVar7 = 0;
    do {
      if ((*(short *)(uVar2 + 0x1a + lVar7) != 0) && (*(longlong *)(uVar2 + 0x10 + lVar7) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(uVar2 + 10 + lVar7) != 0) && (*(longlong *)(uVar2 + lVar7) != 0)) {
        FreeGameMemory();
      }
      lVar7 = lVar7 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar7);
    if (uVar2 != 0) {
      FreeGameMemory(uVar2);
    }
  }
  if ((*(short *)((longlong)param_2 + 0x6a) != 0) && (param_2[0xc] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x5a) != 0) && (param_2[10] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 0x4a) != 0) && (param_2[8] != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)((longlong)param_2 + 0x3a);
  if ((ulonglong)uVar1 != 0) {
    uVar2 = param_2[6];
    lVar7 = 0;
    do {
      (*(code *)**(undefined8 **)(uVar2 + lVar7))(uVar2 + lVar7,0);
      lVar7 = lVar7 + 0x70;
    } while ((ulonglong)uVar1 * 0x70 != lVar7);
    if (uVar2 != 0) {
      FreeGameMemory(uVar2);
    }
  }
  if ((*(short *)((longlong)param_2 + 0x2a) != 0) && (param_2[4] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)((longlong)param_2 + 10) == 0) || (uVar2 = *param_2, uVar2 == 0)) {
    return;
  }
  if (uVar2 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar4 = plRam000000014aad45b0;
    lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar7 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar7 + 0x13a8) = plVar4;
      plVar6 = plVar4;
    }
    cVar5 = (**(code **)(*plVar6 + 200))(plVar6,uVar2);
    if (cVar5 != '\0') {
      if (uVar2 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((uVar2 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar2))
       && ((uVar2 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar2)))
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
        cVar5 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar2);
        plVar6 = plStack_28;
        if (cVar5 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar6 != (longlong *)0x0) {
            FUN_140093420(plVar6,uVar2);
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

