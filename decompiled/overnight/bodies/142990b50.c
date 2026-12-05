/* 142990b50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990b50(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3c20 = &UNK_14630c710;
  FUN_14299ed80();
  _DAT_147bc3c60 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3c60);
  plVar1 = plRam0000000147bc3c70;
  if (iRam0000000147bc3c6c != 0) {
    plVar3 = plRam0000000147bc3c70;
    iVar2 = iRam0000000147bc3c6c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3c6c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3c68 = 0;
  plRam0000000147bc3c70 = (longlong *)0x0;
  _DAT_147bc3c20 = &UNK_1461d20e0;
  if (iRam0000000147bc3c4c != 0) {
    lVar4 = lRam0000000147bc3c50 + 0x18;
    iVar2 = iRam0000000147bc3c4c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3c4c + -1;
        iRam0000000147bc3c4c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3c50 != 0) {
    FreeGameMemory(lRam0000000147bc3c50);
  }
  uRam0000000147bc3c48 = 0;
  lRam0000000147bc3c50 = 0;
  if (iRam0000000147bc3c3c != 0) {
    lVar4 = lRam0000000147bc3c40 + 0x1c;
    iVar2 = iRam0000000147bc3c3c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3c3c + -1;
        iRam0000000147bc3c3c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3c40 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3c30;
  uRam0000000147bc3c38 = 0;
  lRam0000000147bc3c40 = 0;
  if (iRam0000000147bc3c2c != 0) {
    plVar3 = plRam0000000147bc3c30;
    iVar2 = iRam0000000147bc3c2c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3c2c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3c28 = 0;
  plRam0000000147bc3c30 = (longlong *)0x0;
  return;
}

