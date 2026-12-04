/* 143cf0f80 | Ghidra decompilation */

void FUN_143cf0f80(void)

{
  puRam00000001492e1238 = &UNK_146559a90;
  FUN_1454cdaf0();
  FUN_14087d730(0x1492e1258);
  if (lRam00000001492e1260 != 0) {
    FreeGameMemory();
  }
  lRam00000001492e1260 = 0;
  uRam00000001492e124c = 0;
  if (lRam00000001492e1250 != 0) {
    FreeGameMemory();
  }
  uRam00000001492e1248 = 0;
  lRam00000001492e1250 = 0;
  return;
}

