/* 1447705d0 | Ghidra decompilation */

char FUN_1447705d0(longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  iVar3 = FUN_1403d28b0();
  iVar4 = FUN_140311760(uVar1);
  cVar5 = '\x14';
  if (iVar4 != 2) {
    cVar5 = (iVar4 == 1) * '\b' + '\x10';
  }
  cVar2 = cVar5 + '\x04';
  if (iVar3 == 0) {
    cVar2 = cVar5;
  }
  return cVar2;
}

