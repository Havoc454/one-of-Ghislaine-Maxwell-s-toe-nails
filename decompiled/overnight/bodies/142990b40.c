/* 142990b40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990b40(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3bc8 = &UNK_14630c630;
  FUN_14299ed80();
  _DAT_147bc3c08 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3c08);
  plVar1 = plRam0000000147bc3c18;
  if (iRam0000000147bc3c14 != 0) {
    plVar3 = plRam0000000147bc3c18;
    iVar2 = iRam0000000147bc3c14;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3c14 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3c10 = 0;
  plRam0000000147bc3c18 = (longlong *)0x0;
  _DAT_147bc3bc8 = &UNK_1461d20e0;
  if (iRam0000000147bc3bf4 != 0) {
    lVar4 = lRam0000000147bc3bf8 + 0x18;
    iVar2 = iRam0000000147bc3bf4;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3bf4 + -1;
        iRam0000000147bc3bf4 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3bf8 != 0) {
    FreeGameMemory(lRam0000000147bc3bf8);
  }
  uRam0000000147bc3bf0 = 0;
  lRam0000000147bc3bf8 = 0;
  if (iRam0000000147bc3be4 != 0) {
    lVar4 = lRam0000000147bc3be8 + 0x1c;
    iVar2 = iRam0000000147bc3be4;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3be4 + -1;
        iRam0000000147bc3be4 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3be8 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3bd8;
  uRam0000000147bc3be0 = 0;
  lRam0000000147bc3be8 = 0;
  if (iRam0000000147bc3bd4 != 0) {
    plVar3 = plRam0000000147bc3bd8;
    iVar2 = iRam0000000147bc3bd4;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3bd4 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3bd0 = 0;
  plRam0000000147bc3bd8 = (longlong *)0x0;
  return;
}

