/* 1422a23d0 | Ghidra decompilation */

void thunk_FUN_1426668c0(void)

{
  ulonglong uVar1;
  
  if (((bRam00000001468fdc50 & 1) != 0) && (uRam00000001476d50d4 != 0)) {
    uVar1 = 0;
    do {
      FUN_1409ed600(*(undefined8 *)(lRam00000001476d50d8 + uVar1 * 8),
                    uVar1 * 4 + lRam00000001476d50e8);
      uVar1 = uVar1 + 1;
    } while (uVar1 < uRam00000001476d50d4);
  }
  return;
}

