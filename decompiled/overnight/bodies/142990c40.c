/* 142990c40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990c40(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc4148 = &UNK_14630d0c0;
  FUN_14299ed80();
  _DAT_147bc4188 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4188);
  plVar1 = plRam0000000147bc4198;
  if (iRam0000000147bc4194 != 0) {
    plVar3 = plRam0000000147bc4198;
    iVar2 = iRam0000000147bc4194;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc4194 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4190 = 0;
  plRam0000000147bc4198 = (longlong *)0x0;
  _DAT_147bc4148 = &UNK_1461d20e0;
  if (iRam0000000147bc4174 != 0) {
    lVar4 = lRam0000000147bc4178 + 0x18;
    iVar2 = iRam0000000147bc4174;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4174 + -1;
        iRam0000000147bc4174 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4178 != 0) {
    FreeGameMemory(lRam0000000147bc4178);
  }
  uRam0000000147bc4170 = 0;
  lRam0000000147bc4178 = 0;
  if (iRam0000000147bc4164 != 0) {
    lVar4 = lRam0000000147bc4168 + 0x1c;
    iVar2 = iRam0000000147bc4164;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4164 + -1;
        iRam0000000147bc4164 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4168 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc4158;
  uRam0000000147bc4160 = 0;
  lRam0000000147bc4168 = 0;
  if (iRam0000000147bc4154 != 0) {
    plVar3 = plRam0000000147bc4158;
    iVar2 = iRam0000000147bc4154;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc4154 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4150 = 0;
  plRam0000000147bc4158 = (longlong *)0x0;
  return;
}

