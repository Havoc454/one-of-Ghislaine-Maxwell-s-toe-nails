/* 145865920 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_145865920(void)

{
  longlong lVar1;
  
  if (_DAT_146cd8e58 == 0) {
    lVar1 = AllocateGameMemory16(0x80);
    FUN_140c88520(lVar1);
    *(undefined4 *)(lVar1 + 0x70) = uRam0000000146cd8e6c;
    *(char *)(lVar1 + 0x7c) = '\x01' << ((byte)(uRam0000000146cd8e70 >> 7) & 7);
    *(code **)(lVar1 + 0x40) = FUN_14067edf0;
    FUN_140c88700(lVar1,&DAT_146cd8e58);
    _DAT_146cd8e58 = lVar1;
    FUN_140c885d0(uRam000000014abcd240,*(undefined4 *)(lVar1 + 0x68),lVar1);
    return lVar1;
  }
  return _DAT_146cd8e58;
}

