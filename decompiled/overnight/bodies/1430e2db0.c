/* 1430e2db0 | Ghidra decompilation */

void FUN_1430e2db0(uint *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  uVar2 = *param_1;
  uVar10 = (ulonglong)uVar2 & 0x1ffff;
  if ((((uVar10 == 0x1ffff) ||
       (plVar6 = *(longlong **)((ulonglong)(uVar2 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar6 == (longlong *)0x0)) ||
      (uVar3 = *(uint *)(plVar6[5] + uVar10 * 4), (uVar3 >> 0x11 & 0x3ff) != uVar2 >> 0x16)) ||
     (((uVar3 & *(uint *)(plVar6 + 6)) != *(uint *)(plVar6 + 6) || (*plVar6 == 0)))) {
    return;
  }
  uVar2 = param_1[1];
  uVar7 = (ulonglong)uVar2 & 0x1ffff;
  lVar8 = *plVar6 + (ulonglong)(uint)((int)uVar10 * (int)plVar6[1]);
  if ((uVar7 != 0x1ffff) &&
     (plVar6 = *(longlong **)((ulonglong)(uVar2 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar6 != (longlong *)0x0)) {
    uVar3 = *(uint *)(plVar6[5] + uVar7 * 4);
    if ((uVar3 >> 0x11 & 0x3ff) == uVar2 >> 0x16) {
      if (((uVar3 & *(uint *)(plVar6 + 6)) == *(uint *)(plVar6 + 6)) && (*plVar6 != 0)) {
        lVar9 = *plVar6 + (ulonglong)(uint)((int)uVar7 * (int)plVar6[1]);
        pbVar1 = (byte *)(lVar9 + 0xee);
        *pbVar1 = *pbVar1 | 4;
        FUN_144f1b5f0(lVar8,0);
        pbVar1 = (byte *)(lVar9 + 0xee);
        *pbVar1 = *pbVar1 & 0xfb;
        return;
      }
    }
  }
  lVar9 = FUN_144efd450(*(undefined4 *)(lVar8 + 0x9c));
  if (lVar9 != 0) {
    lVar4 = *(longlong *)(lVar9 + 0x18);
    lVar5 = *(longlong *)(lVar9 + 0x20);
    if (*(char *)(lVar9 + 0x14c) != '\0') {
      FUN_144eaa070(lVar9,0);
    }
    if (lVar4 != 0) {
      FUN_140090ca0(lVar4,0,1);
    }
    if (lVar5 != 0) {
      FUN_140090ca0(lVar5,0,1);
    }
    *(byte *)(lVar8 + 0xee) = *(byte *)(lVar8 + 0xee) & 0xfb;
  }
  return;
}

