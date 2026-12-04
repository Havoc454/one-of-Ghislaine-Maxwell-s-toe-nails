/* 144b70710 | Ghidra decompilation */

void FUN_144b70710(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  
  lVar1 = *param_1;
  *(char *)(lVar1 + 0xdc) = *(char *)(lVar1 + 0xdc) + -1;
  cVar2 = FUN_140005970(CONCAT71((int7)((ulonglong)(lVar1 + 0x600) >> 8),
                                 *(undefined1 *)(lVar1 + 0x65c)));
  if (cVar2 != '\0') {
    FUN_14571bc60(*(undefined4 *)(lVar1 + 0x658));
    *(undefined1 *)(lVar1 + 0x65c) = 0;
  }
  return;
}

