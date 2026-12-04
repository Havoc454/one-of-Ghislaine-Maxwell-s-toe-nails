/* 1433de260 | Ghidra decompilation */

void FUN_1433de260(undefined8 param_1,longlong param_2)

{
  FUN_145270b80();
  *(undefined4 *)(param_2 + 0x44) = 0;
  if (*(longlong *)(param_2 + 0x48) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  return;
}

