/* 142ef2630 | Ghidra decompilation */

undefined4 FUN_142ef2630(longlong param_1,longlong param_2)

{
  if (((*(int *)(param_1 + 8) == *(int *)(param_2 + 8)) &&
      (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc))) &&
     (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) {
    return CONCAT31((int3)((uint)*(int *)(param_1 + 0x14) >> 8),
                    *(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14));
  }
  return 0;
}

