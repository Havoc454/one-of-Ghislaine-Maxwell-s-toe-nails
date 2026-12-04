/* 142b95180 | Ghidra decompilation */

void FUN_142b95180(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  puRam0000000147bdfb58 = &UNK_1465c33f8;
  uVar2 = (ulonglong)uRam0000000147bdfb68;
  if (uRam0000000147bdfb68 != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(longlong *)(lRam0000000147bdfb60 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 0x58);
          FreeGameMemory(lVar3,0x60);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam0000000147bdfb68;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam0000000147bdfb60 != 0) {
    FreeGameMemory();
  }
  lRam0000000147bdfb60 = 0;
  uRam0000000147bdfb70 = 0;
  uRam0000000147bdfb68 = 0;
  return;
}

