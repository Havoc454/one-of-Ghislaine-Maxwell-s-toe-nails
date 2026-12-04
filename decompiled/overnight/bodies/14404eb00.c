/* 14404eb00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14404eb00(void)

{
  code *pcVar1;
  longlong *plVar2;
  char cVar3;
  ushort uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  longlong *plStack_20;
  
  if (uRam00000001499a3a78 != 0) {
    uVar6 = 0;
    uVar4 = uRam00000001499a3a78;
    do {
      lVar7 = *(longlong *)(uRam00000001499a3a70 + uVar6 * 8);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0xc);
        uVar4 = uRam00000001499a3a78;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
  }
  if (uRam00000001499a3a88 != 0) {
    uVar6 = 0;
    uVar4 = uRam00000001499a3a88;
    do {
      lVar7 = *(longlong *)(lRam00000001499a3a80 + uVar6 * 8);
      if (lVar7 != 0) {
        FreeGameMemory(lVar7,0xc);
        uVar4 = uRam00000001499a3a88;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
  }
  if (uRam00000001499a3ab8 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    uVar4 = uRam00000001499a3ab8;
    do {
      if (*(longlong *)(lRam00000001499a3ab0 + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a3ab0 + lVar7),0x5c);
        uVar4 = uRam00000001499a3ab8;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  if (uRam00000001499a3ad0 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    uVar4 = uRam00000001499a3ad0;
    do {
      if (*(longlong *)(lRam00000001499a3ac8 + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a3ac8 + lVar7),0x44);
        uVar4 = uRam00000001499a3ad0;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  if (uRam00000001499a3ae8 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    uVar4 = uRam00000001499a3ae8;
    do {
      if (*(longlong *)(lRam00000001499a3ae0 + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a3ae0 + lVar7),0x20);
        uVar4 = uRam00000001499a3ae8;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  if (uRam00000001499a3b00 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    uVar4 = uRam00000001499a3b00;
    do {
      if (*(longlong *)(lRam00000001499a3af8 + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a3af8 + lVar7),0x54);
        uVar4 = uRam00000001499a3b00;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  if (uRam00000001499a3b18 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    uVar4 = uRam00000001499a3b18;
    do {
      if (*(longlong *)(lRam00000001499a3b10 + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a3b10 + lVar7),0x18);
        uVar4 = uRam00000001499a3b18;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  if (uRam00000001499a3b30 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    uVar4 = uRam00000001499a3b30;
    do {
      if (*(longlong *)(lRam00000001499a3b28 + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a3b28 + lVar7),8);
        uVar4 = uRam00000001499a3b30;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  if (uRam00000001499a3b48 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    uVar4 = uRam00000001499a3b48;
    do {
      if (*(longlong *)(lRam00000001499a3b40 + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a3b40 + lVar7),0xc);
        uVar4 = uRam00000001499a3b48;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  if (uRam00000001499a3b60 != 0) {
    lVar7 = 8;
    uVar6 = 0;
    uVar4 = uRam00000001499a3b60;
    do {
      if (*(longlong *)(lRam00000001499a3b58 + lVar7) != 0) {
        FreeGameMemory(*(longlong *)(lRam00000001499a3b58 + lVar7),0x44);
        uVar4 = uRam00000001499a3b60;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar6 < uVar4);
  }
  if ((sRam00000001499a3b62 != 0) && (lRam00000001499a3b58 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a3b4a != 0) && (lRam00000001499a3b40 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a3b32 != 0) && (lRam00000001499a3b28 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a3b1a != 0) && (lRam00000001499a3b10 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a3b02 != 0) && (lRam00000001499a3af8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a3aea != 0) && (lRam00000001499a3ae0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a3ad2 != 0) && (lRam00000001499a3ac8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a3aba != 0) && (lRam00000001499a3ab0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a3aa2 != 0) && (lRam00000001499a3a98 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001499a3a8a != 0) && (lRam00000001499a3a80 != 0)) {
    FreeGameMemory();
  }
  uVar6 = uRam00000001499a3a70;
  if ((sRam00000001499a3a7a == 0) || (uRam00000001499a3a70 == 0)) {
    return;
  }
  if (uRam00000001499a3a70 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar2 = plRam000000014aad45b0;
    lVar7 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar5 = *(longlong **)(lVar7 + 0x13a8);
    if (plVar5 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar7 + 0x13a8) = plVar2;
      plVar5 = plVar2;
    }
    cVar3 = (**(code **)(*plVar5 + 200))(plVar5,uVar6);
    if (cVar3 != '\0') {
      if (uVar6 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 0x10))();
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
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        cVar3 = (**(code **)(*plStack_28 + 200))(plStack_28,uVar6);
        plVar5 = plStack_28;
        if (cVar3 != '\0') {
          FUN_14005a120(&plStack_28);
          if (plVar5 != (longlong *)0x0) {
            FUN_140093420(plVar5,uVar6);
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

