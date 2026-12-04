/* 14404ebe0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14404ebe0(void)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  ushort uVar5;
  longlong *unaff_RBX;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  if (uRam00000001499a43b8 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499a43b8;
    do {
      lVar1 = *(longlong *)(uRam00000001499a43b0 + lVar6);
      if (lVar1 != 0) {
        if ((*(short *)(lVar1 + 0x42) != 0) && (*(longlong *)(lVar1 + 0x38) != 0)) {
          FreeGameMemory();
        }
        FreeGameMemory(lVar1,0x48);
        uVar5 = uRam00000001499a43b8;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499a43d0 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499a43d0;
    do {
      if (*(longlong *)(lRam00000001499a43c8 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a43c8 + lVar6),0x30);
        uVar5 = uRam00000001499a43d0;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499a43e8 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499a43e8;
    do {
      if (*(longlong *)(lRam00000001499a43e0 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a43e0 + lVar6),4);
        uVar5 = uRam00000001499a43e8;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam00000001499a4400 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam00000001499a4400;
    do {
      if (*(longlong *)(lRam00000001499a43f8 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a43f8 + lVar6),4);
        uVar5 = uRam00000001499a4400;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  uRam00000001499a440c = 0;
  if (lRam00000001499a4410 != 0) {
    FreeGameMemory();
  }
  uRam00000001499a4408 = 0;
  lRam00000001499a4410 = 0;
  if ((sRam00000001499a4402 != 0) && (lRam00000001499a43f8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a43ea != 0) && (lRam00000001499a43e0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a43d2 != 0) && (lRam00000001499a43c8 != 0)) {
    FreeGameMemory();
  }
  uVar8 = uRam00000001499a43b0;
  if ((sRam00000001499a43ba == 0) || (uRam00000001499a43b0 == 0)) {
    return;
  }
  if (uRam00000001499a43b0 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar7 = *(longlong **)(lVar6 + 0x13a8);
    if (plVar7 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar6 + 0x13a8) = plVar3;
      plVar7 = plVar3;
    }
    cVar4 = (**(code **)(*plVar7 + 200))(plVar7,uVar8);
    if (cVar4 != '\0') {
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
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        cVar4 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar8);
        plVar7 = plStack_28;
        if (cVar4 != '\0') {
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

