/* 1412fe8d0 | Ghidra decompilation */

char FUN_1412fe8d0(longlong param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_1450cc2c0(*(undefined4 *)(param_1 + 8));
  cVar1 = '\x14';
  if (iVar2 != 2) {
    cVar1 = (iVar2 == 1) * '\b' + '\x10';
  }
  return cVar1;
}

