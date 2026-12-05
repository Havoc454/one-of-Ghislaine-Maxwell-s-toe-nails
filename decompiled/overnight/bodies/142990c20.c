/* 142990c20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990c20(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc4098 = &UNK_14630cfa0;
  FUN_14299ed80();
  _DAT_147bc40d8 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc40d8);
  plVar1 = plRam0000000147bc40e8;
  if (iRam0000000147bc40e4 != 0) {
    plVar3 = plRam0000000147bc40e8;
    iVar2 = iRam0000000147bc40e4;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc40e4 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc40e0 = 0;
  plRam0000000147bc40e8 = (longlong *)0x0;
  _DAT_147bc4098 = &UNK_1461d20e0;
  if (iRam0000000147bc40c4 != 0) {
    lVar4 = lRam0000000147bc40c8 + 0x18;
    iVar2 = iRam0000000147bc40c4;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc40c4 + -1;
        iRam0000000147bc40c4 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc40c8 != 0) {
    FreeGameMemory(lRam0000000147bc40c8);
  }
  uRam0000000147bc40c0 = 0;
  lRam0000000147bc40c8 = 0;
  if (iRam0000000147bc40b4 != 0) {
    lVar4 = lRam0000000147bc40b8 + 0x1c;
    iVar2 = iRam0000000147bc40b4;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc40b4 + -1;
        iRam0000000147bc40b4 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc40b8 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc40a8;
  uRam0000000147bc40b0 = 0;
  lRam0000000147bc40b8 = 0;
  if (iRam0000000147bc40a4 != 0) {
    plVar3 = plRam0000000147bc40a8;
    iVar2 = iRam0000000147bc40a4;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc40a4 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc40a0 = 0;
  plRam0000000147bc40a8 = (longlong *)0x0;
  return;
}

