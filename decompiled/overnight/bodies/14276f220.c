/* 14276f220 | Ghidra decompilation */

void FUN_14276f220(void)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  puRam000000014a9d60a0 = &UNK_1462eaec0;
  uRam000000014a9e7bcc = 0;
  if (lRam000000014a9e7bd0 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9e7bc8 = 0;
  lRam000000014a9e7bd0 = 0;
  uVar5 = (ulonglong)uRam000000014a9e7bb8;
  if (uRam000000014a9e7bb8 != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(longlong *)(lRam000000014a9e7bb0 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 8);
          FreeGameMemory(lVar3,0x10);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar5 = (ulonglong)uRam000000014a9e7bb8;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  if (lRam000000014a9e7bb0 != 0) {
    FreeGameMemory();
  }
  lRam000000014a9e7bb0 = 0;
  uRam000000014a9e7bc0 = 0;
  uRam000000014a9e7bb8 = 0;
  if (uRam000000014a9e7ba0 != 0) {
    uVar5 = 0;
    uVar2 = uRam000000014a9e7ba0;
    do {
      lVar3 = *(longlong *)(lRam000000014a9e7b98 + uVar5 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 8);
          FreeGameMemory(lVar3,0x10);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = uRam000000014a9e7ba0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
  if (lRam000000014a9e7b98 != 0) {
    FreeGameMemory();
  }
  lRam000000014a9e7b98 = 0;
  uRam000000014a9e7ba8 = 0;
  uRam000000014a9e7ba0 = 0;
  FUN_142770040(0x14a9d7b18);
  FUN_142770150(0x14a9d7660);
  FUN_142770660(0x14a9d6340);
  FUN_142770ab0(0x14a9d6180);
  uRam000000014a9d6174 = 0;
  if (lRam000000014a9d6178 != 0) {
    FreeGameMemory();
  }
  uRam000000014a9d6170 = 0;
  lRam000000014a9d6178 = 0;
  return;
}

