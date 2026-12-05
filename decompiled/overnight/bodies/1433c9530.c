/* 1433c9530 | Ghidra decompilation */

void FUN_1433c9530(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_2 + 0x170);
  if (lVar1 != 0) {
    if ((ulonglong)*(uint *)(lVar1 + 4) != 0) {
      lVar3 = (ulonglong)*(uint *)(lVar1 + 4) << 5;
      lVar2 = lVar1 + 8;
      do {
        JumpTo_1401bd0b0_1401bd0a0(lVar2);
        lVar2 = lVar2 + 0x20;
        lVar3 = lVar3 + -0x20;
      } while (lVar3 != 0);
    }
    FreeGameMemory(lVar1,200);
  }
  *(undefined8 *)(param_2 + 0x170) = 0;
  return;
}

