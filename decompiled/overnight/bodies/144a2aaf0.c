/* 144a2aaf0 | Ghidra decompilation */

void FUN_144a2aaf0(void)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar3 = lRam000000014a02dbd8;
  puRam000000014a02dbb0 = &UNK_1466ca050;
  if (uRam000000014a02dbe0 != 0) {
    uVar8 = (ulonglong)uRam000000014a02dbe0;
    lVar10 = 0;
    do {
      puVar4 = *(undefined8 **)(lVar3 + lVar10);
      if (puVar4 != (undefined8 *)0x0) {
        FUN_140164010(*puVar4);
        FreeGameMemory(puVar4,0x20);
      }
      lVar10 = lVar10 + 8;
    } while (uVar8 * 8 != lVar10);
  }
  if ((sRam000000014a02dbe2 != 0) && (lRam000000014a02dbd8 != 0)) {
    FreeGameMemory();
  }
  plVar5 = plRam000000014875b708;
  puRam000000014a02dbb0 = &UNK_146727710;
  if (plRam000000014875b708 == (longlong *)0x0) {
    return;
  }
  if (((char)plRam000000014875b708[2] != '\x01') ||
     (uVar1 = *(ushort *)(plRam000000014875b708 + 1), (ulonglong)uVar1 == 0)) {
    return;
  }
  uVar8 = 0;
code_r0x0001414407a4:
  lVar3 = *(longlong *)(*plVar5 + uVar8 * 8);
  plVar6 = *(longlong **)(lVar3 + 0x10);
  uVar2 = *(ushort *)(lVar3 + 0x18);
  plVar7 = plVar6 + uVar2;
  if (uVar2 != 0) {
    lVar10 = (ulonglong)uVar2 << 3;
code_r0x0001414407c7:
    if (*plVar6 != 0x14a02dbb0) goto code_r0x0001414407cc;
    if (lVar10 != 8) {
      lVar9 = 8;
      plVar7 = plVar6;
      do {
        if (*(longlong *)((longlong)plVar6 + lVar9) != 0x14a02dbb0) {
          *plVar7 = *(longlong *)((longlong)plVar6 + lVar9);
          plVar7 = plVar7 + 1;
        }
        lVar9 = lVar9 + 8;
      } while (lVar10 != lVar9);
      goto code_r0x000141440808;
    }
  }
  plVar7 = plVar6;
  goto code_r0x000141440808;
code_r0x0001414407cc:
  plVar6 = plVar6 + 1;
  lVar10 = lVar10 + -8;
  if (lVar10 == 0) goto code_r0x0001414407d6;
  goto code_r0x0001414407c7;
code_r0x0001414407d6:
code_r0x000141440808:
  FUN_14147b9f0(lVar3 + 0x10,plVar7);
  uVar8 = uVar8 + 1;
  if (uVar8 == uVar1) {
    return;
  }
  goto code_r0x0001414407a4;
}

