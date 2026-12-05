/* 142990c10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990c10(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc4040 = &UNK_14630cf10;
  FUN_14299ed80();
  _DAT_147bc4080 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4080);
  plVar1 = plRam0000000147bc4090;
  if (iRam0000000147bc408c != 0) {
    plVar3 = plRam0000000147bc4090;
    iVar2 = iRam0000000147bc408c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc408c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4088 = 0;
  plRam0000000147bc4090 = (longlong *)0x0;
  _DAT_147bc4040 = &UNK_1461d20e0;
  if (iRam0000000147bc406c != 0) {
    lVar4 = lRam0000000147bc4070 + 0x18;
    iVar2 = iRam0000000147bc406c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc406c + -1;
        iRam0000000147bc406c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4070 != 0) {
    FreeGameMemory(lRam0000000147bc4070);
  }
  uRam0000000147bc4068 = 0;
  lRam0000000147bc4070 = 0;
  if (iRam0000000147bc405c != 0) {
    lVar4 = lRam0000000147bc4060 + 0x1c;
    iVar2 = iRam0000000147bc405c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc405c + -1;
        iRam0000000147bc405c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4060 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc4050;
  uRam0000000147bc4058 = 0;
  lRam0000000147bc4060 = 0;
  if (iRam0000000147bc404c != 0) {
    plVar3 = plRam0000000147bc4050;
    iVar2 = iRam0000000147bc404c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc404c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4048 = 0;
  plRam0000000147bc4050 = (longlong *)0x0;
  return;
}

