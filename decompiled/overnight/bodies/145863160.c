/* 145863160 | Ghidra decompilation */

char thunk_FUN_145863170(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  iVar2 = FUN_1456c3500(uVar1);
  if (iVar2 == 2) {
    cVar4 = '\x10';
  }
  else {
    cVar4 = '\f';
    if (iVar2 == 1) {
      cVar4 = (*(int *)(param_1 + 0xc) != 3) * '\x04' + '\x14';
    }
  }
  iVar2 = FUN_1458631d0(uVar1);
  cVar3 = cVar4 + '\x04';
  if (iVar2 != 2) {
    cVar3 = cVar4;
  }
  return cVar3;
}

