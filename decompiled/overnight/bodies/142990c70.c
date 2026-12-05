/* 142990c70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990c70(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc4250 = &UNK_14630d1d0;
  FUN_14299ed80();
  _DAT_147bc4290 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4290);
  plVar1 = plRam0000000147bc42a0;
  if (iRam0000000147bc429c != 0) {
    plVar3 = plRam0000000147bc42a0;
    iVar2 = iRam0000000147bc429c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc429c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4298 = 0;
  plRam0000000147bc42a0 = (longlong *)0x0;
  _DAT_147bc4250 = &UNK_1461d20e0;
  if (iRam0000000147bc427c != 0) {
    lVar4 = lRam0000000147bc4280 + 0x18;
    iVar2 = iRam0000000147bc427c;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc427c + -1;
        iRam0000000147bc427c = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4280 != 0) {
    FreeGameMemory(lRam0000000147bc4280);
  }
  uRam0000000147bc4278 = 0;
  lRam0000000147bc4280 = 0;
  if (iRam0000000147bc426c != 0) {
    lVar4 = lRam0000000147bc4270 + 0x1c;
    iVar2 = iRam0000000147bc426c;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc426c + -1;
        iRam0000000147bc426c = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4270 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc4260;
  uRam0000000147bc4268 = 0;
  lRam0000000147bc4270 = 0;
  if (iRam0000000147bc425c != 0) {
    plVar3 = plRam0000000147bc4260;
    iVar2 = iRam0000000147bc425c;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc425c = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4258 = 0;
  plRam0000000147bc4260 = (longlong *)0x0;
  return;
}

