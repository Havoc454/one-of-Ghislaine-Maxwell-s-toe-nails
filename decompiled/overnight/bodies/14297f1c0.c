/* 14297f1c0 | Ghidra decompilation */

void FUN_14297f1c0(void)

{
  if ((sRam0000000149a36bf2 != 0) && (lRam0000000149a36be8 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000149a36be2 != 0) && (lRam0000000149a36bd8 != 0)) {
    FreeGameMemory();
  }
  FUN_145b93570(uRam0000000149a36bc8,uRam0000000149a36bd2);
  FUN_145b93570(uRam0000000149a36bb8,uRam0000000149a36bc2);
  FUN_145b93570(uRam0000000149a36ba8,uRam0000000149a36bb2);
  FUN_145b93570(uRam0000000149a36b98,uRam0000000149a36ba2);
  FUN_145b93570(uRam0000000149a36b88,uRam0000000149a36b92);
  FUN_145b93570(uRam0000000149a36b78,uRam0000000149a36b82);
  if (cRam0000000149a36b70 == '\x01') {
    cRam0000000149a36b70 = '\0';
  }
  if ((lRam0000000149a36ae8 != 0) && (lRam0000000149e58218 != 0)) {
    FUN_141c9b520(lRam0000000149e58218,0xfd268b98988debd3);
    FUN_1428cc790(lRam0000000149e58218,0xfd268b98988debd3);
  }
  lRam0000000149a36ae8 = 0;
  return;
}

