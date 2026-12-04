/* 14294aed0 | Ghidra decompilation */

bool FUN_14294aed0(longlong param_1,longlong param_2)

{
  if (param_2 == 0) {
    return true;
  }
  if (*(short *)(param_1 + 0x48) == 0) {
    return false;
  }
  return *(short *)(param_1 + 8) != 0;
}

