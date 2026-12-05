/* 142990b10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990b10(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3ac0 = &UNK_14630c200;
  FUN_14299ed80();
  _DAT_147bc3b00 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3b00);
  plVar1 = plRam0000000147bc3b10;
  if (iRam0000000147bc3b0c != 0) {
    plVar3 = plRam0000000147bc3b10;
    iVar2 = iRam0000000147bc3b0c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3b0c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3b08 = 0;
  plRam0000000147bc3b10 = (longlong *)0x0;
  _DAT_147bc3ac0 = &UNK_1461d20e0;
  if (iRam0000000147bc3aec != 0) {
    lVar4 = lRam0000000147bc3af0 + 0x18;
    iVar2 = iRam0000000147bc3aec;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3aec + -1;
        iRam0000000147bc3aec = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3af0 != 0) {
    FreeGameMemory(lRam0000000147bc3af0);
  }
  uRam0000000147bc3ae8 = 0;
  lRam0000000147bc3af0 = 0;
  if (iRam0000000147bc3adc != 0) {
    lVar4 = lRam0000000147bc3ae0 + 0x1c;
    iVar2 = iRam0000000147bc3adc;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3adc + -1;
        iRam0000000147bc3adc = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3ae0 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3ad0;
  uRam0000000147bc3ad8 = 0;
  lRam0000000147bc3ae0 = 0;
  if (iRam0000000147bc3acc != 0) {
    plVar3 = plRam0000000147bc3ad0;
    iVar2 = iRam0000000147bc3acc;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3acc = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3ac8 = 0;
  plRam0000000147bc3ad0 = (longlong *)0x0;
  return;
}

