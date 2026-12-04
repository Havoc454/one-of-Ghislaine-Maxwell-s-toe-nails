/* 1447704a0 | Ghidra decompilation */

char FUN_1447704a0(longlong param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  uVar1 = *(uint *)(param_1 + 8);
  bVar5 = (uVar1 & 3) != 0;
  cVar4 = bVar5 * '\x04' + '\x14';
  if ((uVar1 & 0xc) == 0) {
    cVar4 = bVar5 * '\x04' + '\x10';
  }
  uVar3 = uVar1 >> 4 & 3;
  if (uVar3 == 1) {
    cVar4 = cVar4 + '\b';
  }
  else if (uVar3 == 2) {
    cVar4 = cVar4 + '\x04';
  }
  cVar2 = cVar4 + '\x04';
  if ((uVar1 & 0xc0) == 0) {
    cVar2 = cVar4;
  }
  return cVar2;
}

