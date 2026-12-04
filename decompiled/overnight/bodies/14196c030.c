/* 14196c030 | Ghidra decompilation */

char FUN_14196c030(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  iVar2 = FUN_140311760();
  iVar3 = FUN_1403d28b0(uVar1);
  cVar4 = (iVar2 == 2) * '\x04' + '\x14';
  if (iVar3 == 0) {
    cVar4 = (iVar2 == 2) * '\x04' + '\x10';
  }
  iVar2 = FUN_140311770(uVar1);
  if (iVar2 == 2) {
    cVar4 = cVar4 + '\x04';
  }
  else if (iVar2 == 1) {
    cVar4 = cVar4 + '\b';
  }
  return cVar4;
}

