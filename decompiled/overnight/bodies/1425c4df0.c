/* 1425c4df0 | Ghidra decompilation */

void FUN_1425c4df0(void)

{
  puRam00000001476b4a00 = &UNK_146202f60;
  FUN_142924ff0(0x1476b4fb0);
  if (lRam00000001476b4e28 != 0) {
    FUN_1450cb0e0(lRam00000001476b4e28,0x1476b4e28);
  }
  lRam00000001476b4e28 = 0;
  if (lRam00000001476b4e20 != 0) {
    FUN_1450cb0e0(lRam00000001476b4e20,0x1476b4e20);
  }
  lRam00000001476b4e20 = 0;
  if (lRam00000001476b4e18 != 0) {
    FUN_1450cb0e0(lRam00000001476b4e18,0x1476b4e18);
  }
  lRam00000001476b4e18 = 0;
  if (lRam00000001476b4e10 != 0) {
    FUN_1450cb0e0(lRam00000001476b4e10,0x1476b4e10);
  }
  lRam00000001476b4e10 = 0;
  if ((sRam00000001476b4c22 != 0) && (lRam00000001476b4c18 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001476b4c12 != 0) && (lRam00000001476b4c08 != 0)) {
    FreeGameMemory();
  }
  if ((sRam00000001476b4c02 != 0) && (lRam00000001476b4bf8 != 0)) {
    FreeGameMemory();
  }
  uRam00000001476b4bec = 0;
  if (lRam00000001476b4bf0 != 0) {
    FreeGameMemory();
  }
  uRam00000001476b4be8 = 0;
  lRam00000001476b4bf0 = 0;
  return;
}

