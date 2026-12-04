/* 14354c0c0 | Ghidra decompilation */

void FUN_14354c0c0(int param_1)

{
  if (param_1 != 1) {
    return;
  }
  FUN_145b2f9b0(uRam00000001499fd250,uRam00000001499fd258 >> 0x10);
  uRam00000001499fd250 = 0;
  uRam00000001499fd258 = 0;
  FUN_145b2f9b0(uRam00000001499fd260,uRam00000001499fd268 >> 0x10);
  uRam00000001499fd260 = 0;
  uRam00000001499fd268 = 0;
  if (lRam00000001499fd230 != 0) {
    FreeGameMemory();
  }
  lRam00000001499fd230 = 0;
  uRam00000001499fd238 = 0;
  if (lRam00000001499fd220 != 0) {
    FreeGameMemory();
  }
  lRam00000001499fd220 = 0;
  uRam00000001499fd228 = 0;
  return;
}

