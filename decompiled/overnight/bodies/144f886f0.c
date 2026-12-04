/* 144f886f0 | Ghidra decompilation */

undefined4 FUN_144f886f0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = FUN_14501d0a0(*(undefined4 *)(param_1 + 0x9c));
  if (lVar2 != 0) {
    if (*(char *)(lVar2 + 0x6e0) == '\x0e') {
      return 2;
    }
    cVar1 = FUN_14094dff0();
    if (cVar1 != '\0') {
      return 3;
    }
  }
  return 1;
}

