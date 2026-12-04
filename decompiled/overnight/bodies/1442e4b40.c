/* 1442e4b40 | Ghidra decompilation */

void FUN_1442e4b40(longlong param_1)

{
  longlong lVar1;
  
  if (param_1 == 0) {
    return;
  }
  lVar1 = FUN_144db7a60(*(undefined8 *)(param_1 + 0x10));
  lVar1 = FUN_144e63d10(*(undefined4 *)(lVar1 + 0x9c));
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(lVar1 + 0x830);
  return;
}

