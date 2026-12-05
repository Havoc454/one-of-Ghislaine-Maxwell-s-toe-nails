/* 142990aa0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990aa0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3858 = &UNK_14630bcd0;
  FUN_14299ed80();
  _DAT_147bc3898 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3898);
  plVar1 = plRam0000000147bc38a8;
  if (iRam0000000147bc38a4 != 0) {
    plVar3 = plRam0000000147bc38a8;
    iVar2 = iRam0000000147bc38a4;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc38a4 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc38a0 = 0;
  plRam0000000147bc38a8 = (longlong *)0x0;
  _DAT_147bc3858 = &UNK_1461d20e0;
  if (iRam0000000147bc3884 != 0) {
    lVar4 = lRam0000000147bc3888 + 0x18;
    iVar2 = iRam0000000147bc3884;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3884 + -1;
        iRam0000000147bc3884 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3888 != 0) {
    FreeGameMemory(lRam0000000147bc3888);
  }
  uRam0000000147bc3880 = 0;
  lRam0000000147bc3888 = 0;
  if (iRam0000000147bc3874 != 0) {
    lVar4 = lRam0000000147bc3878 + 0x1c;
    iVar2 = iRam0000000147bc3874;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3874 + -1;
        iRam0000000147bc3874 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3878 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3868;
  uRam0000000147bc3870 = 0;
  lRam0000000147bc3878 = 0;
  if (iRam0000000147bc3864 != 0) {
    plVar3 = plRam0000000147bc3868;
    iVar2 = iRam0000000147bc3864;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3864 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3860 = 0;
  plRam0000000147bc3868 = (longlong *)0x0;
  return;
}

