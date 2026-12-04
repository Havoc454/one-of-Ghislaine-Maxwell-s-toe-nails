/* 14483e0e0 | Ghidra decompilation */

void FUN_14483e0e0(void)

{
  puRam0000000149e51618 = &UNK_146681d20;
  FUN_144843bf0();
  if ((sRam0000000149e51672 != 0) && (lRam0000000149e51668 != 0)) {
    FreeGameMemory();
  }
  FUN_1411194c0(0x149e51658);
  if (lRam0000000149e51660 != 0) {
    FreeGameMemory();
  }
  uRam0000000149e51658 = 0;
  lRam0000000149e51660 = 0;
  puRam0000000149e51618 = &UNK_1466818f0;
  FUN_144843e40();
  FUN_144843e70(0x149e51640);
  if (lRam0000000149e51648 != 0) {
    FreeGameMemory();
  }
  lRam0000000149e51648 = 0;
  FUN_140cb9ac0(0x149e51630);
  if (lRam0000000149e51638 != 0) {
    FreeGameMemory();
  }
  lRam0000000149e51638 = 0;
  FUN_140cb9ac0(0x149e51620);
  if (lRam0000000149e51628 != 0) {
    FreeGameMemory();
  }
  lRam0000000149e51628 = 0;
  return;
}

