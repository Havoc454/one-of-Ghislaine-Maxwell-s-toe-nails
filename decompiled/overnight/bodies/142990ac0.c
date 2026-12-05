/* 142990ac0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990ac0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3908 = &UNK_14630bda0;
  FUN_14299ed80();
  _DAT_147bc3948 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3948);
  plVar1 = plRam0000000147bc3958;
  if (iRam0000000147bc3954 != 0) {
    plVar3 = plRam0000000147bc3958;
    iVar2 = iRam0000000147bc3954;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3954 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3950 = 0;
  plRam0000000147bc3958 = (longlong *)0x0;
  _DAT_147bc3908 = &UNK_1461d20e0;
  if (iRam0000000147bc3934 != 0) {
    lVar4 = lRam0000000147bc3938 + 0x18;
    iVar2 = iRam0000000147bc3934;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3934 + -1;
        iRam0000000147bc3934 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3938 != 0) {
    FreeGameMemory(lRam0000000147bc3938);
  }
  uRam0000000147bc3930 = 0;
  lRam0000000147bc3938 = 0;
  if (iRam0000000147bc3924 != 0) {
    lVar4 = lRam0000000147bc3928 + 0x1c;
    iVar2 = iRam0000000147bc3924;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3924 + -1;
        iRam0000000147bc3924 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3928 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3918;
  uRam0000000147bc3920 = 0;
  lRam0000000147bc3928 = 0;
  if (iRam0000000147bc3914 != 0) {
    plVar3 = plRam0000000147bc3918;
    iVar2 = iRam0000000147bc3914;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3914 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3910 = 0;
  plRam0000000147bc3918 = (longlong *)0x0;
  return;
}

