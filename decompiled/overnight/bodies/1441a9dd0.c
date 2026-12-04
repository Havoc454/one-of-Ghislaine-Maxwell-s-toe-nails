/* 1441a9dd0 | Ghidra decompilation */

void FUN_1441a9dd0(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x30),0x18);
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

