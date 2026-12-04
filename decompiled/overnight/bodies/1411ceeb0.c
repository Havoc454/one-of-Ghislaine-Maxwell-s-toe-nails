/* 1411ceeb0 | Ghidra decompilation */

int thunk_FUN_1411ceec0(longlong param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  
  uVar4 = (uint)*(byte *)(param_1 + 0x13);
  iVar1 = (uint)*(byte *)(param_1 + 0x12) * 8 + 0x58;
  if (*(byte *)(param_1 + 0x13) != 0) {
    lVar5 = param_1 + 0x24 + (longlong)*(int *)(param_1 + 0x24);
    do {
      iVar1 = iVar1 + *(uint *)(lVar5 + 0xc);
      lVar5 = lVar5 + (ulonglong)*(uint *)(lVar5 + 0xc);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  iVar3 = *(int *)(param_1 + 0x50);
  if (iVar3 != 0) {
    puVar2 = (ushort *)(param_1 + 0x54 + (longlong)*(int *)(param_1 + 0x54));
    do {
      iVar1 = iVar1 + (uint)*puVar2;
      puVar2 = (ushort *)((longlong)puVar2 + (ulonglong)*puVar2);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}

