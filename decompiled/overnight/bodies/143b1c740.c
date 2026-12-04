/* 143b1c740 | Ghidra decompilation */

void FUN_143b1c740(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_2 + 0x48);
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 100) = 0;
    if (*(longlong *)(lVar1 + 0x68) != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(lVar1 + 0x60) = 0;
    *(undefined8 *)(lVar1 + 0x68) = 0;
    *(undefined4 *)(lVar1 + 0x4c) = 0;
    if (*(longlong *)(lVar1 + 0x50) != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(lVar1 + 0x48) = 0;
    *(undefined8 *)(lVar1 + 0x50) = 0;
    *(undefined4 *)(lVar1 + 0x2c) = 0;
    if (*(longlong *)(lVar1 + 0x30) != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(lVar1 + 0x28) = 0;
    *(undefined8 *)(lVar1 + 0x30) = 0;
    *(undefined4 *)(lVar1 + 0x14) = 0;
    if (*(longlong *)(lVar1 + 0x18) != 0) {
      FreeGameMemory();
    }
    FreeGameMemory(lVar1,0x80);
  }
  *(undefined4 *)(param_2 + 0x3c) = 0;
  if (*(longlong *)(param_2 + 0x40) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  return;
}

