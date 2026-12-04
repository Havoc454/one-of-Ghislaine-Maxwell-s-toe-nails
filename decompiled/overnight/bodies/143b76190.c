/* 143b76190 | Ghidra decompilation */

void thunk_FUN_143b76470(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  
  iVar2 = iRam000000014927fa5c;
  LOCK();
  iVar1 = iRam0000000146c133ac + 1;
  UNLOCK();
  uVar4 = iRam0000000146c133ac + 1;
  iRam0000000146c133ac = iVar1;
  if ((int)uVar4 < iRam000000014927fa5c) {
    lVar3 = lRam000000014927fa60;
    do {
      if (*(longlong *)(lVar3 + (ulonglong)uVar4 * 8) != 0) {
        FUN_143b70860();
        lVar3 = lRam000000014927fa60;
      }
      LOCK();
      iVar1 = iRam0000000146c133ac + 1;
      UNLOCK();
      uVar4 = iRam0000000146c133ac + 1;
      iRam0000000146c133ac = iVar1;
    } while ((int)uVar4 < iVar2);
  }
  return;
}

