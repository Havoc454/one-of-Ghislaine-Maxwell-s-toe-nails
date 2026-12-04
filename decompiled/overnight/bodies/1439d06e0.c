/* 1439d06e0 | Ghidra decompilation */

void FUN_1439d06e0(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x20) != 0) {
    FreeGameMemory();
  }
  *(longlong *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  return;
}

