/* 142990d10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990d10(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc45c0 = &UNK_14630d590;
  FUN_14299ed80();
  _DAT_147bc4600 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4600);
  plVar1 = plRam0000000147bc4610;
  if (iRam0000000147bc460c != 0) {
    plVar3 = plRam0000000147bc4610;
    iVar2 = iRam0000000147bc460c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc460c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4608 = 0;
  plRam0000000147bc4610 = (longlong *)0x0;
  _DAT_147bc45c0 = &UNK_1461d20e0;
  if (iRam0000000147bc45ec != 0) {
    lVar4 = lRam0000000147bc45f0 + 0x18;
    iVar2 = iRam0000000147bc45ec;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc45ec + -1;
        iRam0000000147bc45ec = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc45f0 != 0) {
    FreeGameMemory(lRam0000000147bc45f0);
  }
  uRam0000000147bc45e8 = 0;
  lRam0000000147bc45f0 = 0;
  if (iRam0000000147bc45dc != 0) {
    lVar4 = lRam0000000147bc45e0 + 0x1c;
    iVar2 = iRam0000000147bc45dc;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc45dc + -1;
        iRam0000000147bc45dc = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc45e0 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc45d0;
  uRam0000000147bc45d8 = 0;
  lRam0000000147bc45e0 = 0;
  if (iRam0000000147bc45cc != 0) {
    plVar3 = plRam0000000147bc45d0;
    iVar2 = iRam0000000147bc45cc;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc45cc = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc45c8 = 0;
  plRam0000000147bc45d0 = (longlong *)0x0;
  return;
}

