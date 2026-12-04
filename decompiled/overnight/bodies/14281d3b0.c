/* 14281d3b0 | Ghidra decompilation */

void FUN_14281d3b0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_2 + 0x50);
  uVar1 = *(uint *)(param_2 + 0x4c);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      FUN_140c7bd70(lVar2 + 0xd8 + lVar3);
      if (*(longlong *)(lVar2 + 0xe0 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0xd8 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0xe0 + lVar3) = 0;
      *(undefined4 *)(lVar2 + 0xcc + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0xd0 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 200 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0xd0 + lVar3) = 0;
      *(undefined4 *)(lVar2 + 0xbc + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0xc0 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0xb8 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0xc0 + lVar3) = 0;
      *(undefined4 *)(lVar2 + 0xac + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0xb0 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0xa8 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0xb0 + lVar3) = 0;
      lVar3 = lVar3 + 0xf0;
    } while ((ulonglong)uVar1 * 0xf0 != lVar3);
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

