/* 143e5f690 | Ghidra decompilation */

byte thunk_FUN_1455aa130(void)

{
  longlong lVar1;
  byte bVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (*(uint *)((longlong)plRam000000014712b5f0 + 0xc) != 0) {
    lVar1 = *plRam000000014712b5f0;
    uVar4 = 0;
    if (lVar1 != 0) {
      bVar2 = 0;
      do {
        if (((~*(uint *)(plRam000000014712b5f0[5] + (ulonglong)(uVar4 & 0xffffff) * 4) &
             *(uint *)(plRam000000014712b5f0 + 6)) == 0) &&
           (uVar3 = (ulonglong)((uVar4 & 0xffffff) * (int)plRam000000014712b5f0[1]),
           *(char *)(lVar1 + 0x46 + uVar3) == '\x01')) {
          bVar2 = bVar2 | *(int *)(lVar1 + 0x264 + uVar3) != 0;
        }
        uVar4 = uVar4 + 1;
      } while (*(uint *)((longlong)plRam000000014712b5f0 + 0xc) != uVar4);
      return bVar2;
    }
  }
  return 0;
}

