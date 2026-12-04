/* 140651d90 | Ghidra decompilation */

bool thunk_FUN_140651da0(void)

{
  uint uVar1;
  bool bVar2;
  
  if (iRam00000001476d47ec == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
    if (sRam00000001476d4888 == -1) {
      uVar1 = FUN_144dc06c0(uRam00000001476d4894);
      bVar2 = 10000 < uVar1;
    }
  }
  return bVar2;
}

