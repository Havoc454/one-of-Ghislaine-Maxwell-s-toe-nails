/* 1436ffcc0 | Ghidra decompilation */

void FUN_1436ffcc0(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined4 uVar7;
  int *piVar8;
  ulonglong uVar9;
  undefined1 auVar10 [64];
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  undefined2 uStack_7b;
  undefined4 uStack_79;
  undefined2 uStack_75;
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  
  lVar5 = *param_1;
  uVar7 = *(undefined4 *)(lVar5 + 0x9c);
  lVar3 = FUN_1450e1520(uVar7);
  if (lVar3 != 0) {
    piVar8 = (int *)&UNK_14670ec90;
    auVar10 = ZEXT864(0);
    uVar9 = 0;
    do {
      plVar4 = (longlong *)0x14ab6c948;
      if ((0x60fUL >> (uVar9 & 0x3f) & 1) != 0) {
        plVar4 = (longlong *)(lVar3 + 0x88 + (longlong)*piVar8 * 0x28);
      }
      plVar1 = (longlong *)*plVar4;
      plVar6 = plVar1;
      if (plVar1 == (longlong *)0x0) {
        plVar6 = (longlong *)0x14abb6900;
      }
      if (((*plVar6 != 0) && (plVar6[1] != 0)) && (plVar1 != (longlong *)plVar4[1])) {
        uStack_88 = 0x300000002;
        uStack_7c = 0;
        uStack_80 = 0;
        uStack_7b = 0x101;
        uStack_79 = 0;
        uStack_75 = 0;
        auStack_70 = auVar10._0_16_;
        uStack_60 = 0;
        Call_1405332f0_140532b80(lVar3 + 0x10,plVar6,uVar9 & 0xffffffff,&uStack_88);
      }
      uVar9 = uVar9 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar9 != 0x12);
    uVar7 = *(undefined4 *)(lVar5 + 0x9c);
  }
  lVar5 = FUN_1451cada0(uVar7);
  if (lVar5 != 0) {
    cVar2 = FUN_140065eb0(*(undefined4 *)(lVar5 + 0x898));
    if (cVar2 != '\0') {
      FUN_14166ac50(lVar5 + 0x788);
    }
    *(undefined1 *)(lVar5 + 0x77d) = 1;
  }
  return;
}

