/* 1402e3d10 | Ghidra decompilation */

char thunk_FUN_1402e3d20(longlong param_1)

{
  char cVar1;
  
  cVar1 = FUN_1402e3d50();
  if (cVar1 == '\0') {
    cVar1 = '\x02';
  }
  else {
    cVar1 = FUN_144e70fe0(*(undefined4 *)(param_1 + 0x9c));
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}

