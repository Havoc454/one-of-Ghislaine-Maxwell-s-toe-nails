/* 142b786f0 | Ghidra decompilation */

void FUN_142b786f0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 0x58);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  ReleaseGameString((GameString16 *)(param_2 + 0x60));
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  if (*(longlong *)(param_2 + 0x20) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return;
}

