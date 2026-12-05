/* 142990d20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990d20(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc4618 = &UNK_14630d5d0;
  FUN_14299ed80();
  _DAT_147bc4658 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4658);
  plVar1 = plRam0000000147bc4668;
  if (iRam0000000147bc4664 != 0) {
    plVar3 = plRam0000000147bc4668;
    iVar2 = iRam0000000147bc4664;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc4664 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4660 = 0;
  plRam0000000147bc4668 = (longlong *)0x0;
  _DAT_147bc4618 = &UNK_1461d20e0;
  if (iRam0000000147bc4644 != 0) {
    lVar4 = lRam0000000147bc4648 + 0x18;
    iVar2 = iRam0000000147bc4644;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4644 + -1;
        iRam0000000147bc4644 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4648 != 0) {
    FreeGameMemory(lRam0000000147bc4648);
  }
  uRam0000000147bc4640 = 0;
  lRam0000000147bc4648 = 0;
  if (iRam0000000147bc4634 != 0) {
    lVar4 = lRam0000000147bc4638 + 0x1c;
    iVar2 = iRam0000000147bc4634;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4634 + -1;
        iRam0000000147bc4634 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4638 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc4628;
  uRam0000000147bc4630 = 0;
  lRam0000000147bc4638 = 0;
  if (iRam0000000147bc4624 != 0) {
    plVar3 = plRam0000000147bc4628;
    iVar2 = iRam0000000147bc4624;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc4624 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4620 = 0;
  plRam0000000147bc4628 = (longlong *)0x0;
  return;
}

