/* 142990b70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990b70(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3cd0 = &UNK_14630c880;
  FUN_14299ed80();
  _DAT_147bc3d10 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3d10);
  plVar1 = plRam0000000147bc3d20;
  if (iRam0000000147bc3d1c != 0) {
    plVar3 = plRam0000000147bc3d20;
    iVar2 = iRam0000000147bc3d1c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3d1c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3d18 = 0;
  plRam0000000147bc3d20 = (longlong *)0x0;
  _DAT_147bc3cd0 = &UNK_1461d20e0;
  if (iRam0000000147bc3cfc != 0) {
    lVar4 = lRam0000000147bc3d00 + 0x18;
    iVar2 = iRam0000000147bc3cfc;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3cfc + -1;
        iRam0000000147bc3cfc = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3d00 != 0) {
    FreeGameMemory(lRam0000000147bc3d00);
  }
  uRam0000000147bc3cf8 = 0;
  lRam0000000147bc3d00 = 0;
  if (iRam0000000147bc3cec != 0) {
    lVar4 = lRam0000000147bc3cf0 + 0x1c;
    iVar2 = iRam0000000147bc3cec;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3cec + -1;
        iRam0000000147bc3cec = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3cf0 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3ce0;
  uRam0000000147bc3ce8 = 0;
  lRam0000000147bc3cf0 = 0;
  if (iRam0000000147bc3cdc != 0) {
    plVar3 = plRam0000000147bc3ce0;
    iVar2 = iRam0000000147bc3cdc;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3cdc = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3cd8 = 0;
  plRam0000000147bc3ce0 = (longlong *)0x0;
  return;
}

