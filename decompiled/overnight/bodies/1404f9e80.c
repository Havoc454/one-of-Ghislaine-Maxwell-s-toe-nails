/* 1404f9e80 | Ghidra decompilation */

ulonglong FUN_1404f9e80(longlong param_1,ushort param_2)

{
  short *psVar1;
  ulonglong uVar2;
  ushort uVar3;
  longlong lVar4;
  ulonglong uVar5;
  bool bVar6;
  
  uVar3 = *(ushort *)(param_1 + 0xc54);
  if (param_2 < 0x2304) {
    LOCK();
    psVar1 = (short *)((ulonglong)param_2 * 2 + 0x149e4a210);
    *psVar1 = *psVar1 + 1;
    UNLOCK();
  }
  lVar4 = lRam000000014856f160;
  if (uVar3 < 0x2304) {
    LOCK();
    psVar1 = (short *)((ulonglong)uVar3 * 2 + 0x149e4a210);
    *psVar1 = *psVar1 + -1;
    UNLOCK();
    if (*psVar1 == 0) {
      do {
        uVar5 = *(ulonglong *)(lVar4 + 0x49c0);
        *(short *)(lVar4 + 0x49c8 + (ulonglong)uVar3 * 2) = (short)uVar5;
        LOCK();
        uVar2 = *(ulonglong *)(lVar4 + 0x49c0);
        bVar6 = uVar5 == uVar2;
        if (bVar6) {
          *(ulonglong *)(lVar4 + 0x49c0) =
               ((ulonglong)(uint)((int)uVar5 << 0x10) | uVar5 & 0xffffffff00000000 |
               (ulonglong)uVar3) + 0x100000000;
        }
        else {
          uVar5 = uVar2;
        }
        UNLOCK();
      } while (!bVar6);
      return uVar5;
    }
  }
  return (ulonglong)uVar3;
}

