/* 142b0c160 | Ghidra decompilation */

bool FUN_142b0c160(void)

{
  bool bVar1;
  
  if (DAT_14aa552d0 == '\x01') {
    bVar1 = true;
    if (lRam000000014ab7eb28 == 0) {
      bVar1 = lRam000000014ab7eb40 != 0;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

