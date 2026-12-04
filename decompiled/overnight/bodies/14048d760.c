/* 14048d760 | Ghidra decompilation */

char FUN_14048d760(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_144db6340(*(undefined4 *)(param_1 + 0x9c));
  return ((*(byte *)(lVar1 + 0x6b2) & 0x10) == 0) + '\x01';
}

