/* 1402750d0 | Ghidra decompilation */

char FUN_1402750d0(longlong param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  char cVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x9c);
  cVar3 = FUN_1450b03d0();
  if (cVar3 == '\0') {
    lVar2 = FUN_144e58980(uVar1);
    cVar3 = '\x02' - (lVar2 == 0);
  }
  else {
    cVar3 = '\x01';
  }
  return cVar3;
}

