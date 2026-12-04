/* 142254fd0 | Ghidra decompilation */

void FUN_142254fd0(int *param_1,longlong param_2)

{
  if (((param_2 != 0) && (*(char *)(param_2 + 0x10) == '\x01')) &&
     (*(int *)(param_2 + 0xc) == *param_1)) {
    **(byte **)(param_1 + 2) = **(byte **)(param_1 + 2) | *(byte *)(param_2 + 0xdc);
  }
  return;
}

