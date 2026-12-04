/* 143b642b0 | Ghidra decompilation */

void FUN_143b642b0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_2 + 8);
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 0x1c) = 0;
    if (*(longlong *)(lVar2 + 0x20) != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(lVar2 + 0x18) = 0;
    *(undefined8 *)(lVar2 + 0x20) = 0;
    *(undefined4 *)(lVar2 + 0xc) = 0;
    if (*(longlong *)(lVar2 + 0x10) != 0) {
      FreeGameMemory();
    }
    FreeGameMemory(lVar2,0x28);
  }
  if (*(longlong *)(param_2 + 0x78) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x78),0xc);
  }
  *(undefined4 *)(param_2 + 0x10c) = 0;
  if (*(longlong *)(param_2 + 0x110) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x108) = 0;
  *(undefined8 *)(param_2 + 0x110) = 0;
  lVar2 = *(longlong *)(param_2 + 0x100);
  uVar1 = *(uint *)(param_2 + 0xfc);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      FUN_14094d020(*(undefined8 *)(lVar2 + lVar3));
      lVar3 = lVar3 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar3);
    lVar2 = *(longlong *)(param_2 + 0x100);
  }
  *(undefined4 *)(param_2 + 0xfc) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0xf8) = 0;
  *(undefined8 *)(param_2 + 0x100) = 0;
  FUN_14087d240(param_2 + 0xd8);
  if (*(longlong *)(param_2 + 0xe0) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0xe0) = 0;
  *(undefined4 *)(param_2 + 0xb4) = 0;
  if (*(longlong *)(param_2 + 0xb8) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xb0) = 0;
  *(undefined8 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xa4) = 0;
  if (*(longlong *)(param_2 + 0xa8) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xa0) = 0;
  *(undefined8 *)(param_2 + 0xa8) = 0;
  *(undefined4 *)(param_2 + 0x84) = 0;
  if (*(longlong *)(param_2 + 0x88) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x80) = 0;
  *(undefined8 *)(param_2 + 0x88) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  if (*(longlong *)(param_2 + 0x70) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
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
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

