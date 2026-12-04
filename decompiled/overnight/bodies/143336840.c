/* 143336840 | Ghidra decompilation */

void FUN_143336840(void)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  uRam000000014abb9af8 = 4;
  FUN_143338ab0();
  uRam000000014abb9aec = 0;
  if (lRam000000014abb9af0 != 0) {
    FreeGameMemory();
  }
  lVar3 = lRam000000014abb9ae0;
  uRam000000014abb9ae8 = 0;
  lRam000000014abb9af0 = 0;
  uVar4 = (ulonglong)uRam000000014abb9adc;
  if (uVar4 != 0) {
    lVar1 = lRam000000014abb9ae0 + 0x17;
    lVar5 = 0;
    do {
      pcVar2 = *(code **)(lVar3 + 0x228 + lVar5);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(lVar1 + lVar5 & 0xfffffffffffffff0);
      }
      lVar5 = lVar5 + 0x230;
    } while (uVar4 * 0x230 != lVar5);
  }
  uRam000000014abb9adc = 0;
  if (lRam000000014abb9ae0 != 0) {
    FreeGameMemory(lRam000000014abb9ae0);
  }
  uRam000000014abb9ad8 = 0;
  lRam000000014abb9ae0 = 0;
  if ((sRam000000014abb9ad2 != 0) && (lRam000000014abb9ac8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam000000014abb9ac2 != 0) && (lRam000000014abb9ab8 != 0)) {
    FreeGameMemory();
  }
  puRam000000014abb8e58 = &UNK_1463f8700;
  FUN_145d52be0(0x14abb8e58);
  puRam000000014abb8e58 = &UNK_1463f8580;
  puRam000000014abb8200 = &UNK_1463f8680;
  FUN_145d52be0(0x14abb8200);
  puRam000000014abb8200 = &UNK_1463f8580;
  puRam000000014abb75a8 = &UNK_1463f8600;
  FUN_145d52be0(0x14abb75a8);
  puRam000000014abb75a8 = &UNK_1463f8580;
  puRam000000014abb6950 = &UNK_1463f8540;
  FUN_145d52be0(0x14abb6950);
  puRam000000014abb6950 = &UNK_1463f8580;
  return;
}

