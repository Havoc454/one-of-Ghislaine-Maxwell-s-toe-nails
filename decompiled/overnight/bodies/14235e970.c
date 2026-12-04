/* 14235e970 | Ghidra decompilation */

void FUN_14235e970(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  GameString16 *value;
  
  *(undefined4 *)(param_2 + 0xec) = 0;
  if (*(longlong *)(param_2 + 0xf0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xe8) = 0;
  *(undefined8 *)(param_2 + 0xf0) = 0;
  *(undefined4 *)(param_2 + 0xdc) = 0;
  if (*(longlong *)(param_2 + 0xe0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xd8) = 0;
  *(undefined8 *)(param_2 + 0xe0) = 0;
  *(undefined4 *)(param_2 + 0xcc) = 0;
  if (*(longlong *)(param_2 + 0xd0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 200) = 0;
  *(undefined8 *)(param_2 + 0xd0) = 0;
  *(undefined4 *)(param_2 + 0xbc) = 0;
  if (*(longlong *)(param_2 + 0xc0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xb8) = 0;
  *(undefined8 *)(param_2 + 0xc0) = 0;
  *(undefined4 *)(param_2 + 0xac) = 0;
  if (*(longlong *)(param_2 + 0xb0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xa8) = 0;
  *(undefined8 *)(param_2 + 0xb0) = 0;
  *(undefined4 *)(param_2 + 0x9c) = 0;
  if (*(longlong *)(param_2 + 0xa0) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x98) = 0;
  *(undefined8 *)(param_2 + 0xa0) = 0;
  *(undefined4 *)(param_2 + 0x8c) = 0;
  if (*(longlong *)(param_2 + 0x90) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x88) = 0;
  *(undefined8 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  if (*(longlong *)(param_2 + 0x80) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined8 *)(param_2 + 0x80) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  if (*(longlong *)(param_2 + 0x70) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
  FUN_141a66d00(param_2 + 0x58);
  FUN_145be99e0(param_2 + 0x48);
  FUN_141de28d0(param_2 + 0x38);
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
  value = *(GameString16 **)(param_2 + 0x10);
  if ((ulonglong)*(uint *)(param_2 + 0xc) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0xc) << 4;
    do {
      ReleaseGameString(value);
      value = value + 1;
      lVar1 = lVar1 + -0x10;
    } while (lVar1 != 0);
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

