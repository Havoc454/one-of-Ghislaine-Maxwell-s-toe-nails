/* 140229330 | Ghidra decompilation */

void thunk_FUN_140229340(void)

{
  uint uVar1;
  longlong lVar2;
  
  while( true ) {
    uVar1 = uRam0000000149dd8070;
    LOCK();
    uRam0000000149dd8070 = uRam0000000149dd8070 + 1;
    UNLOCK();
    if (iRam0000000149dd807c <= (int)uVar1) break;
    lVar2 = FUN_144e40400(*(undefined4 *)(lRam0000000149dd8080 + (ulonglong)uVar1 * 4));
    if (lVar2 != 0) {
      FUN_145230160(lVar2);
    }
  }
  return;
}

