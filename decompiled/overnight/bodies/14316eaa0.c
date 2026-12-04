/* 14316eaa0 | Ghidra decompilation */

void FUN_14316eaa0(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x10),0x10);
    *(undefined8 *)(param_2 + 0x10) = 0;
  }
  return;
}

