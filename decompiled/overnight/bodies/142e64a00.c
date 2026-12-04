/* 142e64a00 | Ghidra decompilation */

void FUN_142e64a00(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x14c) = 0;
  if (*(longlong *)(param_2 + 0x150) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x148) = 0;
  *(undefined8 *)(param_2 + 0x150) = 0;
  *(undefined4 *)(param_2 + 0xc4) = 0;
  if (*(longlong *)(param_2 + 200) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xc0) = 0;
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  return;
}

