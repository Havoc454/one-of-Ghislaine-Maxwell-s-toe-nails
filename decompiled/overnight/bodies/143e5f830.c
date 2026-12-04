/* 143e5f830 | Ghidra decompilation */

byte FUN_143e5f830(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  
  if (*(uint *)((longlong)plRam000000014712b5f0 + 0xc) != 0) {
    uVar2 = 0;
    if (*plRam000000014712b5f0 != 0) {
      bVar1 = 0;
      do {
        if ((~*(uint *)(plRam000000014712b5f0[5] + (ulonglong)(uVar2 & 0xffffff) * 4) &
            *(uint *)(plRam000000014712b5f0 + 6)) == 0) {
          bVar1 = bVar1 | *(int *)(*plRam000000014712b5f0 + 0x294 +
                                   (ulonglong)((uint)*param_1 * 0x30) +
                                  (ulonglong)((uVar2 & 0xffffff) * (int)plRam000000014712b5f0[1]))
                          != 0;
        }
        uVar2 = uVar2 + 1;
      } while (*(uint *)((longlong)plRam000000014712b5f0 + 0xc) != uVar2);
      return bVar1;
    }
  }
  return 0;
}

