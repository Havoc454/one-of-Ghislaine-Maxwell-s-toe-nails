/* 1458273e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1458273e0(void)

{
  longlong lVar1;
  
  if (_DAT_1469e6e70 == 0) {
    lVar1 = AllocateGameMemory16(0x80);
    FUN_140c88520(lVar1);
    *(undefined4 *)(lVar1 + 0x70) = uRam00000001469e6e84;
    *(char *)(lVar1 + 0x7c) = '\x01' << ((byte)(uRam00000001469e6e88 >> 7) & 7);
    *(code **)(lVar1 + 0x40) = FUN_14067edf0;
    FUN_140c88700(lVar1,&DAT_1469e6e70);
    _DAT_1469e6e70 = lVar1;
    FUN_140c885d0(uRam000000014abcd240,*(undefined4 *)(lVar1 + 0x68),lVar1);
    return lVar1;
  }
  return _DAT_1469e6e70;
}

