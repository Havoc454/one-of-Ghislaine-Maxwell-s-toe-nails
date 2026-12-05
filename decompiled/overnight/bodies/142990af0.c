/* 142990af0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990af0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3a10 = &UNK_14630bf00;
  FUN_14299ed80();
  _DAT_147bc3a50 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3a50);
  plVar1 = plRam0000000147bc3a60;
  if (iRam0000000147bc3a5c != 0) {
    plVar3 = plRam0000000147bc3a60;
    iVar2 = iRam0000000147bc3a5c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3a5c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3a58 = 0;
  plRam0000000147bc3a60 = (longlong *)0x0;
  _DAT_147bc3a10 = &UNK_1461d20e0;
  if (iRam0000000147bc3a3c != 0) {
    lVar4 = lRam0000000147bc3a40 + 0x18;
    iVar2 = iRam0000000147bc3a3c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3a3c + -1;
        iRam0000000147bc3a3c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3a40 != 0) {
    FreeGameMemory(lRam0000000147bc3a40);
  }
  uRam0000000147bc3a38 = 0;
  lRam0000000147bc3a40 = 0;
  if (iRam0000000147bc3a2c != 0) {
    lVar4 = lRam0000000147bc3a30 + 0x1c;
    iVar2 = iRam0000000147bc3a2c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3a2c + -1;
        iRam0000000147bc3a2c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3a30 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3a20;
  uRam0000000147bc3a28 = 0;
  lRam0000000147bc3a30 = 0;
  if (iRam0000000147bc3a1c != 0) {
    plVar3 = plRam0000000147bc3a20;
    iVar2 = iRam0000000147bc3a1c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3a1c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3a18 = 0;
  plRam0000000147bc3a20 = (longlong *)0x0;
  return;
}

