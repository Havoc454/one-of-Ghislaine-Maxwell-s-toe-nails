/* 142990c60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142990c60(void)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  
  _DAT_147bc41f8 = &UNK_14630d140;
  FUN_14299ed80();
  _DAT_147bc4238 = &UNK_14630bae0;
  FUN_14299eda0(&DAT_147bc4238);
  plVar1 = plRam0000000147bc4248;
  if (iRam0000000147bc4244 != 0) {
    plVar3 = plRam0000000147bc4248;
    iVar2 = iRam0000000147bc4244;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc4244 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4240 = 0;
  plRam0000000147bc4248 = (longlong *)0x0;
  _DAT_147bc41f8 = &UNK_1461d20e0;
  if (iRam0000000147bc4224 != 0) {
    lVar4 = lRam0000000147bc4228 + 0x18;
    iVar2 = iRam0000000147bc4224;
    do {
      if (*(longlong *)(lVar4 + -0x18) != 0) {
        *(undefined8 *)(lVar4 + -0x18) = 0;
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4224 + -1;
        iRam0000000147bc4224 = iVar2;
      }
      lVar4 = lVar4 + 0x20;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4228 != 0) {
    FreeGameMemory(lRam0000000147bc4228);
  }
  uRam0000000147bc4220 = 0;
  lRam0000000147bc4228 = 0;
  if (iRam0000000147bc4214 != 0) {
    lVar4 = lRam0000000147bc4218 + 0x1c;
    iVar2 = iRam0000000147bc4214;
    do {
      if (*(longlong *)(lVar4 + -0x1c) != 0) {
        *(undefined8 *)(lVar4 + -0x1c) = 0;
        FUN_14131d9d0(lVar4 + 4);
        FUN_14131d9d0(lVar4);
        iVar2 = iRam0000000147bc4214 + -1;
        iRam0000000147bc4214 = iVar2;
      }
      lVar4 = lVar4 + 0x28;
    } while (iVar2 != 0);
  }
  if (lRam0000000147bc4218 != 0) {
    FreeGameMemory();
  }
  plVar1 = plRam0000000147bc4208;
  uRam0000000147bc4210 = 0;
  lRam0000000147bc4218 = 0;
  if (iRam0000000147bc4204 != 0) {
    plVar3 = plRam0000000147bc4208;
    iVar2 = iRam0000000147bc4204;
    do {
      if (*plVar3 != 0) {
        iVar2 = iVar2 + -1;
        *plVar3 = 0;
        iRam0000000147bc4204 = iVar2;
      }
      plVar3 = plVar3 + 2;
    } while (iVar2 != 0);
  }
  if (plVar1 != (longlong *)0x0) {
    FreeGameMemory();
  }
  _DAT_147bc4200 = 0;
  plRam0000000147bc4208 = (longlong *)0x0;
  return;
}

