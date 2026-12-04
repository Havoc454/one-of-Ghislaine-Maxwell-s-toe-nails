/* 1402e5170 | Ghidra decompilation */

char FUN_1402e5170(longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x9c);
  iVar3 = FUN_144e23950();
  if (iVar3 == 6) {
    cVar2 = '\x02';
  }
  else {
    lVar4 = FUN_144e59150(uVar1);
    cVar2 = '\x02' - *(char *)(*(longlong *)(lVar4 + 0x18) + 0x33);
  }
  return cVar2;
}

