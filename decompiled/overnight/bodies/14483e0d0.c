/* 14483e0d0 | Ghidra decompilation */

void FUN_14483e0d0(void)

{
  puRam0000000149e50dc0 = &UNK_146681bb0;
  FUN_144845d40();
  uRam0000000149e50e10 = 0x40;
  FUN_1411196b0(0x149e50e00);
  if (lRam0000000149e50e08 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e50e00 = 0;
  lRam0000000149e50e08 = 0;
  puRam0000000149e50dc0 = &UNK_1466818f0;
  FUN_144843e40();
  FUN_144843e70(0x149e50de8);
  if (lRam0000000149e50df0 != 0) {
    FreeGameMemory();
  }
  lRam0000000149e50df0 = 0;
  FUN_140cb9ac0(0x149e50dd8);
  if (lRam0000000149e50de0 != 0) {
    FreeGameMemory();
  }
  lRam0000000149e50de0 = 0;
  FUN_140cb9ac0(0x149e50dc8);
  if (lRam0000000149e50dd0 != 0) {
    FreeGameMemory();
  }
  lRam0000000149e50dd0 = 0;
  return;
}

