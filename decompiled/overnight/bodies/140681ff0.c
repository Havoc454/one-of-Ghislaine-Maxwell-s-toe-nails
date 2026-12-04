/* 140681ff0 | Ghidra decompilation */

bool thunk_FUN_140682000(void)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = FUN_1401a2230();
  if (((cVar1 == '\0') || (lRam000000014ab56e38 == 0)) ||
     (lVar2 = FUN_144eda700(*(undefined4 *)(lRam000000014ab56e38 + 0x9c)), lVar2 == 0)) {
    return false;
  }
  return *(char *)(lVar2 + 0xf864) == '\x01';
}

