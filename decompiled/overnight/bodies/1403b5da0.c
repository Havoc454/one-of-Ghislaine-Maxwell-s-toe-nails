/* 1403b5da0 | Ghidra decompilation */

void thunk_FUN_1403bdc20(longlong param_1)

{
  longlong lVar1;
  
  *(byte *)(param_1 + 0xb2f) = *(byte *)(param_1 + 0xb2f) | 0x10;
  lVar1 = *(longlong *)(param_1 + 0x10);
  if ((lVar1 != 0) && (*(char *)(lVar1 + 0x30) == '\x03')) {
    lVar1 = FUN_144e371c0(*(undefined4 *)(lVar1 + 0x9c));
    if ((lVar1 != 0) && ((*(byte *)(lVar1 + 99) & 2) == 0)) {
      LOCK();
      *(undefined1 *)(lVar1 + 0x62) = 1;
      UNLOCK();
    }
  }
  return;
}

