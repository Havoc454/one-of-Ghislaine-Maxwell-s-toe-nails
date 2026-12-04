/* 143c6e8e0 | Ghidra decompilation */

void FUN_143c6e8e0(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  ulonglong uVar7;
  uint *puVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar3 = *param_1;
  lVar4 = param_1[1];
  if ((lVar4 != 0) && (iVar6 = *(int *)(lVar3 + 0x29c0), 0 < iVar6)) {
    puVar8 = (uint *)(lVar3 + 0x1e28);
    lVar10 = 0;
    do {
      uVar1 = *puVar8;
      uVar7 = (ulonglong)uVar1 & 0x1ffff;
      if ((uVar7 == 0x1ffff) ||
         (plVar5 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
         plVar5 == (longlong *)0x0)) {
        lVar9 = 0;
      }
      else {
        uVar2 = *(uint *)(plVar5[5] + uVar7 * 4);
        lVar9 = (ulonglong)(uint)((int)plVar5[1] * (int)uVar7) + *plVar5;
        if (uVar1 >> 0x16 != (uVar2 >> 0x11 & 0x3ff) ||
            (uVar2 & *(uint *)(plVar5 + 6)) != *(uint *)(plVar5 + 6)) {
          lVar9 = 0;
        }
      }
      if (lVar9 == lVar4) {
        FUN_144ae1160(puVar8 + -0x1a,0);
        iVar6 = *(int *)(lVar3 + 0x29c0);
      }
      lVar10 = lVar10 + 1;
      puVar8 = puVar8 + 0x30;
    } while (lVar10 < iVar6);
  }
  return;
}

