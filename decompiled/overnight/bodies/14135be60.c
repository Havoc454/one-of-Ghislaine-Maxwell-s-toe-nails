/* 14135be60 | Ghidra decompilation */

byte FUN_14135be60(longlong param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  
  uVar1 = *(uint *)(param_1 + 8);
  iVar4 = FUN_1403d28b0();
  cVar2 = ((uVar1 & 3) - 1 < 2) * '\x04';
  bVar5 = cVar2 + 0x10;
  if (iVar4 == 1) {
    bVar5 = bVar5 | 8;
  }
  else if (iVar4 == 2) {
    bVar5 = cVar2 + 0x14;
  }
  bVar3 = bVar5 + 4;
  if ((uVar1 & 0x30) == 0) {
    bVar3 = bVar5;
  }
  return bVar3;
}

