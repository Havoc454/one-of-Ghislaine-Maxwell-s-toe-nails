/* 142e0b020 | Ghidra decompilation */

void FUN_142e0b020(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_2 + 0x48);
  uVar1 = *(uint *)(param_2 + 0x44);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar2 + 0x14 + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x18 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0x10 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x18 + lVar3) = 0;
      *(undefined4 *)(lVar2 + 4 + lVar3) = 0;
      if (*(longlong *)(lVar2 + 8 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 8 + lVar3) = 0;
      lVar3 = lVar3 + 0x20;
    } while ((ulonglong)uVar1 * 0x20 != lVar3);
    lVar2 = *(longlong *)(param_2 + 0x48);
  }
  *(undefined4 *)(param_2 + 0x44) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  lVar2 = *(longlong *)(param_2 + 0x38);
  if ((ulonglong)*(uint *)(param_2 + 0x34) != 0) {
    lVar3 = (ulonglong)*(uint *)(param_2 + 0x34) * 0x60;
    do {
      FUN_142e0c530(lVar2);
      lVar2 = lVar2 + 0x60;
      lVar3 = lVar3 + -0x60;
    } while (lVar3 != 0);
    lVar2 = *(longlong *)(param_2 + 0x38);
  }
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

