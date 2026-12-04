/* 143b97260 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b97260(void)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  ulonglong uVar5;
  longlong *unaff_RBX;
  longlong *plVar6;
  longlong *unaff_RDI;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  undefined1 auStack_a8 [128];
  
  if ((sRam000000014929bb72 != 0) && (lRam000000014929bb68 != 0)) {
    FreeGameMemory();
  }
  lVar1 = lRam000000014929bb50;
  if (uRam000000014929bb5a != 0) {
    uVar5 = (ulonglong)uRam000000014929bb5a;
    lVar7 = 0;
    do {
      if ((*(short *)(lVar1 + 0x12 + lVar7) != 0) && (*(longlong *)(lVar1 + 8 + lVar7) != 0)) {
        FreeGameMemory();
      }
      lVar7 = lVar7 + 0x18;
    } while (uVar5 * 0x18 != lVar7);
    if (lVar1 != 0) {
      FreeGameMemory(lVar1);
    }
  }
  if ((sRam000000014929bb42 != 0) && (lRam000000014929bb38 != 0)) {
    FreeGameMemory();
  }
  lVar1 = lRam000000014929bb20;
  uVar5 = (ulonglong)uRam000000014929bb2a;
  if (uVar5 != 0) {
    lVar7 = 0;
    do {
      *(undefined **)(lVar1 + 8 + lVar7) = &UNK_146531508;
      if ((*(short *)(lVar1 + 0x22 + lVar7) != 0) && (*(longlong *)(lVar1 + 0x18 + lVar7) != 0)) {
        FreeGameMemory();
      }
      lVar7 = lVar7 + 0x38;
    } while (uVar5 * 0x38 != lVar7);
    if (lVar1 != 0) {
      FreeGameMemory(lVar1);
    }
  }
  lVar1 = lRam000000014929bb08;
  if (uRam000000014929bb12 != 0) {
    uVar5 = (ulonglong)uRam000000014929bb12;
    lVar7 = 0;
    do {
      *(undefined **)(lVar1 + 8 + lVar7) = &UNK_146531508;
      if ((*(short *)(lVar1 + 0x22 + lVar7) != 0) && (*(longlong *)(lVar1 + 0x18 + lVar7) != 0)) {
        FreeGameMemory();
      }
      lVar7 = lVar7 + 0x90;
    } while (uVar5 * 0x90 != lVar7);
    if (lVar1 != 0) {
      FreeGameMemory(lVar1);
    }
  }
  lVar1 = lRam000000014929baf0;
  if (uRam000000014929bafa != 0) {
    uVar5 = (ulonglong)uRam000000014929bafa;
    lVar7 = 0;
    do {
      *(undefined **)(lVar1 + 8 + lVar7) = &UNK_146531508;
      if ((*(short *)(lVar1 + 0x22 + lVar7) != 0) && (*(longlong *)(lVar1 + 0x18 + lVar7) != 0)) {
        FreeGameMemory();
      }
      lVar7 = lVar7 + 0xa0;
    } while (uVar5 * 0xa0 != lVar7);
    if (lVar1 != 0) {
      FreeGameMemory(lVar1);
    }
  }
  uVar5 = uRam000000014929bad8;
  if ((sRam000000014929bae2 == 0) || (uRam000000014929bad8 == 0)) {
    return;
  }
  if (uRam000000014929bad8 != 0) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    plVar3 = plRam000000014aad45b0;
    lVar1 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    plVar6 = *(longlong **)(lVar1 + 0x13a8);
    if (plVar6 == (longlong *)0x0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
      }
      *(longlong **)(lVar1 + 0x13a8) = plVar3;
      plVar6 = plVar3;
    }
    cVar4 = (**(code **)(*plVar6 + 200))(plVar6,uVar5);
    if (cVar4 != '\0') {
      if (uVar5 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar6 + 0x10))();
      return;
    }
    if (((uVar5 < uRam0000000149e1dac0) || (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar5))
       && ((uVar5 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar5)))
       ) {
      FUN_14005a140(auStack_a8 + 0x80);
      for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
        cVar4 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar5);
        if (cVar4 != '\0') {
          FUN_14005a120(auStack_a8 + 0x80);
          if (unaff_RBX != (longlong *)0x0) {
            FUN_140093420(unaff_RBX,uVar5);
            return;
          }
          goto code_r0x000140003bf4;
        }
        if (unaff_RBX == unaff_RDI) break;
      }
      FUN_14005a120(auStack_a8 + 0x80);
code_r0x000140003bf4:
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

