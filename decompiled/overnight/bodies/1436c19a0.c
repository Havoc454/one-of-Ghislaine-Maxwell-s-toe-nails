/* 1436c19a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1436c19a0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auVar10 [64];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [80];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  
  uVar1 = *param_1;
  if (uVar1 == 0x1ffff) {
    return;
  }
  uVar2 = *(uint *)(_DAT_14a9b3f48[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
  if (0x1ffff < (uVar1 ^ uVar2)) {
    return;
  }
  if ((uVar2 & *(uint *)(_DAT_14a9b3f48 + 6)) != *(uint *)(_DAT_14a9b3f48 + 6)) {
    return;
  }
  if (*_DAT_14a9b3f48 == 0) {
    return;
  }
  lVar6 = *_DAT_14a9b3f48 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14a9b3f48[1]);
  uVar1 = *(uint *)(lVar6 + 0x58);
  uVar7 = (ulonglong)uVar1 & 0x1ffff;
  if ((uVar7 == 0x1ffff) ||
     (plVar4 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar4 == (longlong *)0x0)) {
    lVar8 = 0;
  }
  else {
    uVar2 = *(uint *)(plVar4[5] + uVar7 * 4);
    lVar8 = 0;
    if (uVar1 >> 0x16 == (uVar2 >> 0x11 & 0x3ff) &&
        (uVar2 & *(uint *)(plVar4 + 6)) == *(uint *)(plVar4 + 6)) {
      lVar8 = (ulonglong)(uint)((int)plVar4[1] * (int)uVar7) + *plVar4;
    }
  }
  FUN_143333170(*(undefined4 *)(lVar6 + 0x24),lVar8);
  *(byte *)(lVar6 + 0x8d) = *(byte *)(lVar6 + 0x8d) | 4;
  uVar1 = *(uint *)(lVar6 + 0x864);
  if ((ulonglong)uVar1 != 0) {
    lVar8 = *(longlong *)(lVar6 + 0x868);
    lVar9 = 0;
    auVar10 = ZEXT864(0);
    do {
      if (*(int *)(lVar8 + lVar9) != 0) {
        uVar3 = *(undefined4 *)(lVar6 + 0x248);
        FUN_140644b10(auStack_c8,*(undefined4 *)(lVar8 + 4 + lVar9));
        uVar5 = FUN_144f61f30(*(undefined4 *)(lVar8 + 8 + lVar9));
        auStack_70 = auVar10._0_16_;
        uStack_60 = 0;
        FUN_141fbd0c0(uVar5,*(undefined4 *)(lVar8 + lVar9),auStack_c0,uVar3);
        FUN_140644920(auStack_c8);
      }
      lVar9 = lVar9 + 0xc;
    } while ((ulonglong)uVar1 * 0xc != lVar9);
  }
  return;
}

