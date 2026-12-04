/* 144a2aad0 | Ghidra decompilation */

void FUN_144a2aad0(void)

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
  
  lVar3 = lRam000000014a02dae8;
  puRam000000014a02dad8 = &UNK_1466c97d0;
  if (uRam000000014a02daf0 != 0) {
    uVar7 = (ulonglong)uRam000000014a02daf0;
    lVar9 = 0;
    do {
      if (*(longlong *)(lVar3 + lVar9) != 0) {
        FreeGameMemory(*(longlong *)(lVar3 + lVar9),0x18);
      }
      lVar9 = lVar9 + 8;
    } while (uVar7 * 8 != lVar9);
  }
  lVar3 = lRam000000014a02daf8;
  if (uRam000000014a02db00 != 0) {
    uVar7 = (ulonglong)uRam000000014a02db00;
    lVar9 = 0;
    do {
      if (*(longlong *)(lVar3 + lVar9) != 0) {
        FreeGameMemory(*(longlong *)(lVar3 + lVar9),0x10);
      }
      lVar9 = lVar9 + 8;
    } while (uVar7 * 8 != lVar9);
  }
  if ((sRam000000014a02db02 != 0) && (lRam000000014a02daf8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014a02daf2 != 0) && (lRam000000014a02dae8 != 0)) {
    FreeGameMemory();
  }
  plVar4 = plRam000000014875b708;
  puRam000000014a02dad8 = &UNK_146727710;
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
    lVar9 = (ulonglong)uVar2 << 3;
code_r0x0001414407c7:
    if (*plVar5 != 0x14a02dad8) goto code_r0x0001414407cc;
    if (lVar9 != 8) {
      lVar8 = 8;
      plVar6 = plVar5;
      do {
        if (*(longlong *)((longlong)plVar5 + lVar8) != 0x14a02dad8) {
          *plVar6 = *(longlong *)((longlong)plVar5 + lVar8);
          plVar6 = plVar6 + 1;
        }
        lVar8 = lVar8 + 8;
      } while (lVar9 != lVar8);
      goto code_r0x000141440808;
    }
  }
  plVar6 = plVar5;
  goto code_r0x000141440808;
code_r0x0001414407cc:
  plVar5 = plVar5 + 1;
  lVar9 = lVar9 + -8;
  if (lVar9 == 0) goto code_r0x0001414407d6;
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

