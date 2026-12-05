/* 142990b80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990b80(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3d28 = &UNK_14630c8c0;
  FUN_14299ed80();
  _DAT_147bc3d68 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3d68);
  plVar1 = plRam0000000147bc3d78;
  if (iRam0000000147bc3d74 != 0) {
    plVar3 = plRam0000000147bc3d78;
    iVar2 = iRam0000000147bc3d74;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3d74 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3d70 = 0;
  plRam0000000147bc3d78 = (longlong *)0x0;
  _DAT_147bc3d28 = &UNK_1461d20e0;
  if (iRam0000000147bc3d54 != 0) {
    lVar4 = lRam0000000147bc3d58 + 0x18;
    iVar2 = iRam0000000147bc3d54;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3d54 + -1;
        iRam0000000147bc3d54 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3d58 != 0) {
    FreeGameMemory(lRam0000000147bc3d58);
  }
  uRam0000000147bc3d50 = 0;
  lRam0000000147bc3d58 = 0;
  if (iRam0000000147bc3d44 != 0) {
    lVar4 = lRam0000000147bc3d48 + 0x1c;
    iVar2 = iRam0000000147bc3d44;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3d44 + -1;
        iRam0000000147bc3d44 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3d48 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3d38;
  uRam0000000147bc3d40 = 0;
  lRam0000000147bc3d48 = 0;
  if (iRam0000000147bc3d34 != 0) {
    plVar3 = plRam0000000147bc3d38;
    iVar2 = iRam0000000147bc3d34;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3d34 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3d30 = 0;
  plRam0000000147bc3d38 = (longlong *)0x0;
  return;
}

