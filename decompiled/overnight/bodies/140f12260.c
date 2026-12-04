/* 140f12260 | Ghidra decompilation */

char FUN_140f12260(longlong param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 8) & 3;
  cVar1 = '\x14';
  if (uVar2 != 2) {
    cVar1 = (uVar2 == 1) * '\b' + '\x10';
  }
  return cVar1;
}

