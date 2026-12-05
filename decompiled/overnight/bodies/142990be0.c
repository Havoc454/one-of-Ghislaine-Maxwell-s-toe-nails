/* 142990be0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990be0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3f38 = &UNK_14630cd60;
  FUN_14299ed80();
  _DAT_147bc3f78 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3f78);
  plVar1 = plRam0000000147bc3f88;
  if (iRam0000000147bc3f84 != 0) {
    plVar3 = plRam0000000147bc3f88;
    iVar2 = iRam0000000147bc3f84;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3f84 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3f80 = 0;
  plRam0000000147bc3f88 = (longlong *)0x0;
  _DAT_147bc3f38 = &UNK_1461d20e0;
  if (iRam0000000147bc3f64 != 0) {
    lVar4 = lRam0000000147bc3f68 + 0x18;
    iVar2 = iRam0000000147bc3f64;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3f64 + -1;
        iRam0000000147bc3f64 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3f68 != 0) {
    FreeGameMemory(lRam0000000147bc3f68);
  }
  uRam0000000147bc3f60 = 0;
  lRam0000000147bc3f68 = 0;
  if (iRam0000000147bc3f54 != 0) {
    lVar4 = lRam0000000147bc3f58 + 0x1c;
    iVar2 = iRam0000000147bc3f54;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3f54 + -1;
        iRam0000000147bc3f54 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3f58 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3f48;
  uRam0000000147bc3f50 = 0;
  lRam0000000147bc3f58 = 0;
  if (iRam0000000147bc3f44 != 0) {
    plVar3 = plRam0000000147bc3f48;
    iVar2 = iRam0000000147bc3f44;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3f44 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3f40 = 0;
  plRam0000000147bc3f48 = (longlong *)0x0;
  return;
}

