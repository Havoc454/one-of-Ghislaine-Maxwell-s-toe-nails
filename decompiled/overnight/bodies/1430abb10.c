/* 1430abb10 | Ghidra decompilation */

void FUN_1430abb10(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  if (0.0 < *(float *)(param_2 + 0x20)) {
    lVar1 = FUN_141667d80(*(undefined8 *)(param_1 + 0x10));
    if (lVar1 != 0) {
      *(byte *)(lVar1 + 0x3c) = *(byte *)(lVar1 + 0x3c) | 4;
    }
  }
  return;
}

