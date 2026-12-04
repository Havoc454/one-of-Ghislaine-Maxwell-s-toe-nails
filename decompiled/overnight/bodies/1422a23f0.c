/* 1422a23f0 | Ghidra decompilation */

void FUN_1422a23f0(undefined8 param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar1 = lRam00000001476d50d8;
  if (((bRam00000001468fdc50 & 1) != 0) && (uVar2 = (ulonglong)uRam00000001476d50d4, uVar2 != 0)) {
    lVar3 = 0;
    do {
      FUN_1453b88e0(*(undefined8 *)(lVar1 + lVar3),
                    CONCAT71((int7)((ulonglong)param_1 >> 8),param_2 == 0) & 0xffffffff);
      lVar3 = lVar3 + 8;
    } while (uVar2 * 8 != lVar3);
  }
  return;
}

