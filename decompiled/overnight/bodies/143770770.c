/* 143770770 | Ghidra decompilation */

void FUN_143770770(int param_1)

{
  longlong lVar1;
  
  if (param_1 != 4) {
    return;
  }
  FUN_1424f7d70();
  lVar1 = lRam0000000148fe0848;
  if (lRam0000000148fe0848 != 0) {
    FUN_1421b9400(lRam0000000148fe0848);
    FreeGameMemory(lVar1,0x38);
  }
  lRam0000000148fe0848 = 0;
  FUN_1437707d0();
  uRam0000000148fe0828 = 0;
  return;
}

