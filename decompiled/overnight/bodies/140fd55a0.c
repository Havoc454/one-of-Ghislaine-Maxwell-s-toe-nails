/* 140fd55a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_140fd55b0(longlong param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = *(byte *)(param_1 + 0x50);
  do {
    LOCK();
    bVar1 = *(byte *)(param_1 + 0x50);
    bVar3 = bVar2 == bVar1;
    if (bVar3) {
      *(byte *)(param_1 + 0x50) = bVar2 | 1;
    }
    else {
      bVar2 = bVar1;
    }
    UNLOCK();
  } while (!bVar3);
  if ((bVar2 & 2) != 0) {
    bVar2 = (char)((int)param_1 + 0xb54ab170U >> 5) * -0x55 & 0x1f;
    LOCK();
    _DAT_14ab55190 = _DAT_14ab55190 & (-2 << bVar2 | 0xfffffffeU >> 0x20 - bVar2);
    UNLOCK();
  }
  return;
}

