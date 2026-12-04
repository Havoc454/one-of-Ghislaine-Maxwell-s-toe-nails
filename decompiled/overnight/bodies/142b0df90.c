/* 142b0df90 | Ghidra decompilation */

void thunk_FUN_142b0dfa0(void)

{
  longlong lVar1;
  
  FUN_142b0dfe0();
  lVar1 = lRam00000001498f80a8;
  if (lRam00000001498f80a8 != 0) {
    FUN_142ad26b0(lRam00000001498f80a8);
    FreeGameMemory(lVar1,0xa8);
  }
  lRam00000001498f80a8 = 0;
  return;
}

