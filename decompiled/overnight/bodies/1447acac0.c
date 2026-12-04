/* 1447acac0 | Ghidra decompilation */

int FUN_1447acac0(uint *param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  
  if (*(longlong *)(param_1 + 6) == 0) {
    if ((ulonglong)*param_1 == 0) {
      iVar2 = 0;
    }
    else {
      uVar3 = 0;
      iVar2 = 0;
      do {
        lVar1 = uVar3 * 8;
        uVar3 = uVar3 + 1;
        iVar2 = iVar2 + (uint)*(ushort *)(*(longlong *)(*(longlong *)(param_1 + 2) + lVar1) + 0x6c);
      } while (*param_1 != uVar3);
    }
  }
  else {
    iVar2 = *(int *)(*(longlong *)(param_1 + 6) + 0x1d4);
  }
  return iVar2 * 0xc;
}

