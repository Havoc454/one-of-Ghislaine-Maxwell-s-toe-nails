/* 14255cfa0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014255d195) */

void FUN_14255cfa0(longlong *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 (*pauVar12) [16];
  undefined1 (*pauVar13) [16];
  bool bVar14;
  undefined1 auVar15 [64];
  undefined1 auStack_14c [4];
  undefined2 uStack_148;
  undefined4 uStack_146;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined5 uStack_130;
  undefined3 uStack_12b;
  undefined5 uStack_128;
  undefined1 uStack_123;
  longlong *plStack_120;
  undefined4 uStack_118;
  undefined1 uStack_114;
  undefined2 uStack_113;
  undefined4 uStack_111;
  undefined2 uStack_10d;
  undefined1 auStack_108 [16];
  undefined8 uStack_f8;
  int iStack_e8;
  
  lVar2 = *param_1;
  *(byte *)(lVar2 + 0x2c) = *(byte *)(lVar2 + 0x2c) & 0xfe;
  lVar3 = param_1[1];
  uVar1 = *(undefined4 *)(lVar3 + 0x9c);
  lVar8 = FUN_1451cada0(uVar1);
  if (lVar8 == 0) {
    return;
  }
  lVar9 = FUN_1450e1520(uVar1);
  if (lVar9 == 0) {
    return;
  }
  cVar5 = FUN_142ffc6c0(lVar3,auStack_14c);
  if (cVar5 != '\0') {
    return;
  }
  uVar1 = *(undefined4 *)(lVar3 + 0x9c);
  lVar10 = FUN_144ef6280(uVar1);
  if (((((*(uint *)(lVar10 + 0x10) >> 0x13 & 1) != 0) || ((*(byte *)(lVar10 + 0x9e) & 8) != 0)) &&
      (*(longlong *)(lVar9 + 0x88) != 0)) &&
     ((lVar4 = *(longlong *)(*(longlong *)(lVar9 + 0x88) + 0x20), lVar4 != 0 &&
      ((*(byte *)(*(longlong *)(*(longlong *)(lVar4 + 0x28) + 0x10) + 0x351) & 0x80) == 0)))) {
    *(uint *)(lVar10 + 0x10) = *(uint *)(lVar10 + 0x10) & 0xfff7ffff;
    return;
  }
  lVar4 = lVar8 + 0x1410;
  lVar11 = FUN_144dd7510(uVar1);
  if (lVar11 != 0) {
    bVar14 = true;
    iStack_e8 = 0;
    uVar1 = *(undefined4 *)(lVar11 + 0x9c);
    uVar6 = FUN_1450e1ce0(uVar1,lVar3,1,1,0);
    FUN_1407498f0(uVar1,uVar6,&plStack_120);
    if (iStack_e8 == 1) {
      if (plStack_120 == (longlong *)0x0) goto code_r0x00014255d1d5;
      iVar7 = (**(code **)(*plStack_120 + 0xe0))();
      bVar14 = iVar7 != 1;
    }
    else if (iStack_e8 < 1) goto code_r0x00014255d131;
    cVar5 = FUN_144da28f0(*(undefined4 *)(lVar3 + 0x9c));
    if ((bVar14) || (cVar5 == '\0')) {
code_r0x00014255d1d5:
      FUN_140749bc0(lVar4,~*(uint *)(lVar2 + 0x20),0);
      return;
    }
  }
code_r0x00014255d131:
  pauVar13 = (undefined1 (*) [16])0x14abb6900;
  if (*(undefined1 (**) [16])(lVar9 + 0x88) != (undefined1 (*) [16])0x0) {
    pauVar13 = *(undefined1 (**) [16])(lVar9 + 0x88);
  }
  if ((*(longlong *)*pauVar13 != 0) && (*(longlong *)(*pauVar13 + 8) != 0)) {
    pauVar12 = (undefined1 (*) [16])FUN_140b19220(*(undefined4 *)(lVar3 + 0x9c));
    auVar15 = ZEXT1664(*pauVar13);
    if (*pauVar13 != *pauVar12) {
      cVar5 = JumpTo_14094f2c0_14094f230(lVar3);
      if (cVar5 != '\0') {
        return;
      }
      if (auVar15._8_8_ == 0 || auVar15._0_8_ == 0) {
        return;
      }
      if ((*(byte *)(lVar10 + 0x31) & 0x40) != 0) {
        return;
      }
      if ((*(byte *)(lVar10 + 0xbd) & 0x40) != 0) {
        return;
      }
      uStack_148 = 0x101;
      uStack_146 = 0;
      uStack_140 = 0x100000002;
      cVar5 = FUN_140407090(lVar4,1,1);
      if (cVar5 != '\0') {
        *(byte *)(lVar8 + 0x1624) = *(byte *)(lVar8 + 0x1624) | 2;
        return;
      }
      goto code_r0x00014255d273;
    }
  }
  cVar5 = FUN_14255d310(lVar3);
  if (cVar5 != '\0') {
    return;
  }
  if ((*(byte *)(lVar10 + 0x31) & 0x20) != 0) {
    return;
  }
  if ((*(byte *)(lVar10 + 0xbd) & 0x20) != 0) {
    return;
  }
  plStack_120 = (longlong *)0x300000002;
  uStack_138 = 0x1010100000000;
  uStack_114 = 0;
  uStack_130 = 0;
  uStack_12b = 0;
  uStack_128 = 0;
  uStack_118 = 0;
  uStack_113 = 0x101;
  uStack_123 = 1;
  uStack_111 = 0;
  uStack_10d = 0;
  auStack_108 = (undefined1  [16])0x0;
  uStack_f8 = 0;
  cVar5 = FUN_14255d360(lVar4);
  if (cVar5 != '\0') {
    return;
  }
code_r0x00014255d273:
  *(byte *)(lVar2 + 0x2c) = *(byte *)(lVar2 + 0x2c) | 2;
  return;
}

