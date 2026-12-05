/* 142990a90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990a90(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3800 = &UNK_14630baa0;
  FUN_14299ed80();
  _DAT_147bc3840 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3840);
  plVar1 = plRam0000000147bc3850;
  if (iRam0000000147bc384c != 0) {
    plVar3 = plRam0000000147bc3850;
    iVar2 = iRam0000000147bc384c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc384c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3848 = 0;
  plRam0000000147bc3850 = (longlong *)0x0;
  _DAT_147bc3800 = &UNK_1461d20e0;
  if (iRam0000000147bc382c != 0) {
    lVar4 = lRam0000000147bc3830 + 0x18;
    iVar2 = iRam0000000147bc382c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc382c + -1;
        iRam0000000147bc382c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3830 != 0) {
    FreeGameMemory(lRam0000000147bc3830);
  }
  uRam0000000147bc3828 = 0;
  lRam0000000147bc3830 = 0;
  if (iRam0000000147bc381c != 0) {
    lVar4 = lRam0000000147bc3820 + 0x1c;
    iVar2 = iRam0000000147bc381c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc381c + -1;
        iRam0000000147bc381c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3820 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3810;
  uRam0000000147bc3818 = 0;
  lRam0000000147bc3820 = 0;
  if (iRam0000000147bc380c != 0) {
    plVar3 = plRam0000000147bc3810;
    iVar2 = iRam0000000147bc380c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc380c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3808 = 0;
  plRam0000000147bc3810 = (longlong *)0x0;
  return;
}

