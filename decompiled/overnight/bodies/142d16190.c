/* 142d16190 | Ghidra decompilation */

void FUN_142d16190(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  
  iVar2 = uRam0000000147c31ce4 - 1;
  if (-1 < iVar2) {
    do {
      FUN_140a8f0e0(0x147c31ce0,iVar2);
      bVar4 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar4);
  }
  if (uRam0000000147c31ce4 != 0) {
    lVar1 = (ulonglong)uRam0000000147c31ce4 << 4;
    lVar3 = lRam0000000147c31ce8;
    do {
      JumpTo_1414dc5d0_1414dc5c0(lVar3);
      lVar3 = lVar3 + 0x10;
      lVar1 = lVar1 + -0x10;
    } while (lVar1 != 0);
  }
  uRam0000000147c31ce4 = 0;
  if (lRam0000000147c31ce8 != 0) {
    FreeGameMemory(lRam0000000147c31ce8);
  }
  uRam0000000147c31ce0 = 0;
  lRam0000000147c31ce8 = 0;
  return;
}

