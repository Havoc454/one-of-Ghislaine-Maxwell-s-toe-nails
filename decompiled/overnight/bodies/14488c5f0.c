/* 14488c5f0 | Ghidra decompilation */

void FUN_14488c5f0(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  
  lVar3 = *param_1;
  if (*(int *)(lVar3 + 0x10c) == 0) {
    if ((*(uint *)(lVar3 + 0x108) < 5) && ((0x1aU >> (*(uint *)(lVar3 + 0x108) & 0x1f) & 1) != 0)) {
      FUN_14488c6a0(lVar3);
    }
  }
  else if ((*(int *)(lVar3 + 0x10c) == 1) && (*(int *)(lVar3 + 0x108) == 2)) {
    FUN_14488c2f0(lVar3);
  }
  if (*(int *)(lVar3 + 0x108) == 2) {
    uVar1 = *(uint *)(lVar3 + 0x110);
    uVar2 = *(uint *)(lVar3 + 0x114);
    if (uVar1 != uVar2) {
      iVar4 = uVar2 - uVar1;
      if (uVar2 < uVar1) {
        iVar4 = -(uVar2 - uVar1);
      }
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        FUN_14488c7b0(lVar3,uVar2 < uVar1);
      }
    }
  }
  *(undefined4 *)(lVar3 + 0x10c) = 1;
  return;
}

