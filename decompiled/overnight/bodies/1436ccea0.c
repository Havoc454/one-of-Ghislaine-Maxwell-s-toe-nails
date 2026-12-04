/* 1436ccea0 | Ghidra decompilation */

void FUN_1436ccea0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 0x30);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  FUN_140c99be0(param_2 + 0x10);
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

