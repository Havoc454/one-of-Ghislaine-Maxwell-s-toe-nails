/* 140577360 | Ghidra decompilation */

byte FUN_140577360(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_144db6340(*(undefined4 *)(param_1 + 0x9c));
  return (*(byte *)(lVar1 + 0x6b2) & 8) == 0 ^ 3;
}

