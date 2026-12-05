/* 1425561d0 | Ghidra decompilation */

void FUN_1425561d0(longlong param_1)

{
  if ((param_1 != 0) && ((*(uint *)(param_1 + 0x110) & 0x20) != 0)) {
    *(uint *)(param_1 + 0x110) = *(uint *)(param_1 + 0x110) & 0xffffffdf;
  }
  return;
}

