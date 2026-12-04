/* 1448db560 | Ghidra decompilation */

bool FUN_1448db560(byte *param_1)

{
  if ((param_1[8] == 1) && ((*param_1 & 2) != 0)) {
    return *(int *)(param_1 + 4) == 0;
  }
  return false;
}

