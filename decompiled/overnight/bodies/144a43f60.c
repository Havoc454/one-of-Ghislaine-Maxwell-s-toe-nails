/* 144a43f60 | Ghidra decompilation */

void FUN_144a43f60(longlong *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((*param_1 != 0) && (0 < iRam00000001492db1d8)) {
    iVar3 = 1;
    do {
      uVar4 = iRam00000001492db1d4 + iVar3;
      uVar5 = iRam00000001492db1d4 + 0xf + iVar3;
      if (-1 < (int)uVar4) {
        uVar5 = uVar4;
      }
      if (*(longlong *)((longlong)(int)(uVar4 - (uVar5 & 0xfffffff0)) * 8 + 0x1492db150) == *param_1
         ) {
        uVar4 = iVar3 + iRam00000001492db224;
        uVar5 = iVar3 + 0xf + iRam00000001492db224;
        if (-1 < (int)uVar4) {
          uVar5 = uVar4;
        }
        piVar2 = (int *)((longlong)(int)(uVar4 - (uVar5 & 0xfffffff0)) * 4 + 0x1492db1e0);
        *piVar2 = *piVar2 + -1;
        return;
      }
      iVar1 = (1 - iRam00000001492db1d8) + iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar1 != 1);
  }
  return;
}

