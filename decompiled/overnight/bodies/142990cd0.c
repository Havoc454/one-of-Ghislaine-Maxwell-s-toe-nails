/* 142990cd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990cd0(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc4460 = &UNK_14630d440;
  FUN_14299ed80();
  _DAT_147bc44a0 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc44a0);
  plVar1 = plRam0000000147bc44b0;
  if (iRam0000000147bc44ac != 0) {
    plVar3 = plRam0000000147bc44b0;
    iVar2 = iRam0000000147bc44ac;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc44ac = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc44a8 = 0;
  plRam0000000147bc44b0 = (longlong *)0x0;
  _DAT_147bc4460 = &UNK_1461d20e0;
  if (iRam0000000147bc448c != 0) {
    lVar4 = lRam0000000147bc4490 + 0x18;
    iVar2 = iRam0000000147bc448c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc448c + -1;
        iRam0000000147bc448c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4490 != 0) {
    FreeGameMemory(lRam0000000147bc4490);
  }
  uRam0000000147bc4488 = 0;
  lRam0000000147bc4490 = 0;
  if (iRam0000000147bc447c != 0) {
    lVar4 = lRam0000000147bc4480 + 0x1c;
    iVar2 = iRam0000000147bc447c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc447c + -1;
        iRam0000000147bc447c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4480 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc4470;
  uRam0000000147bc4478 = 0;
  lRam0000000147bc4480 = 0;
  if (iRam0000000147bc446c != 0) {
    plVar3 = plRam0000000147bc4470;
    iVar2 = iRam0000000147bc446c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc446c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4468 = 0;
  plRam0000000147bc4470 = (longlong *)0x0;
  return;
}

