/* 1404a98b0 | Ghidra decompilation */

char FUN_1404a98b0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_144db6340(*(undefined4 *)(param_1 + 0x9c));
  return ((*(byte *)(lVar1 + 0x6b1) & 0x20) == 0) + '\x01';
}

