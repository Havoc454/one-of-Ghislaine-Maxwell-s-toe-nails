/* 142990b90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990b90(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3d80 = &UNK_14630c950;
  FUN_14299ed80();
  _DAT_147bc3dc0 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc3dc0);
  plVar1 = plRam0000000147bc3dd0;
  if (iRam0000000147bc3dcc != 0) {
    plVar3 = plRam0000000147bc3dd0;
    iVar2 = iRam0000000147bc3dcc;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3dcc = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3dc8 = 0;
  plRam0000000147bc3dd0 = (longlong *)0x0;
  _DAT_147bc3d80 = &UNK_1461d20e0;
  if (iRam0000000147bc3dac != 0) {
    lVar4 = lRam0000000147bc3db0 + 0x18;
    iVar2 = iRam0000000147bc3dac;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3dac + -1;
        iRam0000000147bc3dac = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3db0 != 0) {
    FreeGameMemory(lRam0000000147bc3db0);
  }
  uRam0000000147bc3da8 = 0;
  lRam0000000147bc3db0 = 0;
  if (iRam0000000147bc3d9c != 0) {
    lVar4 = lRam0000000147bc3da0 + 0x1c;
    iVar2 = iRam0000000147bc3d9c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc3d9c + -1;
        iRam0000000147bc3d9c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc3da0 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3d90;
  uRam0000000147bc3d98 = 0;
  lRam0000000147bc3da0 = 0;
  if (iRam0000000147bc3d8c != 0) {
    plVar3 = plRam0000000147bc3d90;
    iVar2 = iRam0000000147bc3d8c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3d8c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3d88 = 0;
  plRam0000000147bc3d90 = (longlong *)0x0;
  return;
}

