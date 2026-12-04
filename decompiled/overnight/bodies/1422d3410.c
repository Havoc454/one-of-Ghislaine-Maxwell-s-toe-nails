/* 1422d3410 | Ghidra decompilation */

undefined4 FUN_1422d3410(int *param_1,longlong param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(char *)(param_2 + 0x10) == '\x01') && (*(char *)(param_2 + 0x11) == '\0')) {
    uVar1 = CONCAT31((int3)((uint)*(int *)(param_2 + 8) >> 8),*param_1 <= *(int *)(param_2 + 8));
  }
  return uVar1;
}

