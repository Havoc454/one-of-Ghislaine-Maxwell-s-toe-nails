/* 142866d00 | Ghidra decompilation */

longlong FUN_142866d00(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  
  lVar2 = *(longlong *)(*param_1 + 8);
  piVar4 = (int *)(*param_1 + 0x74);
  if (*piVar4 < 0) {
    return lVar2;
  }
  lVar2 = FUN_144f99170(*(undefined4 *)(lVar2 + 0x9c));
  if (lVar2 == 0) {
    return 0;
  }
  cVar1 = FUN_144e59120(*(undefined4 *)((*(ulonglong *)(lVar2 + 8) & 0xfffffffffffffff0) + 0x9c));
  if (cVar1 == '\0') {
    iVar3 = *piVar4;
    if ((-1 < iVar3) && (iVar3 == *(int *)(lVar2 + 0x18c4))) {
      *(byte *)(lVar2 + 0x19d6) = *(byte *)(lVar2 + 0x19d6) | 2;
      iVar3 = *piVar4;
    }
    lVar5 = 0;
    lVar2 = FUN_145070490(lVar2,iVar3,0);
    if (lVar2 != 0) {
      FUN_1401a7830(lVar2 + 0x1a0,0);
      lVar5 = 1;
      if (*(int *)(lVar2 + 0x1a0) != 0) {
        if (*(int *)(lVar2 + 0x1a8) == -1) {
          return 1;
        }
        cVar1 = FUN_144db7770(*(int *)(lVar2 + 0x1a8) + *(int *)(lVar2 + 0x1a0) +
                              *(int *)(lVar2 + 0x1a4));
        lVar5 = 1;
        if (cVar1 == '\0') {
          return 1;
        }
      }
    }
  }
  else {
    lVar5 = 0;
  }
  *piVar4 = -1;
  return lVar5;
}

