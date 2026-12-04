/* 143beeac0 | Ghidra decompilation */

ulonglong FUN_143beeac0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  
  uVar2 = *param_1;
  uVar6 = uVar2 & 0x1ffff;
  if ((uVar6 == 0x1ffff) ||
     (plVar3 = *(longlong **)((ulonglong)(uVar2 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar3 == (longlong *)0x0)) {
    uVar5 = 0;
  }
  else {
    uVar1 = *(uint *)(plVar3[5] + (ulonglong)uVar6 * 4);
    uVar5 = 0;
    if ((((uVar1 >> 0x11 & 0x3ff) == uVar2 >> 0x16) &&
        (uVar2 = *(uint *)(plVar3 + 6), (uVar1 & uVar2) == uVar2)) && (lVar4 = *plVar3, lVar4 != 0))
    {
      uVar5 = (ulonglong)(uVar6 * (int)plVar3[1]);
      uVar5 = FUN_145044930(CONCAT31((int3)(uVar2 >> 8),*(undefined1 *)(lVar4 + 0x30 + uVar5)),
                            *(undefined4 *)(lVar4 + 0x9c + uVar5));
      uVar5 = uVar5 ^ 1;
    }
  }
  return uVar5;
}

