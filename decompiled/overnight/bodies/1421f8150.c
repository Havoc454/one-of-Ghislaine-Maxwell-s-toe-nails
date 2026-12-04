/* 1421f8150 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool thunk_FUN_140470a60(void)

{
  char cVar1;
  
  cVar1 = FUN_140470ab0();
  if (cVar1 == '\0') {
    cVar1 = FUN_140470aa0();
    if (cVar1 == '\0') {
      cVar1 = FUN_140470ad0();
      if (cVar1 == '\0') {
        return _DAT_1478b4a90 != 0;
      }
    }
  }
  return true;
}

