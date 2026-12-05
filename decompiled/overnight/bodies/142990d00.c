/* 142990d00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990d00(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc4568 = &UNK_14630d550;
  FUN_14299ed80();
  _DAT_147bc45a8 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc45a8);
  plVar1 = plRam0000000147bc45b8;
  if (iRam0000000147bc45b4 != 0) {
    plVar3 = plRam0000000147bc45b8;
    iVar2 = iRam0000000147bc45b4;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc45b4 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc45b0 = 0;
  plRam0000000147bc45b8 = (longlong *)0x0;
  _DAT_147bc4568 = &UNK_1461d20e0;
  if (iRam0000000147bc4594 != 0) {
    lVar4 = lRam0000000147bc4598 + 0x18;
    iVar2 = iRam0000000147bc4594;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4594 + -1;
        iRam0000000147bc4594 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4598 != 0) {
    FreeGameMemory(lRam0000000147bc4598);
  }
  uRam0000000147bc4590 = 0;
  lRam0000000147bc4598 = 0;
  if (iRam0000000147bc4584 != 0) {
    lVar4 = lRam0000000147bc4588 + 0x1c;
    iVar2 = iRam0000000147bc4584;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4584 + -1;
        iRam0000000147bc4584 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4588 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc4578;
  uRam0000000147bc4580 = 0;
  lRam0000000147bc4588 = 0;
  if (iRam0000000147bc4574 != 0) {
    plVar3 = plRam0000000147bc4578;
    iVar2 = iRam0000000147bc4574;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc4574 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4570 = 0;
  plRam0000000147bc4578 = (longlong *)0x0;
  return;
}

