/* 142990c00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990c00(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc3fe8 = &UNK_14630ced0;
  FUN_14299ed80();
  _DAT_147bc4028 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4028);
  plVar1 = plRam0000000147bc4038;
  if (iRam0000000147bc4034 != 0) {
    plVar3 = plRam0000000147bc4038;
    iVar2 = iRam0000000147bc4034;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc4034 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4030 = 0;
  plRam0000000147bc4038 = (longlong *)0x0;
  _DAT_147bc3fe8 = &UNK_1461d20e0;
  if (iRam0000000147bc4014 != 0) {
    lVar4 = lRam0000000147bc4018 + 0x18;
    iVar2 = iRam0000000147bc4014;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4014 + -1;
        iRam0000000147bc4014 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4018 != 0) {
    FreeGameMemory(lRam0000000147bc4018);
  }
  uRam0000000147bc4010 = 0;
  lRam0000000147bc4018 = 0;
  if (iRam0000000147bc4004 != 0) {
    lVar4 = lRam0000000147bc4008 + 0x1c;
    iVar2 = iRam0000000147bc4004;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4004 + -1;
        iRam0000000147bc4004 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4008 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc3ff8;
  uRam0000000147bc4000 = 0;
  lRam0000000147bc4008 = 0;
  if (iRam0000000147bc3ff4 != 0) {
    plVar3 = plRam0000000147bc3ff8;
    iVar2 = iRam0000000147bc3ff4;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc3ff4 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc3ff0 = 0;
  plRam0000000147bc3ff8 = (longlong *)0x0;
  return;
}

