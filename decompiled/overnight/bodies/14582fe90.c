/* 14582fe90 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_14582fe90(void)

{
  longlong lVar1;
  
  if (_DAT_1469d1398 == 0) {
    lVar1 = AllocateGameMemory16(0x80);
    FUN_140c88520(lVar1);
    *(undefined4 *)(lVar1 + 0x70) = uRam00000001469d13ac;
    *(char *)(lVar1 + 0x7c) = '\x01' << ((byte)(uRam00000001469d13b0 >> 7) & 7);
    *(code **)(lVar1 + 0x40) = FUN_140a982a0;
    FUN_140c88700(lVar1,&DAT_1469d1398);
    _DAT_1469d1398 = lVar1;
    FUN_140c885d0(uRam000000014abcd240,*(undefined4 *)(lVar1 + 0x68),lVar1);
    return lVar1;
  }
  return _DAT_1469d1398;
}

