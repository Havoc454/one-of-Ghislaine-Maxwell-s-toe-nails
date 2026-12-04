/* 143b76210 | Ghidra decompilation */

void thunk_FUN_143b76400(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  
  iVar2 = iRam000000014927fb1c;
  LOCK();
  iVar1 = iRam0000000146c133e0 + 1;
  UNLOCK();
  uVar3 = iRam0000000146c133e0 + 1;
  iRam0000000146c133e0 = iVar1;
  if ((int)uVar3 < iRam000000014927fb1c) {
    lVar5 = lRam000000014927fb20;
    do {
      lVar4 = *(longlong *)(lVar5 + (ulonglong)uVar3 * 8);
      if (lVar4 != 0) {
        lVar4 = FUN_144e591d0(*(undefined4 *)(lVar4 + 0x9c));
        if (lVar4 != 0) {
          FUN_143ccb520(lVar4,0);
          lVar5 = lRam000000014927fb20;
        }
      }
      LOCK();
      iVar1 = iRam0000000146c133e0 + 1;
      UNLOCK();
      uVar3 = iRam0000000146c133e0 + 1;
      iRam0000000146c133e0 = iVar1;
    } while ((int)uVar3 < iVar2);
  }
  return;
}

