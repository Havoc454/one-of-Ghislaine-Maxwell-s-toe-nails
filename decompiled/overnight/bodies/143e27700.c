/* 143e27700 | Ghidra decompilation */

void FUN_143e27700(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_2 + 0x10);
  uVar1 = *(uint *)(param_2 + 0xc);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar2 + 0x3c + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x40 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0x38 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x40 + lVar3) = 0;
      *(undefined4 *)(lVar2 + 0x2c + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x30 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0x28 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x30 + lVar3) = 0;
      lVar3 = lVar3 + 0x50;
    } while ((ulonglong)uVar1 * 0x50 != lVar3);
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

