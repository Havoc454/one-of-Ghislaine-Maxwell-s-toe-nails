/* 1441c2590 | Ghidra decompilation */

void FUN_1441c2590(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar1 = lRam00000001499ff498;
  uVar2 = (ulonglong)uRam00000001499ff494;
  if (uVar2 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar1 + 0x1c + lVar3) = 0;
      if (*(longlong *)(lVar1 + 0x20 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar1 + 0x18 + lVar3) = 0;
      *(undefined8 *)(lVar1 + 0x20 + lVar3) = 0;
      lVar3 = lVar3 + 0x30;
    } while (uVar2 * 0x30 != lVar3);
  }
  uRam00000001499ff494 = 0;
  if ((lRam00000001499ff498 != 0x1499ff4a0) && (lRam00000001499ff498 != 0)) {
    FreeGameMemory(lRam00000001499ff498);
  }
  uRam00000001499ff490 = 1;
  lRam00000001499ff498 = 0;
  return;
}

