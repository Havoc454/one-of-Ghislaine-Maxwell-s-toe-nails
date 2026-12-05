/* 142990b60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990b60(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3c78 = &UNK_14630c7f0;
  FUN_14299ed80();
  _DAT_147bc3cb8 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3cb8);
  plVar1 = plRam0000000147bc3cc8;
  if (iRam0000000147bc3cc4 != 0) {
    plVar3 = plRam0000000147bc3cc8;
    iVar2 = iRam0000000147bc3cc4;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3cc4 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3cc0 = 0;
  plRam0000000147bc3cc8 = (longlong *)0x0;
  _DAT_147bc3c78 = &UNK_1461d20e0;
  if (iRam0000000147bc3ca4 != 0) {
    lVar4 = lRam0000000147bc3ca8 + 0x18;
    iVar2 = iRam0000000147bc3ca4;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3ca4 + -1;
        iRam0000000147bc3ca4 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3ca8 != 0) {
    FreeGameMemory(lRam0000000147bc3ca8);
  }
  uRam0000000147bc3ca0 = 0;
  lRam0000000147bc3ca8 = 0;
  if (iRam0000000147bc3c94 != 0) {
    lVar4 = lRam0000000147bc3c98 + 0x1c;
    iVar2 = iRam0000000147bc3c94;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3c94 + -1;
        iRam0000000147bc3c94 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3c98 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3c88;
  uRam0000000147bc3c90 = 0;
  lRam0000000147bc3c98 = 0;
  if (iRam0000000147bc3c84 != 0) {
    plVar3 = plRam0000000147bc3c88;
    iVar2 = iRam0000000147bc3c84;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3c84 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3c80 = 0;
  plRam0000000147bc3c88 = (longlong *)0x0;
  return;
}

