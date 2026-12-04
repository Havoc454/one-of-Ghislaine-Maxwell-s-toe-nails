/* 14297f1b0 | Ghidra decompilation */

void thunk_FUN_14297f4c0(void)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  FUN_145c374c0();
  FUN_145c37540();
  FUN_145c37540();
  if (uRam0000000147bc1248 != 0) {
    uVar4 = 0;
    uVar2 = uRam0000000147bc1248;
    do {
      lVar3 = *(longlong *)(lRam0000000147bc1240 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 0x10);
          FreeGameMemory(lVar3,0x18);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = uRam0000000147bc1248;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam0000000147bc1240 != 0) {
    FreeGameMemory();
  }
  lRam0000000147bc1240 = 0;
  uRam0000000147bc1250 = 0;
  uRam0000000147bc1248 = 0;
  return;
}

