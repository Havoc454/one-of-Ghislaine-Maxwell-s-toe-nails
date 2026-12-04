/* 1430643b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1430643b0(longlong param_1,longlong param_2)

{
  byte bVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  char cVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  uint *puStack_58;
  code *pcStack_50;
  code *pcStack_48;
  code *pcStack_40;
  
  uVar3 = *(undefined8 *)(param_2 + 8);
  cVar7 = FUN_145d3bcd0(uVar3);
  if (cVar7 == '\0') {
    return;
  }
  lVar4 = *(longlong *)(param_1 + 0x1b8);
  lVar9 = FUN_1403be750(*(undefined4 *)(param_1 + 0x1b0),lVar4);
  if (lVar9 == 0) {
    return;
  }
  if (lVar4 == 0 || (*(byte *)(lVar9 + 0xc) & 2) != 0) {
    return;
  }
  if (*(int *)(lVar9 + 0x1c) == 0) {
    return;
  }
  uVar8 = *(uint *)(lVar9 + 0x20);
  uVar11 = (ulonglong)uVar8 & 0x1ffff;
  if (uVar11 == 0x1ffff) {
    return;
  }
  plVar5 = *(longlong **)((ulonglong)(uVar8 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0);
  if (plVar5 == (longlong *)0x0) {
    return;
  }
  uVar2 = *(uint *)(plVar5[5] + uVar11 * 4);
  if ((uVar2 >> 0x11 & 0x3ff) != uVar8 >> 0x16) {
    return;
  }
  if ((uVar2 & *(uint *)(plVar5 + 6)) != *(uint *)(plVar5 + 6)) {
    return;
  }
  lVar10 = *plVar5;
  if (lVar10 == 0) {
    return;
  }
  lVar6 = plVar5[1];
  lVar9 = *(longlong *)(lVar9 + 0x100);
  FUN_1431a7040(uVar3);
  if (iStack_6c == 0) {
    if (lVar9 == 0) {
      return;
    }
  }
  else if (lVar9 == 0 || iStack_6c != 0x2cbca648) goto code_r0x000143064730;
  if (*(short *)(lVar9 + 0x18) != 0) {
    iStack_6c = **(int **)(lVar9 + 0x10);
  }
  if (iStack_6c == 0) {
    return;
  }
code_r0x000143064730:
  lVar10 = lVar10 + (ulonglong)(uint)((int)uVar11 * (int)lVar6);
  uStack_5c = 0;
  bVar1 = *(byte *)(lVar10 + 0x30);
  plVar5 = *(longlong **)((ulonglong)bVar1 * 8 + 0x14abbe7c0);
  uStack_68 = (uint)((ulonglong)(lVar4 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1)
                    ) & 0x1ffff;
  uStack_68 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uStack_68 * 4) & 0xfffe0000 | uStack_68;
  uVar8 = (uint)((ulonglong)(lVar10 - *plVar5) / (ulonglong)*(uint *)(plVar5 + 1)) & 0x1ffff;
  uStack_64 = (bVar1 & 0x1f) << 0x11 | uVar8 |
              (*(uint *)(plVar5[5] + (ulonglong)uVar8 * 4) & 0x7fe0000) << 5;
  if (lVar9 != 0) {
    uStack_5c = *(undefined4 *)(lVar9 + 0x20);
  }
  puStack_58 = &uStack_68;
  pcStack_50 = FUN_142b49540;
  pcStack_48 = FUN_142467190;
  pcStack_40 = NoOp_140004380;
  iStack_60 = iStack_6c;
  FUN_1402e5b80(0x11);
  return;
}

