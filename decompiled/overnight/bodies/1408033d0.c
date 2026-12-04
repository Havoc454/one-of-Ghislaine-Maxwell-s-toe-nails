/* 1408033d0 | Ghidra decompilation */

char thunk_FUN_1408033e0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = FUN_14501d0a0(*(undefined4 *)(param_1 + 0x9c));
  if ((lVar2 == 0) || (*(char *)(lVar2 + 0x6d5) == '\0')) {
    cVar1 = '\x02' - ((byte)(*(char *)(param_1 + 0xfa) - 0xcU) < 3);
  }
  else {
    cVar1 = '\x03';
  }
  return cVar1;
}

