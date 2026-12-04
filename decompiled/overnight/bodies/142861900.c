/* 142861900 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142861900(byte param_1)

{
  if (_DAT_14a4b9c50 != 0) {
    *(ushort *)(_DAT_14a4b9c50 + 0x3a2) =
         (ushort)param_1 << 7 | *(ushort *)(_DAT_14a4b9c50 + 0x3a2) & 0xff7f;
  }
  return;
}

