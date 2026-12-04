/* 143825430 | Ghidra decompilation */

void FUN_143825430(void)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  puRam0000000148fef1d0 = &UNK_1465145e0;
  FUN_145bfdbd0();
  uRam0000000148fef214 = 0;
  if (lRam0000000148fef218 != 0) {
    FreeGameMemory();
  }
  uRam0000000148fef210 = 0;
  lRam0000000148fef218 = 0;
  uRam0000000148fef204 = 0;
  if (lRam0000000148fef208 != 0) {
    FreeGameMemory();
  }
  uRam0000000148fef200 = 0;
  lRam0000000148fef208 = 0;
  uVar2 = (ulonglong)uRam0000000148fef1f0;
  if (uRam0000000148fef1f0 != 0) {
    uVar3 = 0;
    do {
      lVar4 = *(longlong *)(lRam0000000148fef1e8 + uVar3 * 8);
      if (lVar4 != 0) {
        do {
          lVar1 = *(longlong *)(lVar4 + 0x18);
          *(undefined4 *)(lVar4 + 0xc) = 0;
          if (*(longlong *)(lVar4 + 0x10) != 0) {
            FreeGameMemory();
          }
          FreeGameMemory(lVar4,0x20);
          lVar4 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam0000000148fef1f0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (lRam0000000148fef1e8 != 0) {
    FreeGameMemory();
  }
  lRam0000000148fef1e8 = 0;
  uRam0000000148fef1f8 = 0;
  uRam0000000148fef1f0 = 0;
  uRam0000000148fef1dc = 0;
  if (lRam0000000148fef1e0 != 0) {
    FreeGameMemory();
  }
  uRam0000000148fef1d8 = 0;
  lRam0000000148fef1e0 = 0;
  return;
}

