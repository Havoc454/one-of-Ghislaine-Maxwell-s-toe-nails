/* 14025d610 | Ghidra decompilation */

char FUN_14025d610(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  char cVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x9c);
  cVar3 = FUN_14025d650();
  if (cVar3 == '\0') {
    cVar3 = '\x02';
  }
  else {
    lVar2 = FUN_144e59150(uVar1);
    cVar3 = '\x02' - *(char *)(*(longlong *)(lVar2 + 0x18) + 0x31);
  }
  return cVar3;
}

