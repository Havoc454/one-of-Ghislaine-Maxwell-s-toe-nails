/* 1421b92d0 | Ghidra decompilation */

void FUN_1421b92d0(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  lVar2 = lRam000000014a4b9c30;
  if (param_1 != 8) {
    return;
  }
  uVar3 = (ulonglong)uRam000000014a4b9c2c;
  if (uVar3 != 0) {
    lVar4 = 0;
    do {
      lVar1 = *(longlong *)(lVar2 + lVar4);
      if (lVar1 != 0) {
        FUN_145cae330(lVar1);
        FreeGameMemory(lVar1,0xe0);
      }
      lVar4 = lVar4 + 8;
    } while (uVar3 * 8 != lVar4);
  }
  uRam000000014a4b9c2c = 0;
  return;
}

