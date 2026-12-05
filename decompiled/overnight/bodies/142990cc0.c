/* 142990cc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990cc0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc4408 = &UNK_14630d3b0;
  FUN_14299ed80();
  _DAT_147bc4448 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4448);
  plVar1 = plRam0000000147bc4458;
  if (iRam0000000147bc4454 != 0) {
    plVar3 = plRam0000000147bc4458;
    iVar2 = iRam0000000147bc4454;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc4454 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4450 = 0;
  plRam0000000147bc4458 = (longlong *)0x0;
  _DAT_147bc4408 = &UNK_1461d20e0;
  if (iRam0000000147bc4434 != 0) {
    lVar4 = lRam0000000147bc4438 + 0x18;
    iVar2 = iRam0000000147bc4434;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4434 + -1;
        iRam0000000147bc4434 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4438 != 0) {
    FreeGameMemory(lRam0000000147bc4438);
  }
  uRam0000000147bc4430 = 0;
  lRam0000000147bc4438 = 0;
  if (iRam0000000147bc4424 != 0) {
    lVar4 = lRam0000000147bc4428 + 0x1c;
    iVar2 = iRam0000000147bc4424;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4424 + -1;
        iRam0000000147bc4424 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4428 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc4418;
  uRam0000000147bc4420 = 0;
  lRam0000000147bc4428 = 0;
  if (iRam0000000147bc4414 != 0) {
    plVar3 = plRam0000000147bc4418;
    iVar2 = iRam0000000147bc4414;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc4414 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4410 = 0;
  plRam0000000147bc4418 = (longlong *)0x0;
  return;
}

