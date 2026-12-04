/* 140217dd0 | Ghidra decompilation */

undefined8 thunk_FUN_140217de0(longlong param_1)

{
  char cVar1;
  
  if ((*(char *)(param_1 + 0x30) == '\x04') &&
     (cVar1 = FUN_144fdad50(*(undefined8 *)(param_1 + 0x20),*(undefined2 *)(param_1 + 0xc2)),
     cVar1 != '\0')) {
    return 3;
  }
  return 1;
}

