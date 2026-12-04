/* 14504c200 | Ghidra decompilation */

char thunk_FUN_14504c210(longlong param_1)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0x30) == '\x03') &&
     (cVar1 = FUN_144da28f0(*(undefined4 *)(param_1 + 0x9c)), cVar1 != '\0')) {
    return '\x03';
  }
  cVar1 = FUN_144ef3f80(param_1);
  return '\x02' - cVar1;
}

