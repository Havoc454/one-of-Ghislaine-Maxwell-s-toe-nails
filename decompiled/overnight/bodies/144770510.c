/* 144770510 | Ghidra decompilation */

char FUN_144770510(longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  iVar3 = FUN_140311760();
  iVar4 = FUN_1403d28b0(uVar1);
  cVar2 = '\x14';
  if (iVar3 != 2) {
    cVar2 = (iVar3 == 1) * '\b' + '\x10';
  }
  if (iVar4 == 1) {
    cVar2 = cVar2 + '\b';
  }
  else if (iVar4 == 2) {
    cVar2 = cVar2 + '\x04';
  }
  return cVar2;
}

