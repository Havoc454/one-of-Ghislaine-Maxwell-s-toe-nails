/* 144b70100 | Ghidra decompilation */

void FUN_144b70100(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  bool bVar3;
  
  lVar1 = *param_1;
  *(char *)(lVar1 + 0xdc) = *(char *)(lVar1 + 0xdc) + -1;
  iVar2 = *(int *)(lVar1 + 0x5e4) + -1;
  if (-1 < iVar2) {
    do {
      FUN_140a8f0e0(lVar1 + 0x5e0,iVar2);
      bVar3 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar3);
  }
  *(undefined1 *)(lVar1 + 0x5f0) = 0;
  return;
}

