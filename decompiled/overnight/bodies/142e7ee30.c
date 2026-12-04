/* 142e7ee30 | Ghidra decompilation */

void thunk_FUN_145ece4a0(void)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (uRam0000000149dc5c40 != 0) {
    uVar4 = 0;
    uVar2 = uRam0000000149dc5c40;
    do {
      lVar3 = *(longlong *)(lRam0000000149dc5c38 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 8);
          FreeGameMemory(lVar3,0x10);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = uRam0000000149dc5c40;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam0000000149dc5c38 != 0) {
    FreeGameMemory();
  }
  lRam0000000149dc5c38 = 0;
  uRam0000000149dc5c48 = 0;
  uRam0000000149dc5c40 = 0;
  return;
}

