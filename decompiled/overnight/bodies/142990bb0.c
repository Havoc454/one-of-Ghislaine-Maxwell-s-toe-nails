/* 142990bb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990bb0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3e30 = &UNK_14630cc50;
  FUN_14299ed80();
  _DAT_147bc3e70 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3e70);
  plVar1 = plRam0000000147bc3e80;
  if (iRam0000000147bc3e7c != 0) {
    plVar3 = plRam0000000147bc3e80;
    iVar2 = iRam0000000147bc3e7c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3e7c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3e78 = 0;
  plRam0000000147bc3e80 = (longlong *)0x0;
  _DAT_147bc3e30 = &UNK_1461d20e0;
  if (iRam0000000147bc3e5c != 0) {
    lVar4 = lRam0000000147bc3e60 + 0x18;
    iVar2 = iRam0000000147bc3e5c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3e5c + -1;
        iRam0000000147bc3e5c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3e60 != 0) {
    FreeGameMemory(lRam0000000147bc3e60);
  }
  uRam0000000147bc3e58 = 0;
  lRam0000000147bc3e60 = 0;
  if (iRam0000000147bc3e4c != 0) {
    lVar4 = lRam0000000147bc3e50 + 0x1c;
    iVar2 = iRam0000000147bc3e4c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3e4c + -1;
        iRam0000000147bc3e4c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3e50 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3e40;
  uRam0000000147bc3e48 = 0;
  lRam0000000147bc3e50 = 0;
  if (iRam0000000147bc3e3c != 0) {
    plVar3 = plRam0000000147bc3e40;
    iVar2 = iRam0000000147bc3e3c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3e3c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3e38 = 0;
  plRam0000000147bc3e40 = (longlong *)0x0;
  return;
}

