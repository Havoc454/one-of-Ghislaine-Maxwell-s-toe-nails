/* 143bfb940 | Ghidra decompilation */

void FUN_143bfb940(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar2 = lRam00000001492ab2d8;
  if (param_1 != 8) {
    return;
  }
  uVar3 = (ulonglong)uRam00000001492ab2d4;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      lVar1 = *(longlong *)(lVar2 + lVar4);
      if (lVar1 != 0) {
        FUN_142be8a60(lVar1);
        FreeGameMemory(lVar1,0x228);
      }
      *(undefined8 *)(lVar2 + lVar4) = 0;
      lVar4 = lVar4 + 8;
    } while (uVar3 * 8 != lVar4);
  }
  uRam00000001492ab2d4 = 0;
  return;
}

