/* 1459ec260 | Ghidra decompilation */

char FUN_1459ec260(longlong param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  bVar4 = (uVar1 & 3) != 0;
  cVar3 = bVar4 * '\x04' + '$';
  if ((uVar1 & 0xc) == 0) {
    cVar3 = bVar4 * '\x04' + ' ';
  }
  cVar2 = cVar3 + '\x04';
  if ((uVar1 & 0x30) == 0) {
    cVar2 = cVar3;
  }
  return cVar2;
}

