/* 1422d3450 | Ghidra decompilation */

undefined4 FUN_1422d3450(int *param_1,longlong param_2)

{
  int iVar1;
  
  if (((*(char *)(param_2 + 0x10) == '\x01') && (*(char *)(param_2 + 0x11) == '\0')) &&
     (iVar1 = *(int *)(param_2 + 8), *param_1 <= iVar1)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),iVar1 < param_1[1]);
  }
  return 0;
}

