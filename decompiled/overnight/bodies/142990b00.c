/* 142990b00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990b00(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3a68 = &UNK_14630c170;
  FUN_14299ed80();
  _DAT_147bc3aa8 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3aa8);
  plVar1 = plRam0000000147bc3ab8;
  if (iRam0000000147bc3ab4 != 0) {
    plVar3 = plRam0000000147bc3ab8;
    iVar2 = iRam0000000147bc3ab4;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3ab4 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3ab0 = 0;
  plRam0000000147bc3ab8 = (longlong *)0x0;
  _DAT_147bc3a68 = &UNK_1461d20e0;
  if (iRam0000000147bc3a94 != 0) {
    lVar4 = lRam0000000147bc3a98 + 0x18;
    iVar2 = iRam0000000147bc3a94;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3a94 + -1;
        iRam0000000147bc3a94 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3a98 != 0) {
    FreeGameMemory(lRam0000000147bc3a98);
  }
  uRam0000000147bc3a90 = 0;
  lRam0000000147bc3a98 = 0;
  if (iRam0000000147bc3a84 != 0) {
    lVar4 = lRam0000000147bc3a88 + 0x1c;
    iVar2 = iRam0000000147bc3a84;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3a84 + -1;
        iRam0000000147bc3a84 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3a88 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3a78;
  uRam0000000147bc3a80 = 0;
  lRam0000000147bc3a88 = 0;
  if (iRam0000000147bc3a74 != 0) {
    plVar3 = plRam0000000147bc3a78;
    iVar2 = iRam0000000147bc3a74;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3a74 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3a70 = 0;
  plRam0000000147bc3a78 = (longlong *)0x0;
  return;
}

