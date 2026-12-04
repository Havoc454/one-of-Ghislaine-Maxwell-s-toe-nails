/* 143b1eb20 | Ghidra decompilation */

void FUN_143b1eb20(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_2 + 0x78);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  puVar1 = *(undefined8 **)(param_2 + 0x80);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  *(undefined4 *)(param_2 + 100) = 0;
  if (*(longlong *)(param_2 + 0x68) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  if (*(longlong *)(param_2 + 0x58) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  if (*(longlong *)(param_2 + 0x48) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (*(longlong *)(param_2 + 0x38) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  return;
}

