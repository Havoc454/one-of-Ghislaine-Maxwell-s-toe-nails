/* 142990c50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990c50(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc41a0 = &UNK_14630d100;
  FUN_14299ed80();
  _DAT_147bc41e0 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc41e0);
  plVar1 = plRam0000000147bc41f0;
  if (iRam0000000147bc41ec != 0) {
    plVar3 = plRam0000000147bc41f0;
    iVar2 = iRam0000000147bc41ec;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc41ec = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc41e8 = 0;
  plRam0000000147bc41f0 = (longlong *)0x0;
  _DAT_147bc41a0 = &UNK_1461d20e0;
  if (iRam0000000147bc41cc != 0) {
    lVar4 = lRam0000000147bc41d0 + 0x18;
    iVar2 = iRam0000000147bc41cc;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc41cc + -1;
        iRam0000000147bc41cc = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc41d0 != 0) {
    FreeGameMemory(lRam0000000147bc41d0);
  }
  uRam0000000147bc41c8 = 0;
  lRam0000000147bc41d0 = 0;
  if (iRam0000000147bc41bc != 0) {
    lVar4 = lRam0000000147bc41c0 + 0x1c;
    iVar2 = iRam0000000147bc41bc;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc41bc + -1;
        iRam0000000147bc41bc = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc41c0 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc41b0;
  uRam0000000147bc41b8 = 0;
  lRam0000000147bc41c0 = 0;
  if (iRam0000000147bc41ac != 0) {
    plVar3 = plRam0000000147bc41b0;
    iVar2 = iRam0000000147bc41ac;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc41ac = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc41a8 = 0;
  plRam0000000147bc41b0 = (longlong *)0x0;
  return;
}

