/* 1440d5ec0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140090cff) */

void FUN_1440d5ec0(uint *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  uVar2 = *param_1;
  uVar7 = (ulonglong)uVar2 & 0x1ffff;
  if ((((uVar7 == 0x1ffff) ||
       (plVar5 = *(longlong **)((ulonglong)(uVar2 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar5 == (longlong *)0x0)) ||
      (uVar3 = *(uint *)(plVar5[5] + uVar7 * 4), (uVar3 >> 0x11 & 0x3ff) != uVar2 >> 0x16)) ||
     (((uVar3 & *(uint *)(plVar5 + 6)) != *(uint *)(plVar5 + 6) || (*plVar5 == 0)))) {
    return;
  }
  lVar8 = *plVar5 + (ulonglong)(uint)((int)uVar7 * (int)plVar5[1]);
  lVar6 = FUN_144efd450(*(undefined4 *)(lVar8 + 0x9c));
  if (lVar6 != 0) {
    lVar4 = *(longlong *)(lVar6 + 0x18);
    if (*(char *)(lVar6 + 0x14c) != '\0') {
      FUN_144eaa070(lVar6,0);
    }
    if (lVar4 != 0) {
      FUN_140090ca0(lVar4,0,1);
    }
    pbVar1 = (byte *)(lVar8 + 0xee);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  return;
}

