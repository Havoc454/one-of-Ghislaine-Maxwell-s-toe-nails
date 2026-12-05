/* 1405399f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1405399f0(void)

{
  longlong lVar1;
  
  lVar1 = _DAT_1493f3648;
  if ((*(byte *)(_DAT_1493f3648 + 0xc1) & 1) != 0) {
    FUN_145098940(_DAT_1493f3648);
  }
  FUN_140539a40();
  *(undefined1 *)(lVar1 + 0x48c) = 0;
  *(undefined1 *)(lVar1 + 0x48d) = 0;
  LOCK();
  iRam00000001471277d8 = iRam00000001471277d8 + -1;
  UNLOCK();
  if (iRam00000001471277d8 == 0) {
    uRam0000000146c6fa55 = 1;
    return;
  }
  return;
}

