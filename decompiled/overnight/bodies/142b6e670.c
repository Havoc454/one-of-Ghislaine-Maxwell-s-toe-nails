/* 142b6e670 | Ghidra decompilation */

void FUN_142b6e670(void)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  puRam000000014a020cb0 = &UNK_146335820;
  FUN_145be5a10();
  FUN_142b6e740(0x14a020d48);
  uVar2 = (ulonglong)uRam000000014a020ce0;
  if (uRam000000014a020ce0 != 0) {
    uVar4 = 0;
    do {
      lVar3 = *(longlong *)(lRam000000014a020cd8 + uVar4 * 8);
      if (lVar3 != 0) {
        do {
          lVar1 = *(longlong *)(lVar3 + 0x30);
          FreeGameMemory(lVar3,0x38);
          lVar3 = lVar1;
        } while (lVar1 != 0);
        uVar2 = (ulonglong)uRam000000014a020ce0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  if (lRam000000014a020cd8 != 0) {
    FreeGameMemory();
  }
  lRam000000014a020cd8 = 0;
  uRam000000014a020ce8 = 0;
  uRam000000014a020ce0 = 0;
  FUN_145ec3080(0x14a020cc8);
  FUN_141ddea90(0x14a020cb8);
  if (lRam000000014a020cc0 != 0) {
    FreeGameMemory();
  }
  lRam000000014a020cc0 = 0;
  return;
}

