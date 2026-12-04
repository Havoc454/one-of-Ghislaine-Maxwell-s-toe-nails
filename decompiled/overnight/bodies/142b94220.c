/* 142b94220 | Ghidra decompilation */

void thunk_FUN_142bb0f10(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  FUN_145ab1ce0(0x14983c0c8);
  if (lRam000000014983c0d0 != 0) {
    FreeGameMemory();
  }
  uRam000000014983c0c8 = 0;
  lRam000000014983c0d0 = 0;
  uRam000000014983c0b4 = 0;
  if (lRam000000014983c0b8 != 0) {
    FreeGameMemory();
  }
  uRam000000014983c0b0 = 0;
  lRam000000014983c0b8 = 0;
  FUN_142bb0fb0(0x14983bfc8);
  FUN_142bb0fb0(0x14983bee0);
  FUN_142bb0fb0(0x14983bdf8);
  uRam000000014983bdb0 = 8;
  uRam000000014983bd68 = 8;
  uRam000000014983bd34 = 0;
  if (lRam000000014983bd38 != 0) {
    FreeGameMemory();
  }
  uRam000000014983bd30 = 0;
  lRam000000014983bd38 = 0;
  uRam000000014983bd24 = 0;
  if (lRam000000014983bd28 != 0) {
    FreeGameMemory();
  }
  lVar1 = lRam000000014983bd18;
  uRam000000014983bd20 = 0;
  lRam000000014983bd28 = 0;
  uVar2 = (ulonglong)uRam000000014983bd14;
  if (uVar2 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar1 + 0x34 + lVar3) = 0;
      if (*(longlong *)(lVar1 + 0x38 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar1 + 0x30 + lVar3) = 0;
      *(undefined8 *)(lVar1 + 0x38 + lVar3) = 0;
      lVar3 = lVar3 + 0xe0;
    } while (uVar2 * 0xe0 != lVar3);
  }
  uRam000000014983bd14 = 0;
  if (lRam000000014983bd18 != 0) {
    FreeGameMemory(lRam000000014983bd18);
  }
  uRam000000014983bd10 = 0;
  lRam000000014983bd18 = 0;
  return;
}

