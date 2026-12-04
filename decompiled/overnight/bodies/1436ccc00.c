/* 1436ccc00 | Ghidra decompilation */

void FUN_1436ccc00(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  
  uVar1 = *(ushort *)(param_2 + 0x48);
  if (uVar1 != 0) {
    lVar3 = 0;
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x40) + 8 + lVar3);
      if (lVar2 != 0) {
        FUN_1436ccb30(*(undefined8 *)(lVar2 + 8));
        FreeGameMemory(lVar2,0x10);
      }
      lVar3 = lVar3 + 0x10;
    } while ((ulonglong)uVar1 * 0x10 != lVar3);
  }
  if ((*(short *)(param_2 + 0x4a) != 0) && (*(longlong *)(param_2 + 0x40) != 0)) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (*(longlong *)(param_2 + 0x18) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

