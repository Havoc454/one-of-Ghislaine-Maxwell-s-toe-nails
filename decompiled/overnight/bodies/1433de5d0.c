/* 1433de5d0 | Ghidra decompilation */

void FUN_1433de5d0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FUN_1406bce60();
    *(undefined8 *)(param_2 + 0x28) = 0;
  }
  lVar2 = *(longlong *)(param_2 + 0x20);
  uVar1 = *(uint *)(param_2 + 0x1c);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar2 + 0xc + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x10 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 8 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x10 + lVar3) = 0;
      lVar3 = lVar3 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar3);
    lVar2 = *(longlong *)(param_2 + 0x20);
  }
  *(undefined4 *)(param_2 + 0x1c) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return;
}

