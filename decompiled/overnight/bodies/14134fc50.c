/* 14134fc50 | Ghidra decompilation */

char FUN_14134fc50(longlong param_1)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = (*(uint *)(param_1 + 8) & 3) - 1 < 2;
  cVar1 = bVar2 * '\x04' + '\x10';
  if ((*(uint *)(param_1 + 8) & 0x30) == 0) {
    cVar1 = bVar2 * '\x04' + '\f';
  }
  return cVar1;
}

