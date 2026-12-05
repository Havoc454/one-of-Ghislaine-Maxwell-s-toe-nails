/* 142990b20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990b20(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3b18 = &UNK_14630c290;
  FUN_14299ed80();
  _DAT_147bc3b58 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3b58);
  plVar1 = plRam0000000147bc3b68;
  if (iRam0000000147bc3b64 != 0) {
    plVar3 = plRam0000000147bc3b68;
    iVar2 = iRam0000000147bc3b64;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3b64 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3b60 = 0;
  plRam0000000147bc3b68 = (longlong *)0x0;
  _DAT_147bc3b18 = &UNK_1461d20e0;
  if (iRam0000000147bc3b44 != 0) {
    lVar4 = lRam0000000147bc3b48 + 0x18;
    iVar2 = iRam0000000147bc3b44;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3b44 + -1;
        iRam0000000147bc3b44 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3b48 != 0) {
    FreeGameMemory(lRam0000000147bc3b48);
  }
  uRam0000000147bc3b40 = 0;
  lRam0000000147bc3b48 = 0;
  if (iRam0000000147bc3b34 != 0) {
    lVar4 = lRam0000000147bc3b38 + 0x1c;
    iVar2 = iRam0000000147bc3b34;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3b34 + -1;
        iRam0000000147bc3b34 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3b38 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3b28;
  uRam0000000147bc3b30 = 0;
  lRam0000000147bc3b38 = 0;
  if (iRam0000000147bc3b24 != 0) {
    plVar3 = plRam0000000147bc3b28;
    iVar2 = iRam0000000147bc3b24;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3b24 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3b20 = 0;
  plRam0000000147bc3b28 = (longlong *)0x0;
  return;
}

