/* 1430aba30 | Ghidra decompilation */

void FUN_1430aba30(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_141667d80(*(undefined8 *)(param_1 + 0x10));
  if (lVar1 != 0) {
    *(byte *)(lVar1 + 0x3d) = *(byte *)(lVar1 + 0x3d) | 4;
  }
  return;
}

