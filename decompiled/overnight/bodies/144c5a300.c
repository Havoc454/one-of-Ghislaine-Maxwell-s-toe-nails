/* 144c5a300 | Ghidra decompilation */

void FUN_144c5a300(longlong param_1)

{
  FUN_145270b80();
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (*(longlong *)(param_1 + 0x58) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  return;
}

