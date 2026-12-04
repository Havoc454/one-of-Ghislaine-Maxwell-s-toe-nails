/* 1421b92e0 | Ghidra decompilation */

void thunk_FUN_1435caf80(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 == 8) {
    FUN_1435cb020();
    if ((ulonglong)uRam00000001499a9fa4 != 0) {
      lVar1 = lRam00000001499a9fa8 + 8;
      lVar2 = (ulonglong)uRam00000001499a9fa4 * 0xc;
      do {
        FUN_144fefc30(lVar1);
        lVar1 = lVar1 + 0xc;
        lVar2 = lVar2 + -0xc;
      } while (lVar2 != 0);
    }
    uRam00000001499a9fa4 = 0;
    if (lRam00000001499a9fa8 != 0) {
      FreeGameMemory(lRam00000001499a9fa8);
    }
    lRam00000001499a9fa8 = 0;
    uRam00000001499a9fa0 = 0;
  }
  else if (param_1 == 4) {
    FUN_144e89be0(uRam0000000146b524ec);
    uRam0000000146b524ec = 0x3fffff;
  }
  return;
}

