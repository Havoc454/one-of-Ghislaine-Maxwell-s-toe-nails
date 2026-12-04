/* 1421b92c0 | Ghidra decompilation */

void thunk_FUN_142943e60(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1 == 8) {
    FUN_14580c7b0();
  }
  lVar1 = lRam000000014a9e90e8;
  if (uRam000000014a9e90f0 >> 0x10 != 0) {
    lVar2 = (ulonglong)((uRam000000014a9e90f0 >> 0x10) * 0x60) + lRam000000014a9e90e8;
    lVar3 = lRam000000014a9e90e8;
    do {
      FUN_142940540(lVar3);
      if ((*(short *)(lVar3 + 0x2a) != 0) && (*(longlong *)(lVar3 + 0x20) != 0)) {
        FreeGameMemory();
      }
      lVar3 = lVar3 + 0x60;
    } while (lVar3 != lVar2);
  }
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  lRam000000014a9e90e8 = 0;
  uRam000000014a9e90f0 = 0;
  return;
}

