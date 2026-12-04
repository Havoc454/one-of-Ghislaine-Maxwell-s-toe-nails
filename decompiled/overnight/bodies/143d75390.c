/* 143d75390 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143d75390(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong *plVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  int iVar12;
  ulonglong uVar13;
  longlong unaff_GS_OFFSET;
  
  iVar2 = *(int *)(param_2 + 0x20);
  iVar12 = _DAT_1498f6094 + 7;
  if (-1 < _DAT_1498f6094) {
    iVar12 = _DAT_1498f6094;
  }
  iVar7 = _DAT_1498f6094 % 8;
  iVar8 = iVar7;
  if (iVar2 <= iVar7) {
    iVar8 = iVar2;
  }
  uVar10 = (uint)(iVar2 < iVar7) + (iVar12 >> 3);
  lVar9 = (longlong)(iVar8 + (iVar12 >> 3) * iVar2) * 8 + _DAT_1498f6098;
  if (uVar10 == 0) {
    return;
  }
  FUN_144fab4b0(1);
  uVar13 = 0;
  do {
    uVar3 = *(uint *)(lVar9 + uVar13 * 8);
    plVar5 = *(longlong **)((ulonglong)(uVar3 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0);
    if (plVar5 != (longlong *)0x0) {
      uVar4 = *(uint *)(plVar5[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
      if ((uVar4 >> 0x11 & 0x3ff) == uVar3 >> 0x16) {
        if (((uVar4 & *(uint *)(plVar5 + 6)) == *(uint *)(plVar5 + 6)) && (*plVar5 != 0)) {
          lVar11 = *plVar5 + (ulonglong)((uVar3 & 0x1ffff) * (int)plVar5[1]);
          if ((uVar3 ^ *(uint *)(lVar11 + 0x9c)) < 0x400000) {
            lVar6 = FUN_144de6230();
            if (lVar6 == 0) {
              FUN_144f1b5f0(lVar11,0);
            }
          }
        }
      }
    }
    uVar13 = uVar13 + 1;
  } while (uVar10 != uVar13);
  puVar1 = (uint *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12d8);
  *puVar1 = *puVar1 & 0xfffffffe;
  return;
}

