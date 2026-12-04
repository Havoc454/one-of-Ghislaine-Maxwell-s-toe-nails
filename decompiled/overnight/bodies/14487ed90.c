/* 14487ed90 | Ghidra decompilation */

void thunk_FUN_1416a9910(longlong param_1)

{
  FUN_145270b80();
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (*(longlong *)(param_1 + 0x48) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  return;
}

