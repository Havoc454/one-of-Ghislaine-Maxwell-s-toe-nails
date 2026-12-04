/* 140e4f080 | Ghidra decompilation */

int thunk_FUN_140e4f090(longlong param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  
  iVar3 = (uint)*(byte *)(param_1 + 0x12) * 8 + 0x5c;
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    puVar2 = (ushort *)(param_1 + 0x54 + (longlong)*(int *)(param_1 + 0x54));
    do {
      iVar3 = iVar3 + (uint)*puVar2;
      puVar2 = (ushort *)((longlong)puVar2 + (ulonglong)*puVar2);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_140e4f0d0(*(undefined4 *)(param_1 + 0x58));
  return iVar1 + iVar3;
}

