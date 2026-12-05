/* 142990d50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990d50(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc4720 = &UNK_14630d6e0;
  FUN_14299ed80();
  _DAT_147bc4760 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4760);
  plVar1 = plRam0000000147bc4770;
  if (iRam0000000147bc476c != 0) {
    plVar3 = plRam0000000147bc4770;
    iVar2 = iRam0000000147bc476c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc476c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4768 = 0;
  plRam0000000147bc4770 = (longlong *)0x0;
  _DAT_147bc4720 = &UNK_1461d20e0;
  if (iRam0000000147bc474c != 0) {
    lVar4 = lRam0000000147bc4750 + 0x18;
    iVar2 = iRam0000000147bc474c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc474c + -1;
        iRam0000000147bc474c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4750 != 0) {
    FreeGameMemory(lRam0000000147bc4750);
  }
  uRam0000000147bc4748 = 0;
  lRam0000000147bc4750 = 0;
  if (iRam0000000147bc473c != 0) {
    lVar4 = lRam0000000147bc4740 + 0x1c;
    iVar2 = iRam0000000147bc473c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc473c + -1;
        iRam0000000147bc473c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4740 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc4730;
  uRam0000000147bc4738 = 0;
  lRam0000000147bc4740 = 0;
  if (iRam0000000147bc472c != 0) {
    plVar3 = plRam0000000147bc4730;
    iVar2 = iRam0000000147bc472c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc472c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4728 = 0;
  plRam0000000147bc4730 = (longlong *)0x0;
  return;
}

