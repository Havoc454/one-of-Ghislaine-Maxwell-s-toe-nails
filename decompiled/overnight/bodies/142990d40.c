/* 142990d40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990d40(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc46c8 = &UNK_14630d6a0;
  FUN_14299ed80();
  _DAT_147bc4708 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4708);
  plVar1 = plRam0000000147bc4718;
  if (iRam0000000147bc4714 != 0) {
    plVar3 = plRam0000000147bc4718;
    iVar2 = iRam0000000147bc4714;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc4714 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4710 = 0;
  plRam0000000147bc4718 = (longlong *)0x0;
  _DAT_147bc46c8 = &UNK_1461d20e0;
  if (iRam0000000147bc46f4 != 0) {
    lVar4 = lRam0000000147bc46f8 + 0x18;
    iVar2 = iRam0000000147bc46f4;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc46f4 + -1;
        iRam0000000147bc46f4 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc46f8 != 0) {
    FreeGameMemory(lRam0000000147bc46f8);
  }
  uRam0000000147bc46f0 = 0;
  lRam0000000147bc46f8 = 0;
  if (iRam0000000147bc46e4 != 0) {
    lVar4 = lRam0000000147bc46e8 + 0x1c;
    iVar2 = iRam0000000147bc46e4;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc46e4 + -1;
        iRam0000000147bc46e4 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc46e8 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc46d8;
  uRam0000000147bc46e0 = 0;
  lRam0000000147bc46e8 = 0;
  if (iRam0000000147bc46d4 != 0) {
    plVar3 = plRam0000000147bc46d8;
    iVar2 = iRam0000000147bc46d4;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc46d4 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc46d0 = 0;
  plRam0000000147bc46d8 = (longlong *)0x0;
  return;
}

