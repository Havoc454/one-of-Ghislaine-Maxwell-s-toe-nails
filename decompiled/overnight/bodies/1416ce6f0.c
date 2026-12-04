/* 1416ce6f0 | Ghidra decompilation */

char FUN_1416ce6f0(longlong param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  
  uVar1 = *(uint *)(param_1 + 8);
  iVar3 = FUN_1450cc2c0();
  cVar4 = '\x14';
  if (iVar3 != 2) {
    cVar4 = (iVar3 == 1) * '\b' + '\x10';
  }
  cVar2 = cVar4 + '\x04';
  if ((uVar1 & 0xc) == 0) {
    cVar2 = cVar4;
  }
  return cVar2;
}

