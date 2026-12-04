/* 14264d340 | Ghidra decompilation */

void thunk_FUN_145b6a000(void)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (uRam00000001476d5100 != 0) {
    uVar4 = 0;
    uVar2 = uRam00000001476d5100;
    do {
      lVar3 = *(longlong *)(lRam00000001476d50f8 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 0x18);
          if ((*(short *)(lVar3 + 0x12) != 0) && (*(longlong *)(lVar3 + 8) != 0)) {
            FreeGameMemory();
          }
          FreeGameMemory(lVar3,0x20);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = uRam00000001476d5100;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam00000001476d50f8 != 0) {
    FreeGameMemory();
  }
  lRam00000001476d50f8 = 0;
  uRam00000001476d5108 = 0;
  uRam00000001476d5100 = 0;
  return;
}

