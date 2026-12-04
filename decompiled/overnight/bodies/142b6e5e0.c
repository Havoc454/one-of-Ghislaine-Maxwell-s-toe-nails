/* 142b6e5e0 | Ghidra decompilation */

void FUN_142b6e5e0(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  puRam0000000148fe61e0 = &UNK_146335820;
  FUN_145be5a10();
  FUN_142b6e740(0x148fe6278);
  uVar2 = (ulonglong)uRam0000000148fe6210;
  if (uRam0000000148fe6210 != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(longlong *)(lRam0000000148fe6208 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 0x30);
          FreeGameMemory(lVar3,0x38);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam0000000148fe6210;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam0000000148fe6208 != 0) {
    FreeGameMemory();
  }
  lRam0000000148fe6208 = 0;
  uRam0000000148fe6218 = 0;
  uRam0000000148fe6210 = 0;
  FUN_145ec3080(0x148fe61f8);
  FUN_141ddea90(0x148fe61e8);
  if (lRam0000000148fe61f0 != 0) {
    FreeGameMemory();
  }
  lRam0000000148fe61f0 = 0;
  return;
}

