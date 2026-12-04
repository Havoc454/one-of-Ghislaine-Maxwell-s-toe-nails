/* 140272b70 | Ghidra decompilation */

bool FUN_140272b70(longlong param_1)

{
  if (*(byte *)(param_1 + 0x2c) < 3) {
    return *(char *)(param_1 + 0x2b) == '\n';
  }
  return false;
}

