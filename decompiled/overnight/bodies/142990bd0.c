/* 142990bd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990bd0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3ee0 = &UNK_14630cd20;
  FUN_14299ed80();
  _DAT_147bc3f20 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3f20);
  plVar1 = plRam0000000147bc3f30;
  if (iRam0000000147bc3f2c != 0) {
    plVar3 = plRam0000000147bc3f30;
    iVar2 = iRam0000000147bc3f2c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3f2c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3f28 = 0;
  plRam0000000147bc3f30 = (longlong *)0x0;
  _DAT_147bc3ee0 = &UNK_1461d20e0;
  if (iRam0000000147bc3f0c != 0) {
    lVar4 = lRam0000000147bc3f10 + 0x18;
    iVar2 = iRam0000000147bc3f0c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3f0c + -1;
        iRam0000000147bc3f0c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3f10 != 0) {
    FreeGameMemory(lRam0000000147bc3f10);
  }
  uRam0000000147bc3f08 = 0;
  lRam0000000147bc3f10 = 0;
  if (iRam0000000147bc3efc != 0) {
    lVar4 = lRam0000000147bc3f00 + 0x1c;
    iVar2 = iRam0000000147bc3efc;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3efc + -1;
        iRam0000000147bc3efc = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3f00 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3ef0;
  uRam0000000147bc3ef8 = 0;
  lRam0000000147bc3f00 = 0;
  if (iRam0000000147bc3eec != 0) {
    plVar3 = plRam0000000147bc3ef0;
    iVar2 = iRam0000000147bc3eec;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3eec = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3ee8 = 0;
  plRam0000000147bc3ef0 = (longlong *)0x0;
  return;
}

