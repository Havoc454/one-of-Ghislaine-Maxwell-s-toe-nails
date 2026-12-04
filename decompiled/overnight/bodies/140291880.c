/* 140291880 | Ghidra decompilation */

char FUN_140291880(longlong param_1)

{
  char cVar1;
  
  if ((*(uint *)(param_1 + 0xe8) & 0x380000) == 0x180000) {
    cVar1 = '\x03';
  }
  else {
    cVar1 = FUN_1452cbad0(*(undefined4 *)(param_1 + 0x9c));
    cVar1 = cVar1 * '\x02' + '\x01';
  }
  return cVar1;
}

