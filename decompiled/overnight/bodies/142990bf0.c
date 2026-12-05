/* 142990bf0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990bf0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3f90 = &UNK_14630cdf0;
  FUN_14299ed80();
  _DAT_147bc3fd0 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3fd0);
  plVar1 = plRam0000000147bc3fe0;
  if (iRam0000000147bc3fdc != 0) {
    plVar3 = plRam0000000147bc3fe0;
    iVar2 = iRam0000000147bc3fdc;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3fdc = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3fd8 = 0;
  plRam0000000147bc3fe0 = (longlong *)0x0;
  _DAT_147bc3f90 = &UNK_1461d20e0;
  if (iRam0000000147bc3fbc != 0) {
    lVar4 = lRam0000000147bc3fc0 + 0x18;
    iVar2 = iRam0000000147bc3fbc;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3fbc + -1;
        iRam0000000147bc3fbc = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3fc0 != 0) {
    FreeGameMemory(lRam0000000147bc3fc0);
  }
  uRam0000000147bc3fb8 = 0;
  lRam0000000147bc3fc0 = 0;
  if (iRam0000000147bc3fac != 0) {
    lVar4 = lRam0000000147bc3fb0 + 0x1c;
    iVar2 = iRam0000000147bc3fac;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3fac + -1;
        iRam0000000147bc3fac = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3fb0 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3fa0;
  uRam0000000147bc3fa8 = 0;
  lRam0000000147bc3fb0 = 0;
  if (iRam0000000147bc3f9c != 0) {
    plVar3 = plRam0000000147bc3fa0;
    iVar2 = iRam0000000147bc3f9c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3f9c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3f98 = 0;
  plRam0000000147bc3fa0 = (longlong *)0x0;
  return;
}

