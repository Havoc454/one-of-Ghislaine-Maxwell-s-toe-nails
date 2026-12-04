/* 14249f6c0 | Ghidra decompilation */

void FUN_14249f6c0(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  GameString16 *value;
  
  puVar1 = *(undefined8 **)(param_2 + 0x18);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)(param_2 + 0x18) = 0;
  }
  puVar1 = *(undefined8 **)(param_2 + 0x20);
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)(param_2 + 0x20) = 0;
  }
  *(undefined4 *)(param_2 + 0x94) = 0;
  if (*(longlong *)(param_2 + 0x98) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x90) = 0;
  *(undefined8 *)(param_2 + 0x98) = 0;
  *(undefined4 *)(param_2 + 0x84) = 0;
  if (*(longlong *)(param_2 + 0x88) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x80) = 0;
  *(undefined8 *)(param_2 + 0x88) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  if (*(longlong *)(param_2 + 0x78) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined8 *)(param_2 + 0x78) = 0;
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
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  value = *(GameString16 **)(param_2 + 0x10);
  if ((ulonglong)*(uint *)(param_2 + 0xc) != 0) {
    lVar2 = (ulonglong)*(uint *)(param_2 + 0xc) * 0x28;
    do {
      ReleaseGameString(value + 1);
      ReleaseGameString(value);
      value = (GameString16 *)((longlong)value + 0x28);
      lVar2 = lVar2 + -0x28;
    } while (lVar2 != 0);
    value = *(GameString16 **)(param_2 + 0x10);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (value != (GameString16 *)0x0) {
    FreeGameMemory(value);
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

