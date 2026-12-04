/* 14404ece0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14404ece0(void)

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
  
  if (uRam0000000149e2db70 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam0000000149e2db70;
    do {
      lVar1 = *(longlong *)(uRam0000000149e2db68 + lVar6);
      if (lVar1 != 0) {
        FUN_14404efe0(lVar1);
        FreeGameMemory(lVar1,0x90);
        uVar5 = uRam0000000149e2db70;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam0000000149e2db88 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam0000000149e2db88;
    do {
      if (*(longlong *)(lRam0000000149e2db80 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam0000000149e2db80 + lVar6),0xc);
        uVar5 = uRam0000000149e2db88;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam0000000149e2dba0 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam0000000149e2dba0;
    do {
      if (*(longlong *)(lRam0000000149e2db98 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam0000000149e2db98 + lVar6),0x34);
        uVar5 = uRam0000000149e2dba0;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam0000000149e2dbb8 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam0000000149e2dbb8;
    do {
      if (*(longlong *)(lRam0000000149e2dbb0 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam0000000149e2dbb0 + lVar6),0xe8);
        uVar5 = uRam0000000149e2dbb8;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if (uRam0000000149e2dbd0 != 0) {
    lVar6 = 8;
    uVar8 = 0;
    uVar5 = uRam0000000149e2dbd0;
    do {
      if (*(longlong *)(lRam0000000149e2dbc8 + lVar6) != 0) {
        FreeGameMemory(*(longlong *)(lRam0000000149e2dbc8 + lVar6),0x20);
        uVar5 = uRam0000000149e2dbd0;
      }
      uVar8 = uVar8 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar8 < uVar5);
  }
  if ((sRam0000000149e2dbd2 != 0) && (lRam0000000149e2dbc8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000149e2dbba != 0) && (lRam0000000149e2dbb0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000149e2dba2 != 0) && (lRam0000000149e2db98 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000149e2db8a != 0) && (lRam0000000149e2db80 != 0)) {
    FreeGameMemory();
  }
  uVar8 = uRam0000000149e2db68;
  if ((sRam0000000149e2db72 == 0) || (uRam0000000149e2db68 == 0)) {
    return;
  }
  if (uRam0000000149e2db68 != 0) {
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

