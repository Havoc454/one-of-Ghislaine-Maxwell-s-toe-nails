/* 14390f420 | Ghidra decompilation */

uint JumpTo_14097b5e0_14097b5d0(void)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (uRam0000000149dd7254 != 0) {
    lVar3 = (ulonglong)uRam0000000149dd7254 << 4;
    lVar2 = lRam0000000149dd7258;
    do {
      FUN_14097b630(lVar2);
      lVar2 = lVar2 + 0x10;
      lVar3 = lVar3 + -0x10;
    } while (lVar3 != 0);
  }
  uVar1 = uRam0000000149dd7254;
  LOCK();
  uRam0000000149dd7254 = 0;
  UNLOCK();
  return uVar1;
}

