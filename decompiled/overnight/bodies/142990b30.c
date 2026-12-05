/* 142990b30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990b30(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3b70 = &UNK_14630c550;
  FUN_14299ed80();
  _DAT_147bc3bb0 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3bb0);
  plVar1 = plRam0000000147bc3bc0;
  if (iRam0000000147bc3bbc != 0) {
    plVar3 = plRam0000000147bc3bc0;
    iVar2 = iRam0000000147bc3bbc;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3bbc = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3bb8 = 0;
  plRam0000000147bc3bc0 = (longlong *)0x0;
  _DAT_147bc3b70 = &UNK_1461d20e0;
  if (iRam0000000147bc3b9c != 0) {
    lVar4 = lRam0000000147bc3ba0 + 0x18;
    iVar2 = iRam0000000147bc3b9c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3b9c + -1;
        iRam0000000147bc3b9c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3ba0 != 0) {
    FreeGameMemory(lRam0000000147bc3ba0);
  }
  uRam0000000147bc3b98 = 0;
  lRam0000000147bc3ba0 = 0;
  if (iRam0000000147bc3b8c != 0) {
    lVar4 = lRam0000000147bc3b90 + 0x1c;
    iVar2 = iRam0000000147bc3b8c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3b8c + -1;
        iRam0000000147bc3b8c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3b90 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3b80;
  uRam0000000147bc3b88 = 0;
  lRam0000000147bc3b90 = 0;
  if (iRam0000000147bc3b7c != 0) {
    plVar3 = plRam0000000147bc3b80;
    iVar2 = iRam0000000147bc3b7c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3b7c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3b78 = 0;
  plRam0000000147bc3b80 = (longlong *)0x0;
  return;
}

