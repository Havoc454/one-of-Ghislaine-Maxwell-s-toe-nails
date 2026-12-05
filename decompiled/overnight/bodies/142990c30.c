/* 142990c30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990c30(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc40f0 = &UNK_14630d030;
  FUN_14299ed80();
  _DAT_147bc4130 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4130);
  plVar1 = plRam0000000147bc4140;
  if (iRam0000000147bc413c != 0) {
    plVar3 = plRam0000000147bc4140;
    iVar2 = iRam0000000147bc413c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc413c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4138 = 0;
  plRam0000000147bc4140 = (longlong *)0x0;
  _DAT_147bc40f0 = &UNK_1461d20e0;
  if (iRam0000000147bc411c != 0) {
    lVar4 = lRam0000000147bc4120 + 0x18;
    iVar2 = iRam0000000147bc411c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc411c + -1;
        iRam0000000147bc411c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4120 != 0) {
    FreeGameMemory(lRam0000000147bc4120);
  }
  uRam0000000147bc4118 = 0;
  lRam0000000147bc4120 = 0;
  if (iRam0000000147bc410c != 0) {
    lVar4 = lRam0000000147bc4110 + 0x1c;
    iVar2 = iRam0000000147bc410c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc410c + -1;
        iRam0000000147bc410c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4110 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc4100;
  uRam0000000147bc4108 = 0;
  lRam0000000147bc4110 = 0;
  if (iRam0000000147bc40fc != 0) {
    plVar3 = plRam0000000147bc4100;
    iVar2 = iRam0000000147bc40fc;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc40fc = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc40f8 = 0;
  plRam0000000147bc4100 = (longlong *)0x0;
  return;
}

