/* 142990c90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990c90(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc4300 = &UNK_14630d2a0;
  FUN_14299ed80();
  _DAT_147bc4340 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4340);
  plVar1 = plRam0000000147bc4350;
  if (iRam0000000147bc434c != 0) {
    plVar3 = plRam0000000147bc4350;
    iVar2 = iRam0000000147bc434c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc434c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4348 = 0;
  plRam0000000147bc4350 = (longlong *)0x0;
  _DAT_147bc4300 = &UNK_1461d20e0;
  if (iRam0000000147bc432c != 0) {
    lVar4 = lRam0000000147bc4330 + 0x18;
    iVar2 = iRam0000000147bc432c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc432c + -1;
        iRam0000000147bc432c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4330 != 0) {
    FreeGameMemory(lRam0000000147bc4330);
  }
  uRam0000000147bc4328 = 0;
  lRam0000000147bc4330 = 0;
  if (iRam0000000147bc431c != 0) {
    lVar4 = lRam0000000147bc4320 + 0x1c;
    iVar2 = iRam0000000147bc431c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc431c + -1;
        iRam0000000147bc431c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4320 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc4310;
  uRam0000000147bc4318 = 0;
  lRam0000000147bc4320 = 0;
  if (iRam0000000147bc430c != 0) {
    plVar3 = plRam0000000147bc4310;
    iVar2 = iRam0000000147bc430c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc430c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4308 = 0;
  plRam0000000147bc4310 = (longlong *)0x0;
  return;
}

