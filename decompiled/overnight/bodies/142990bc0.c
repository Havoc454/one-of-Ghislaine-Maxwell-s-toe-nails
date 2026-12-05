/* 142990bc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990bc0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3e88 = &UNK_14630cce0;
  FUN_14299ed80();
  _DAT_147bc3ec8 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3ec8);
  plVar1 = plRam0000000147bc3ed8;
  if (iRam0000000147bc3ed4 != 0) {
    plVar3 = plRam0000000147bc3ed8;
    iVar2 = iRam0000000147bc3ed4;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3ed4 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3ed0 = 0;
  plRam0000000147bc3ed8 = (longlong *)0x0;
  _DAT_147bc3e88 = &UNK_1461d20e0;
  if (iRam0000000147bc3eb4 != 0) {
    lVar4 = lRam0000000147bc3eb8 + 0x18;
    iVar2 = iRam0000000147bc3eb4;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3eb4 + -1;
        iRam0000000147bc3eb4 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3eb8 != 0) {
    FreeGameMemory(lRam0000000147bc3eb8);
  }
  uRam0000000147bc3eb0 = 0;
  lRam0000000147bc3eb8 = 0;
  if (iRam0000000147bc3ea4 != 0) {
    lVar4 = lRam0000000147bc3ea8 + 0x1c;
    iVar2 = iRam0000000147bc3ea4;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3ea4 + -1;
        iRam0000000147bc3ea4 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3ea8 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3e98;
  uRam0000000147bc3ea0 = 0;
  lRam0000000147bc3ea8 = 0;
  if (iRam0000000147bc3e94 != 0) {
    plVar3 = plRam0000000147bc3e98;
    iVar2 = iRam0000000147bc3e94;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3e94 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3e90 = 0;
  plRam0000000147bc3e98 = (longlong *)0x0;
  return;
}

