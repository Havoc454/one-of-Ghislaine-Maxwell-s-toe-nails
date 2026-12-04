/* 1424a39d0 | Ghidra decompilation */

void FUN_1424a39d0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_2 + 0x20);
  uVar1 = *(uint *)(param_2 + 0x1c);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar2 + lVar3));
      lVar3 = lVar3 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar3);
    lVar2 = *(longlong *)(param_2 + 0x20);
  }
  *(undefined4 *)(param_2 + 0x1c) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return;
}

