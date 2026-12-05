/* 142990cf0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990cf0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc4510 = &UNK_14630d510;
  FUN_14299ed80();
  _DAT_147bc4550 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4550);
  plVar1 = plRam0000000147bc4560;
  if (iRam0000000147bc455c != 0) {
    plVar3 = plRam0000000147bc4560;
    iVar2 = iRam0000000147bc455c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc455c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4558 = 0;
  plRam0000000147bc4560 = (longlong *)0x0;
  _DAT_147bc4510 = &UNK_1461d20e0;
  if (iRam0000000147bc453c != 0) {
    lVar4 = lRam0000000147bc4540 + 0x18;
    iVar2 = iRam0000000147bc453c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc453c + -1;
        iRam0000000147bc453c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4540 != 0) {
    FreeGameMemory(lRam0000000147bc4540);
  }
  uRam0000000147bc4538 = 0;
  lRam0000000147bc4540 = 0;
  if (iRam0000000147bc452c != 0) {
    lVar4 = lRam0000000147bc4530 + 0x1c;
    iVar2 = iRam0000000147bc452c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc452c + -1;
        iRam0000000147bc452c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4530 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc4520;
  uRam0000000147bc4528 = 0;
  lRam0000000147bc4530 = 0;
  if (iRam0000000147bc451c != 0) {
    plVar3 = plRam0000000147bc4520;
    iVar2 = iRam0000000147bc451c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc451c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4518 = 0;
  plRam0000000147bc4520 = (longlong *)0x0;
  return;
}

