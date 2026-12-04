/* 14264d4f0 | Ghidra decompilation */

void FUN_14264d4f0(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FUN_1402764b0(uRam00000001476d51e8);
  while (lVar1 != 0) {
    lVar2 = FUN_1402764b0(*(undefined8 *)(lVar1 + 8));
    FreeGameMemory(lVar1,0x10);
    lVar1 = lVar2;
  }
  uRam00000001476d51e8 = 0;
  uRam00000001476d51d8 = 0;
  return;
}

