/* 1401ef910 | Ghidra decompilation */

undefined8 thunk_FUN_1450b1f60(void)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  
  lVar1 = lRam0000000149df7858;
  uVar4 = (ulonglong)uRam0000000149df7860;
  if (uVar4 == 0) {
    uVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      uVar2 = FUN_1450b1fb0(*(undefined8 *)(lVar1 + lVar3 * 8));
      if ((char)uVar2 != '\0') {
        return uVar2;
      }
      bVar5 = uVar4 - 1 != lVar3;
      lVar3 = lVar3 + 1;
    } while (bVar5);
  }
  return uVar2;
}

