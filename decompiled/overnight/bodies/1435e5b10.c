/* 1435e5b10 | Ghidra decompilation */

void FUN_1435e5b10(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_2 + 0x10);
  uVar1 = *(uint *)(param_2 + 0xc);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar2 + 0x6c + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x70 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0x68 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x70 + lVar3) = 0;
      *(undefined4 *)(lVar2 + 0x5c + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x60 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0x58 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x60 + lVar3) = 0;
      lVar3 = lVar3 + 0xb0;
    } while ((ulonglong)uVar1 * 0xb0 != lVar3);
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

