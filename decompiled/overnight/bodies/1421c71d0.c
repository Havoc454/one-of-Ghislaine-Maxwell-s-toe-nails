/* 1421c71d0 | Ghidra decompilation */

undefined8 FUN_1421c71d0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  
  if (*(char *)(param_2 + 0xe0) != '\x01') {
    return 0;
  }
  lVar1 = *param_1;
  iVar2 = -1;
  if (*(longlong *)(param_2 + 0x80) == lVar1) {
    iVar2 = *(int *)(param_2 + 0x88);
  }
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),*(int *)(lVar1 + 0x5d0) <= iVar2);
}

