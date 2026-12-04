/* 140d01ef0 | Ghidra decompilation */

int FUN_140d01ef0(longlong param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x13);
  if (*(byte *)(param_1 + 0x13) == 0) {
    iVar1 = 0x30;
  }
  else {
    lVar5 = param_1 + 0x24 + (longlong)*(int *)(param_1 + 0x24);
    iVar1 = 0x30;
    do {
      iVar1 = iVar1 + *(uint *)(lVar5 + 0xc);
      lVar5 = lVar5 + (ulonglong)*(uint *)(lVar5 + 0xc);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  iVar4 = *(int *)(param_1 + 0x2c);
  if (iVar4 != 0) {
    puVar2 = (uint *)(param_1 + 0x28 + (longlong)*(int *)(param_1 + 0x28));
    do {
      iVar1 = iVar1 + *puVar2;
      puVar2 = (uint *)((longlong)puVar2 + (ulonglong)*puVar2);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar1;
}

