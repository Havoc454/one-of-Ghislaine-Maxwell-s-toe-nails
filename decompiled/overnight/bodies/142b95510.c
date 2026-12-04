/* 142b95510 | Ghidra decompilation */

void FUN_142b95510(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  puRam0000000147be00c8 = &UNK_1465c32c0;
  uVar2 = (ulonglong)uRam0000000147be00d8;
  if (uRam0000000147be00d8 != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(longlong *)(lRam0000000147be00d0 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 0xe8);
          FreeGameMemory(lVar3,0xf0);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam0000000147be00d8;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam0000000147be00d0 != 0) {
    FreeGameMemory();
  }
  lRam0000000147be00d0 = 0;
  uRam0000000147be00e0 = 0;
  uRam0000000147be00d8 = 0;
  return;
}

