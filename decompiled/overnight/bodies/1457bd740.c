/* 1457bd740 | Ghidra decompilation */

int thunk_FUN_1415803c0(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar3 = FUN_1403d28b0(uVar2);
  iVar4 = FUN_140311770(uVar2);
  iVar5 = FUN_140311780(uVar2);
  iVar6 = FUN_140311790(uVar2);
  iVar7 = FUN_1403117a0(uVar2);
  uVar8 = FUN_141109610(uVar2);
  iVar5 = (uint)(iVar5 != 0) * 4;
  uVar9 = iVar5 + 0xc;
  if (iVar3 == 2) {
    uVar9 = iVar5 + 0x10;
  }
  else if (iVar3 == 1) {
    uVar9 = iVar5 + 0x14;
  }
  uVar10 = uVar9 + 4;
  if (iVar6 == 0) {
    uVar10 = uVar9;
  }
  uVar9 = uVar10 + 4;
  if (iVar7 == 0) {
    uVar9 = uVar10;
  }
  uVar10 = uVar9 + 4;
  if (iVar4 == 0) {
    uVar10 = uVar9;
  }
  lVar1 = (ulonglong)uVar10 + (ulonglong)uVar8 * 4;
  iVar5 = ((uVar8 * 2 | 7) + 1 >> 1) + (int)lVar1;
  if (uVar8 != 0) {
    bVar11 = 0;
    uVar9 = 0;
    do {
      uVar10 = *(uint *)(param_1 + lVar1 + (ulonglong)(uVar9 & 0xfffffffc)) >> (bVar11 & 0x18);
      iVar4 = FUN_140311760(uVar10);
      iVar6 = FUN_140311770(uVar10);
      iVar3 = iVar5 + 4;
      if (iVar4 == 0) {
        iVar3 = iVar5;
      }
      if (iVar6 == 1) {
        iVar5 = iVar3 + 8;
      }
      else {
        iVar5 = iVar3;
        if (iVar6 == 2) {
          iVar5 = iVar3 + 4;
        }
      }
      uVar9 = uVar9 + 1;
      bVar11 = bVar11 + 8;
    } while (uVar8 != uVar9);
  }
  return iVar5;
}

