/* 14592bed0 | Ghidra decompilation */

void FUN_14592bed0(undefined8 param_1,longlong param_2)

{
  FUN_14592bf20(*(undefined4 *)(param_2 + 0x14),*(undefined8 *)(param_2 + 0x18));
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

