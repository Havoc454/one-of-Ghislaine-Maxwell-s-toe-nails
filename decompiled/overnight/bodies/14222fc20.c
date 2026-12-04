/* 14222fc20 | Ghidra decompilation */

void FUN_14222fc20(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*(longlong *)(param_2 + 8) != 0) {
    FreeGameMemory();
  }
  if (*(longlong *)(param_2 + 0x10) != 0) {
    FreeGameMemory();
  }
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FreeGameMemory();
  }
  if (*(longlong *)(param_2 + 0x20) != 0) {
    FreeGameMemory();
  }
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FreeGameMemory();
  }
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory();
  }
  if (*(longlong *)(param_2 + 0x38) != 0) {
    FreeGameMemory();
  }
  if (*(longlong *)(param_2 + 0x40) != 0) {
    FreeGameMemory();
  }
  lVar2 = *(longlong *)(param_2 + 0x50);
  uVar1 = *(uint *)(param_2 + 0x4c);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      if (*(longlong *)(lVar2 + 0x10 + lVar3) != 0) {
        FreeGameMemory();
      }
      lVar3 = lVar3 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar3);
    lVar2 = *(longlong *)(param_2 + 0x50);
  }
  *(undefined4 *)(param_2 + 0x4c) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  return;
}

