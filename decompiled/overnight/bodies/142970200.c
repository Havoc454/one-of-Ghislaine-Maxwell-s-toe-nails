/* 142970200 | Ghidra decompilation */

longlong FUN_142970200(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar2 = *param_1;
  lVar3 = FUN_144fa1860(*(undefined4 *)(lVar2 + 0x9c));
  if ((lVar3 != 0) && ((ulonglong)*(uint *)(lVar3 + 0x163c) != 0)) {
    lVar4 = 0;
    do {
      if (*(int *)(lVar3 + 0x1640 + lVar4) == -0x11521c) {
        return lVar3;
      }
      lVar4 = lVar4 + 4;
    } while ((ulonglong)*(uint *)(lVar3 + 0x163c) * 4 != lVar4);
  }
  lVar3 = FUN_144fa1860(*(undefined4 *)(lVar2 + 0x9c));
  if (lVar3 != 0) {
    uVar1 = *(uint *)(lVar3 + 0x163c);
    if (uVar1 != *(uint *)(lVar3 + 0x1638)) {
      *(uint *)(lVar3 + 0x163c) = uVar1 + 1;
      *(undefined4 *)(lVar3 + 0x1640 + (ulonglong)uVar1 * 4) = 0xffeeade4;
      FUN_1435ffff0(lVar2,0xffeeade4);
      return 1;
    }
  }
  return 0;
}

