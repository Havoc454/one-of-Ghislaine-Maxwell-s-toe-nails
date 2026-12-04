/* 142eed820 | Ghidra decompilation */

void FUN_142eed820(void)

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
  
  lVar3 = lRam0000000149e40880;
  puRam0000000149e407e8 = &UNK_1463984e0;
  if (uRam0000000149e4088a != 0) {
    uVar7 = (ulonglong)uRam0000000149e4088a;
    lVar8 = 0;
    do {
      (*(code *)**(undefined8 **)(lVar3 + lVar8))(lVar3 + lVar8,0);
      lVar8 = lVar8 + 0x20;
    } while (uVar7 * 0x20 != lVar8);
    if (lVar3 != 0) {
      FreeGameMemory(lVar3);
    }
  }
  if ((sRam0000000149e4087a != 0) && (lRam0000000149e40870 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000149e4086a != 0) && (lRam0000000149e40860 != 0)) {
    FreeGameMemory();
  }
  FUN_145b7f1b0(uRam0000000149e40850,uRam0000000149e4085a);
  if ((sRam0000000149e4084a != 0) && (lRam0000000149e40840 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000149e4083a != 0) && (lRam0000000149e40830 != 0)) {
    FreeGameMemory();
  }
  FUN_145b7f200(uRam0000000149e40820,uRam0000000149e4082a);
  if ((sRam0000000149e4081a != 0) && (lRam0000000149e40810 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000149e4080a != 0) && (lRam0000000149e40800 != 0)) {
    FreeGameMemory();
  }
  plVar4 = plRam000000014875b708;
  puRam0000000149e407e8 = &UNK_146727710;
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
    if (*plVar5 != 0x149e407e8) goto code_r0x0001414407cc;
    if (lVar8 != 8) {
      lVar9 = 8;
      plVar6 = plVar5;
      do {
        if (*(longlong *)((longlong)plVar5 + lVar9) != 0x149e407e8) {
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

