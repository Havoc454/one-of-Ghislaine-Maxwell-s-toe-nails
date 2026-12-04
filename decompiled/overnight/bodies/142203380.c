/* 142203380 | Ghidra decompilation */

void FUN_142203380(int *param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  
  iVar2 = param_1[1];
  iVar6 = param_1[2] / *param_1;
  iVar8 = param_1[2] % *param_1;
  lVar5 = *(longlong *)(param_1 + 4);
  iVar9 = iVar8;
  if (iVar2 <= iVar8) {
    iVar9 = iVar2;
  }
  iVar8 = (uint)(iVar2 < iVar8) + iVar6;
  uVar10 = iVar9 + iVar6 * iVar2;
  uVar11 = (ulonglong)uVar10;
  if (uVar10 < iVar8 + uVar10) {
    do {
      lVar3 = *(longlong *)(*(longlong *)(lVar5 + 8) + uVar11 * 8);
      if ((lVar3 != 0) && (*(int *)(lVar3 + 0x1c) != 0)) {
        uVar10 = *(uint *)(lVar3 + 0x70);
        uVar7 = (ulonglong)uVar10 & 0x1ffff;
        if (((uVar7 != 0x1ffff) &&
            (((plVar4 = *(longlong **)((ulonglong)(uVar10 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
              plVar4 != (longlong *)0x0 &&
              (uVar1 = *(uint *)(plVar4[5] + uVar7 * 4), (uVar1 >> 0x11 & 0x3ff) == uVar10 >> 0x16))
             && ((uVar1 & *(uint *)(plVar4 + 6)) == *(uint *)(plVar4 + 6))))) && (*plVar4 != 0)) {
          FUN_14532af60(*plVar4 + (ulonglong)(uint)((int)uVar7 * (int)plVar4[1]));
        }
      }
      uVar11 = uVar11 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return;
}

