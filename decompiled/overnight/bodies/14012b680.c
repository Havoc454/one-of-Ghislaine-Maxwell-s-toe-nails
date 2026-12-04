/* 14012b680 | Ghidra decompilation */

bool FUN_14012b680(void)

{
  char cVar1;
  ulonglong in_R9;
  bool bVar2;
  
  cVar1 = FUN_14012b850();
  if (cVar1 == '\0') {
    bVar2 = false;
  }
  else {
    bVar2 = (in_R9 & 0xffff) != *(ulonglong *)(lRam000000014a9b33c0 + 0x2a0);
  }
  return bVar2;
}

