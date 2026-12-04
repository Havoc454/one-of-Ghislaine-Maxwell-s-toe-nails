/* 1441d17a0 | Ghidra decompilation */

void thunk_FUN_1441d2e80(void)

{
  AcquireRecursiveGameLock(0x149a4c468);
  while (lRam0000000149a4c458 != 0) {
    FUN_1441d2dd0(0x149a4c410);
  }
  FUN_140e78ba0(0x149a4c410);
  uRam0000000149a4c438 = 0;
  uRam0000000149a4c428 = 0;
  uRam0000000149a4c430 = 0;
  FUN_144d9dab0(0x149a4c468);
  puRam0000000149a4c410 = &UNK_1465b5218;
  return;
}

