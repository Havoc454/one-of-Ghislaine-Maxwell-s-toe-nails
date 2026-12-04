/* 145aa2430 | Ghidra decompilation */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReleaseGameString(GameString16 *value)

{
  if ((-1 < (char)(value->inlineStorage).lengthWithInlineFlag) &&
     ((value->heapStorage).bytes != (char *)0x0)) {
    FreeGameMemory();
  }
  value->inlineStorage = (InlineGameString)ZEXT816(0);
  return;
}

