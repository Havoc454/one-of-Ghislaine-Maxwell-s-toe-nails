/* 1403be7f0 | Ghidra decompilation */

void FUN_1403be7f0(longlong param_1)

{
  longlong lVar1;
  
  *(byte *)(param_1 + 0xb75) = *(byte *)(param_1 + 0xb75) | 0x40;
  if (((*(ushort *)(param_1 + 0x6a0) & 0x1c0) != 0) || ((*(byte *)(param_1 + 0x644) & 3) != 0)) {
    FUN_140e36710(param_1,2);
    lVar1 = FUN_144e371c0(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c));
    LOCK();
    *(undefined1 *)(lVar1 + 0x62) = 1;
    UNLOCK();
    *(byte *)(param_1 + 0xb75) = *(byte *)(param_1 + 0xb75) & 0xbf;
  }
  return;
}

