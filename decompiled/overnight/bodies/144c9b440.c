/* 144c9b440 | Ghidra decompilation */

void FUN_144c9b440(longlong param_1)

{
  FUN_145270b80();
  *(undefined4 *)(param_1 + 100) = 0;
  if (*(longlong *)(param_1 + 0x68) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  return;
}

