/* 14285ddf0 | Ghidra decompilation */

void FUN_14285ddf0(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar2 = lRam00000001478b1250;
  uVar3 = (ulonglong)uRam00000001478b124c;
  if (uVar3 != 0) {
    lVar1 = lRam00000001478b1250 + 0xd8;
    lVar4 = 0;
    do {
      FUN_140c7bd70(lVar1 + lVar4);
      if (*(longlong *)(lVar2 + 0xe0 + lVar4) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0xd8 + lVar4) = 0;
      *(undefined8 *)(lVar2 + 0xe0 + lVar4) = 0;
      *(undefined4 *)(lVar2 + 0xcc + lVar4) = 0;
      if (*(longlong *)(lVar2 + 0xd0 + lVar4) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 200 + lVar4) = 0;
      *(undefined8 *)(lVar2 + 0xd0 + lVar4) = 0;
      *(undefined4 *)(lVar2 + 0xbc + lVar4) = 0;
      if (*(longlong *)(lVar2 + 0xc0 + lVar4) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0xb8 + lVar4) = 0;
      *(undefined8 *)(lVar2 + 0xc0 + lVar4) = 0;
      *(undefined4 *)(lVar2 + 0xac + lVar4) = 0;
      if (*(longlong *)(lVar2 + 0xb0 + lVar4) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 0xa8 + lVar4) = 0;
      *(undefined8 *)(lVar2 + 0xb0 + lVar4) = 0;
      lVar4 = lVar4 + 0xf0;
    } while (uVar3 * 0xf0 != lVar4);
  }
  uRam00000001478b124c = 0;
  if (lRam00000001478b1250 != 0) {
    FreeGameMemory(lRam00000001478b1250);
  }
  uRam00000001478b1248 = 0;
  lRam00000001478b1250 = 0;
  return;
}

