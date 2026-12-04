/* 1424dad10 | Ghidra decompilation */

ushort FUN_1424dad10(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ushort in_AX;
  int iVar3;
  
  if (*param_1 != 0) {
    in_AX = FUN_14064d200();
    if (in_AX != 0xffff) {
      lVar1 = (longlong)(short)in_AX * 0x48;
      lVar2 = *(longlong *)(lVar1 + 0x147bb53c8);
      if (lVar2 != 0) {
        AcquireRecursiveGameLock(lVar1 + 0x147bb53e8);
        iVar3 = 1;
        if (1 < *(int *)(lVar1 + 0x147bb53d0)) {
          iVar3 = *(int *)(lVar1 + 0x147bb53d0);
        }
        *(int *)(lVar1 + 0x147bb53d0) = iVar3 + -1;
        FUN_145823710(lVar1 + 0x147bb53c0);
        FUN_144d9dab0(lVar1 + 0x147bb53e8);
      }
      return (ushort)(lVar2 != 0);
    }
  }
  return in_AX;
}

