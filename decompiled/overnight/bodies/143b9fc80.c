/* 143b9fc80 | Ghidra decompilation */

void FUN_143b9fc80(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 8) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  return;
}

