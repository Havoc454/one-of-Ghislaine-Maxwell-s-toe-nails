/* 144f3db00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_144f3db00(ulonglong param_1,ushort param_2)

{
  short *psVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (param_2 < 0x2304) {
    LOCK();
    psVar1 = (short *)((ulonglong)param_2 * 2 + 0x149e4a210);
    *psVar1 = *psVar1 + 1;
    UNLOCK();
  }
  lVar3 = _DAT_14856f160;
  if ((ushort)(param_1 & 0xffffffff) < 0x2304) {
    LOCK();
    psVar1 = (short *)((param_1 & 0xffff) * 2 + 0x149e4a210);
    *psVar1 = *psVar1 + -1;
    UNLOCK();
    if (*psVar1 == 0) {
      do {
        uVar4 = *(ulonglong *)(lVar3 + 0x49c0);
        *(short *)(lVar3 + 0x49c8 + (param_1 & 0xffff) * 2) = (short)uVar4;
        LOCK();
        uVar2 = *(ulonglong *)(lVar3 + 0x49c0);
        bVar5 = uVar4 == uVar2;
        if (bVar5) {
          *(ulonglong *)(lVar3 + 0x49c0) =
               ((ulonglong)(uint)((int)uVar4 << 0x10) | uVar4 & 0xffffffff00000000 |
               param_1 & 0xffff) + 0x100000000;
        }
        else {
          uVar4 = uVar2;
        }
        UNLOCK();
      } while (!bVar5);
      return uVar4;
    }
  }
  return param_1 & 0xffffffff;
}

