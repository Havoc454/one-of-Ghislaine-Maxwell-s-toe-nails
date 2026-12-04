/* 1430aba40 | Ghidra decompilation */

void FUN_1430aba40(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_141667d80(*(undefined8 *)(param_1 + 0x10));
  if (lVar1 != 0) {
    *(byte *)(lVar1 + 0x3c) = *(byte *)(lVar1 + 0x3c) | 2;
  }
  return;
}

