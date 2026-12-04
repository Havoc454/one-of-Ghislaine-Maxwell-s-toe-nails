/* 1432a76d0 | Ghidra decompilation */

void FUN_1432a76d0(uint *param_1)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  
  uVar2 = *param_1;
  uVar4 = (ulonglong)uVar2 & 0x1ffff;
  if ((((uVar4 == 0x1ffff) ||
       (plVar7 = *(longlong **)((ulonglong)(uVar2 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar7 == (longlong *)0x0)) ||
      (uVar5 = *(uint *)(plVar7[5] + uVar4 * 4), (uVar5 >> 0x11 & 0x3ff) != uVar2 >> 0x16)) ||
     (((uVar5 & *(uint *)(plVar7 + 6)) != *(uint *)(plVar7 + 6) || (lVar6 = *plVar7, lVar6 == 0))))
  {
    return;
  }
  uVar4 = (ulonglong)(uint)((int)uVar4 * (int)plVar7[1]);
  uVar1 = *(ushort *)(lVar6 + 0x98 + uVar4);
  uVar2 = *(uint *)(lVar6 + 0xa4 + uVar4);
  if ((~uVar2 & 0x7ffe) != 0) {
    uVar5 = uVar2 >> 1 & 0x3fff;
    if ((uVar2 & 1) == 0) {
      plVar7 = plRam00000001498e6400;
    }
    else {
      plVar7 = plRam00000001498e6408;
    }
    if (((1 << ((byte)(uVar2 >> 1) & 7) & (uint)*(byte *)(plVar7[5] + (ulonglong)(uVar5 >> 3))) != 0
        ) && (lVar6 = (ulonglong)(uVar5 * (int)plVar7[1]) + *plVar7, lVar6 != 0)) {
      if ((*(byte *)(lVar6 + 0x28) & 1) == 0) {
        lVar6 = FUN_144e67fd0();
        puVar3 = (uint *)(lVar6 + 0x1c);
      }
      else {
        puVar3 = (uint *)((ulonglong)(uVar2 >> 0x10) * 4 + *(longlong *)(lVar6 + 0x78));
      }
      *puVar3 = *puVar3 & 0xfffff000 | uVar1 & 0xfff;
      return;
    }
  }
  return;
}

