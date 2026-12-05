/* 14591f560 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_14591f560(void)

{
  longlong lVar1;
  
  if (_DAT_14699a7d8 == 0) {
    lVar1 = AllocateGameMemory16(0x80);
    FUN_140c88520(lVar1);
    *(undefined4 *)(lVar1 + 0x70) = uRam000000014699a7ec;
    *(char *)(lVar1 + 0x7c) = '\x01' << ((byte)(uRam000000014699a7f0 >> 7) & 7);
    *(code **)(lVar1 + 0x40) = FUN_1407b9740;
    FUN_140c88700(lVar1,&DAT_14699a7d8);
    _DAT_14699a7d8 = lVar1;
    FUN_140c885d0(uRam000000014abcd240,*(undefined4 *)(lVar1 + 0x68),lVar1);
    return lVar1;
  }
  return _DAT_14699a7d8;
}

