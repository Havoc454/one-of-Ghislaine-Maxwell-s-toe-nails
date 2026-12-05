/* 142990ad0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990ad0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3960 = &UNK_14630be30;
  FUN_14299ed80();
  _DAT_147bc39a0 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc39a0);
  plVar1 = plRam0000000147bc39b0;
  if (iRam0000000147bc39ac != 0) {
    plVar3 = plRam0000000147bc39b0;
    iVar2 = iRam0000000147bc39ac;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc39ac = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc39a8 = 0;
  plRam0000000147bc39b0 = (longlong *)0x0;
  _DAT_147bc3960 = &UNK_1461d20e0;
  if (iRam0000000147bc398c != 0) {
    lVar4 = lRam0000000147bc3990 + 0x18;
    iVar2 = iRam0000000147bc398c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc398c + -1;
        iRam0000000147bc398c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3990 != 0) {
    FreeGameMemory(lRam0000000147bc3990);
  }
  uRam0000000147bc3988 = 0;
  lRam0000000147bc3990 = 0;
  if (iRam0000000147bc397c != 0) {
    lVar4 = lRam0000000147bc3980 + 0x1c;
    iVar2 = iRam0000000147bc397c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc397c + -1;
        iRam0000000147bc397c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3980 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3970;
  uRam0000000147bc3978 = 0;
  lRam0000000147bc3980 = 0;
  if (iRam0000000147bc396c != 0) {
    plVar3 = plRam0000000147bc3970;
    iVar2 = iRam0000000147bc396c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc396c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3968 = 0;
  plRam0000000147bc3970 = (longlong *)0x0;
  return;
}

