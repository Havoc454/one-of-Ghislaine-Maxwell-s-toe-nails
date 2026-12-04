/* 1419b3120 | Ghidra decompilation */

char FUN_1419b3120(longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  iVar3 = FUN_140311760();
  iVar4 = FUN_1403d28b0(uVar1);
  cVar2 = (iVar3 == 2) * '\x04' + '\x14';
  if (iVar4 == 0) {
    cVar2 = (iVar3 == 2) * '\x04' + '\x10';
  }
  return cVar2;
}

