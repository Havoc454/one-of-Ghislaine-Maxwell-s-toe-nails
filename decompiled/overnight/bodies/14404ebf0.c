/* 14404ebf0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14404ebf0(void)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  ushort uVar5;
  longlong *unaff_RBX;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  if (uRam00000001499a4638 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499a4638;
    do {
      if (*(longlong *)(uRam00000001499a4630 + lVar8) != 0) {
        FreeGameMemory(*(longlong *)(uRam00000001499a4630 + lVar8),0x10);
        uVar5 = uRam00000001499a4638;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499a4650 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499a4650;
    do {
      if (*(longlong *)(lRam00000001499a4648 + lVar8) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a4648 + lVar8),0x10);
        uVar5 = uRam00000001499a4650;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499a4668 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499a4668;
    do {
      lVar1 = *(longlong *)(lRam00000001499a4660 + lVar8);
      if (lVar1 != 0) {
        if ((*(short *)(lVar1 + 0x12) != 0) && (*(longlong *)(lVar1 + 8) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x18);
        uVar5 = uRam00000001499a4668;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499a4680 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499a4680;
    do {
      plVar7 = *(longlong **)(lRam00000001499a4678 + lVar8);
      if (plVar7 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar7,0x10);
        uVar5 = uRam00000001499a4680;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499a4698 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499a4698;
    do {
      plVar7 = *(longlong **)(lRam00000001499a4690 + lVar8);
      if (plVar7 != (longlong *)0x0) {
        if ((*(short *)((longlong)plVar7 + 10) != 0) && (*plVar7 != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(plVar7,0x10);
        uVar5 = uRam00000001499a4698;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499a46b0 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499a46b0;
    do {
      if (*(longlong *)(lRam00000001499a46a8 + lVar8) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a46a8 + lVar8),0x18);
        uVar5 = uRam00000001499a46b0;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if (uRam00000001499a46c8 != 0) {
    lVar8 = 8;
    uVar6 = 0;
    uVar5 = uRam00000001499a46c8;
    do {
      if (*(longlong *)(lRam00000001499a46c0 + lVar8) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a46c0 + lVar8),8);
        uVar5 = uRam00000001499a46c8;
      }
      uVar6 = uVar6 + 1;
      lVar8 = lVar8 + 0x10;
    } while (uVar6 < uVar5);
  }
  if ((sRam00000001499a46ca != 0) && (lRam00000001499a46c0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a46b2 != 0) && (lRam00000001499a46a8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a469a != 0) && (lRam00000001499a4690 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a4682 != 0) && (lRam00000001499a4678 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a466a != 0) && (lRam00000001499a4660 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a4652 != 0) && (lRam00000001499a4648 != 0)) {
    FreeGameMemory();
  }
  uVar6 = uRam00000001499a4630;
  if ((sRam00000001499a463a == 0) || (uRam00000001499a4630 == 0)) {
    return;
  }
  if (uRam00000001499a4630 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar8 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar8 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar8 + 0x13a8) = plVar3;
      plVar7 = plVar3;
    }
    cVar4 = (**(code **)(*plVar7 + 200))(plVar7,uVar6);
    if (cVar4 != '\0') {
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
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar6);
        plVar7 = plStack_28;
        if (cVar4 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar7 != (longlong *)0x0) {
            FUN_140093420(plVar7,uVar6);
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

