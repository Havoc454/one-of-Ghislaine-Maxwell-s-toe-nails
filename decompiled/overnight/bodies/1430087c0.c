/* 1430087c0 | Ghidra decompilation */

void FUN_1430087c0(uint *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  uVar2 = *param_1;
  uVar6 = (ulonglong)uVar2 & 0x1ffff;
  if ((((uVar6 != 0x1ffff) &&
       (plVar4 = *(longlong **)((ulonglong)(uVar2 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar4 != (longlong *)0x0)) &&
      (uVar3 = *(uint *)(plVar4[5] + uVar6 * 4), (uVar3 >> 0x11 & 0x3ff) == uVar2 >> 0x16)) &&
     ((((uVar3 & *(uint *)(plVar4 + 6)) == *(uint *)(plVar4 + 6) && (lVar5 = *plVar4, lVar5 != 0))
      && (uVar6 = (ulonglong)(uint)((int)uVar6 * (int)plVar4[1]),
         *(char *)(lVar5 + 0x30 + uVar6) == '\x04')))) {
    pbVar1 = (byte *)(lVar5 + 0xee + uVar6);
    *pbVar1 = *pbVar1 | 1;
  }
  return;
}

