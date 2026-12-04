/* 1431bf700 | Ghidra decompilation */

void FUN_1431bf700(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_144313760(*(undefined8 *)(param_1 + 0x10));
  if (lVar1 != 0) {
    *(byte *)(lVar1 + 1) = *(byte *)(lVar1 + 1) | 2;
  }
  return;
}

