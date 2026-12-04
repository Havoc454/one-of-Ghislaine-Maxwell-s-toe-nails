/* 1433d6af0 | Ghidra decompilation */

void FUN_1433d6af0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_1433d6c60(param_2,0);
  *(undefined4 *)(param_2 + 0x5c) = 0;
  if (*(longlong *)(param_2 + 0x60) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  if (*(longlong *)(param_2 + 0x50) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  if (*(longlong *)(param_2 + 0x40) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  lVar2 = *(longlong *)(param_2 + 0x30);
  if ((ulonglong)*(uint *)(param_2 + 0x2c) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0x2c) * 0x38;
    do {
      FUN_1441a9d10(lVar2);
      lVar2 = lVar2 + 0x38;
      lVar1 = lVar1 + -0x38;
    } while (lVar1 != 0);
    lVar2 = *(longlong *)(param_2 + 0x30);
  }
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  lVar2 = *(longlong *)(param_2 + 0x20);
  if ((ulonglong)*(uint *)(param_2 + 0x1c) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0x1c) * 0x50;
    do {
      FUN_1420b5670(lVar2);
      lVar2 = lVar2 + 0x50;
      lVar1 = lVar1 + -0x50;
    } while (lVar1 != 0);
    lVar2 = *(longlong *)(param_2 + 0x20);
  }
  *(undefined4 *)(param_2 + 0x1c) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  lVar2 = *(longlong *)(param_2 + 0x10);
  if ((ulonglong)*(uint *)(param_2 + 0xc) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0xc) * 0x50;
    do {
      FUN_1416a9910(lVar2);
      lVar2 = lVar2 + 0x50;
      lVar1 = lVar1 + -0x50;
    } while (lVar1 != 0);
    lVar2 = *(longlong *)(param_2 + 0x10);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

