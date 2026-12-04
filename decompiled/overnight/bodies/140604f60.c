/* 140604f60 | Ghidra decompilation */

bool thunk_FUN_140604f70(void)

{
  uint uVar1;
  bool bVar2;
  
  if (iRam00000001476d482c == 0 && iRam00000001476d481c == 0) {
    bVar2 = false;
  }
  else {
    uVar1 = FUN_144dc06c0(uRam00000001476d4898);
    bVar2 = 10000 < uVar1;
  }
  return bVar2;
}

