/* 140610100 | Ghidra decompilation */

char FUN_140610100(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_144db6340(*(undefined4 *)(param_1 + 0x9c));
  return ((*(byte *)(lVar1 + 0x6b0) & 4) == 0) + '\x01';
}

