/* 14340e390 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14340e390(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  ulonglong uVar4;
  code *pcVar5;
  longlong *plVar6;
  char cVar7;
  longlong *unaff_RSI;
  longlong *plVar8;
  longlong *unaff_RDI;
  longlong lVar9;
  ulonglong uVar10;
  longlong unaff_GS_OFFSET;
  longlong *plStack_28;
  
  FUN_14340e470(param_2 + 0x30);
  if (*(longlong *)(param_2 + 0x38) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x38) = 0;
  uVar1 = *(ushort *)(param_2 + 0x2a);
  if (uVar1 != 0) {
    lVar3 = *(longlong *)(param_2 + 0x20);
    lVar9 = 0;
    do {
      if ((*(short *)(lVar3 + 0x4a + lVar9) != 0) && (*(longlong *)(lVar3 + 0x40 + lVar9) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(lVar3 + 0x32 + lVar9) != 0) && (*(longlong *)(lVar3 + 0x28 + lVar9) != 0)) {
        FreeGameMemory();
      }
      if ((*(short *)(lVar3 + 0x1a + lVar9) != 0) && (*(longlong *)(lVar3 + 0x10 + lVar9) != 0)) {
        FreeGameMemory();
      }
      lVar9 = lVar9 + 0x50;
    } while ((ulonglong)uVar1 * 0x50 != lVar9);
    if (lVar3 != 0) {
      FreeGameMemory(lVar3);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0x12);
  if (uVar1 == 0) {
    return;
  }
  uVar4 = *(ulonglong *)(param_2 + 8);
  uVar10 = uVar4;
  plStack_28 = unaff_RDI;
  do {
    FUN_14087d240(uVar10 + 0xc0);
    if (*(longlong *)(uVar10 + 200) != 0) {
      FreeGameMemory();
    }
    *(undefined8 *)(uVar10 + 200) = 0;
    if ((*(short *)(uVar10 + 0xaa) != 0) && (*(longlong *)(uVar10 + 0xa0) != 0)) {
      FreeGameMemory();
    }
    if ((*(short *)(uVar10 + 0x9a) != 0) && (*(longlong *)(uVar10 + 0x90) != 0)) {
      FreeGameMemory();
    }
    if ((*(short *)(uVar10 + 0x72) != 0) && (*(longlong *)(uVar10 + 0x68) != 0)) {
      FreeGameMemory();
    }
    uVar2 = *(ushort *)(uVar10 + 0x2a);
    if (uVar2 != 0) {
      lVar3 = *(longlong *)(uVar10 + 0x20);
      lVar9 = 0;
      do {
        FUN_140164010(*(undefined8 *)(lVar3 + lVar9));
        lVar9 = lVar9 + 0x28;
      } while ((ulonglong)uVar2 * 0x28 != lVar9);
      if (lVar3 != 0) {
        FreeGameMemory(lVar3);
      }
    }
    uVar10 = uVar10 + 0xd0;
  } while (uVar10 != (ulonglong)uVar1 * 0xd0 + uVar4);
  if (uVar4 == 0) {
    return;
  }
  if (uVar4 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar6 = plRam000000014aad45b0;
    lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar8 = *(longlong **)(lVar3 + 0x13a8);
    if (plVar8 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar3 + 0x13a8) = plVar6;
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
        if (plStack_28 == unaff_RSI) {
          plStack_28 = (longlong *)0x0;
          goto code_r0x000140003bea;
        }
        plStack_28 = (longlong *)plStack_28[1];
      } while( true );
    }
  }
  return;
}

