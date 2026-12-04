/* 144b1b150 | Ghidra decompilation */

void FUN_144b1b150(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  
  lVar1 = *param_1;
  *(char *)(lVar1 + 0xdc) = *(char *)(lVar1 + 0xdc) + -1;
  cVar2 = FUN_140005970(CONCAT71((int7)((ulonglong)(lVar1 + 0x700) >> 8),
                                 *(undefined1 *)(lVar1 + 0x75c)));
  if (cVar2 != '\0') {
    FUN_14571bc60(*(undefined4 *)(lVar1 + 0x758));
    *(undefined1 *)(lVar1 + 0x75c) = 0;
  }
  return;
}

