/* 142abfe70 | Ghidra decompilation */

void FUN_142abfe70(void)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  
  puRam0000000147bd5ac0 = &UNK_146325c10;
  if ((sRam0000000147bd5b1a != 0) && (lRam0000000147bd5b10 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000147bd5b0a != 0) && (lRam0000000147bd5b00 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000147bd5afa != 0) && (lRam0000000147bd5af0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000147bd5aea != 0) && (lRam0000000147bd5ae0 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000147bd5ada != 0) && (lRam0000000147bd5ad0 != 0)) {
    FreeGameMemory();
  }
  plVar4 = plRam000000014875b708;
  puRam0000000147bd5ac0 = &UNK_146727710;
  if (plRam000000014875b708 == (longlong *)0x0) {
    return;
  }
  if (((char)plRam000000014875b708[2] != '\x01') ||
     (uVar1 = *(ushort *)(plRam000000014875b708 + 1), (ulonglong)uVar1 == 0)) {
    return;
  }
  uVar7 = 0;
code_r0x0001414407a4:
  lVar3 = *(longlong *)(*plVar4 + uVar7 * 8);
  plVar5 = *(longlong **)(lVar3 + 0x10);
  uVar2 = *(ushort *)(lVar3 + 0x18);
  plVar6 = plVar5 + uVar2;
  if (uVar2 != 0) {
    lVar8 = (ulonglong)uVar2 << 3;
code_r0x0001414407c7:
    if (*plVar5 != 0x147bd5ac0) goto code_r0x0001414407cc;
    if (lVar8 != 8) {
      lVar9 = 8;
      plVar6 = plVar5;
      do {
        if (*(longlong *)((longlong)plVar5 + lVar9) != 0x147bd5ac0) {
          *plVar6 = *(longlong *)((longlong)plVar5 + lVar9);
          plVar6 = plVar6 + 1;
        }
        lVar9 = lVar9 + 8;
      } while (lVar8 != lVar9);
      goto code_r0x000141440808;
    }
  }
  plVar6 = plVar5;
  goto code_r0x000141440808;
code_r0x0001414407cc:
  plVar5 = plVar5 + 1;
  lVar8 = lVar8 + -8;
  if (lVar8 == 0) goto code_r0x0001414407d6;
  goto code_r0x0001414407c7;
code_r0x0001414407d6:
code_r0x000141440808:
  FUN_14147b9f0(lVar3 + 0x10,plVar6);
  uVar7 = uVar7 + 1;
  if (uVar7 == uVar1) {
    return;
  }
  goto code_r0x0001414407a4;
}

