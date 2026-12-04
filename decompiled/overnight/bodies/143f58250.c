/* 143f58250 | Ghidra decompilation */

longlong FUN_143f58250(uint *param_1)

{
  ushort *puVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  
  lVar3 = *(longlong *)((ulonglong)*param_1 * 8 + 0x14a951468);
  if ((lVar3 == 0) || (puVar1 = (ushort *)(lVar3 + 0x18), (ulonglong)*puVar1 == 0)) {
    return 0;
  }
  plVar2 = (longlong *)(lVar3 + 0x10);
  lVar4 = 0;
  do {
    bVar5 = *(int *)(*plVar2 + lVar4 * 4) != 0;
    lVar3 = CONCAT71((int7)((ulonglong)lVar3 >> 8),bVar5);
    if (bVar5) {
      return lVar3;
    }
    bVar5 = (ulonglong)*puVar1 - 1 != lVar4;
    lVar4 = lVar4 + 1;
  } while (bVar5);
  return lVar3;
}

