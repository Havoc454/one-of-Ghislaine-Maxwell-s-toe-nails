/* 142990cb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990cb0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc43b0 = &UNK_14630d320;
  FUN_14299ed80();
  _DAT_147bc43f0 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc43f0);
  plVar1 = plRam0000000147bc4400;
  if (iRam0000000147bc43fc != 0) {
    plVar3 = plRam0000000147bc4400;
    iVar2 = iRam0000000147bc43fc;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc43fc = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc43f8 = 0;
  plRam0000000147bc4400 = (longlong *)0x0;
  _DAT_147bc43b0 = &UNK_1461d20e0;
  if (iRam0000000147bc43dc != 0) {
    lVar4 = lRam0000000147bc43e0 + 0x18;
    iVar2 = iRam0000000147bc43dc;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc43dc + -1;
        iRam0000000147bc43dc = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc43e0 != 0) {
    FreeGameMemory(lRam0000000147bc43e0);
  }
  uRam0000000147bc43d8 = 0;
  lRam0000000147bc43e0 = 0;
  if (iRam0000000147bc43cc != 0) {
    lVar4 = lRam0000000147bc43d0 + 0x1c;
    iVar2 = iRam0000000147bc43cc;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc43cc + -1;
        iRam0000000147bc43cc = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc43d0 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc43c0;
  uRam0000000147bc43c8 = 0;
  lRam0000000147bc43d0 = 0;
  if (iRam0000000147bc43bc != 0) {
    plVar3 = plRam0000000147bc43c0;
    iVar2 = iRam0000000147bc43bc;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc43bc = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc43b8 = 0;
  plRam0000000147bc43c0 = (longlong *)0x0;
  return;
}

