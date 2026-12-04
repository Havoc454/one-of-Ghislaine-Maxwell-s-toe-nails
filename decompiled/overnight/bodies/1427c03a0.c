/* 1427c03a0 | Ghidra decompilation */

void FUN_1427c03a0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  
  uVar1 = *(uint *)(param_2 + 0x20);
  lVar3 = FUN_14522e080();
  uVar4 = *(uint *)(lVar3 + 4) & 7;
  uVar5 = *(uint *)(lVar3 + 4) >> 3;
  uVar2 = uVar4;
  if (uVar1 < uVar4) {
    uVar2 = uVar1;
  }
  uVar2 = uVar2 + uVar5 * uVar1;
  iVar6 = (uVar1 < uVar4) + uVar5;
  if (uVar2 < uVar2 + iVar6) {
    lVar7 = (ulonglong)uVar2 << 4;
    do {
      FUN_1453faed0(*(longlong *)(lVar3 + 8) + lVar7);
      lVar7 = lVar7 + 0x10;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

