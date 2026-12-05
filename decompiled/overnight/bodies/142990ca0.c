/* 142990ca0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990ca0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc4358 = &UNK_14630d2e0;
  FUN_14299ed80();
  _DAT_147bc4398 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4398);
  plVar1 = plRam0000000147bc43a8;
  if (iRam0000000147bc43a4 != 0) {
    plVar3 = plRam0000000147bc43a8;
    iVar2 = iRam0000000147bc43a4;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc43a4 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc43a0 = 0;
  plRam0000000147bc43a8 = (longlong *)0x0;
  _DAT_147bc4358 = &UNK_1461d20e0;
  if (iRam0000000147bc4384 != 0) {
    lVar4 = lRam0000000147bc4388 + 0x18;
    iVar2 = iRam0000000147bc4384;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4384 + -1;
        iRam0000000147bc4384 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4388 != 0) {
    FreeGameMemory(lRam0000000147bc4388);
  }
  uRam0000000147bc4380 = 0;
  lRam0000000147bc4388 = 0;
  if (iRam0000000147bc4374 != 0) {
    lVar4 = lRam0000000147bc4378 + 0x1c;
    iVar2 = iRam0000000147bc4374;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4374 + -1;
        iRam0000000147bc4374 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4378 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc4368;
  uRam0000000147bc4370 = 0;
  lRam0000000147bc4378 = 0;
  if (iRam0000000147bc4364 != 0) {
    plVar3 = plRam0000000147bc4368;
    iVar2 = iRam0000000147bc4364;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc4364 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4360 = 0;
  plRam0000000147bc4368 = (longlong *)0x0;
  return;
}

