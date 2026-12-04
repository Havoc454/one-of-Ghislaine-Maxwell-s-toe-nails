/* 141729550 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_141729550(void)

{
  longlong lVar1;
  
  if (_DAT_1469c3fe8 == 0) {
    lVar1 = AllocateGameMemory16(0x80);
    FUN_140c88520(lVar1);
    *(undefined4 *)(lVar1 + 0x70) = uRam00000001469c3ffc;
    *(char *)(lVar1 + 0x7c) = '\x01' << ((byte)(uRam00000001469c4000 >> 7) & 7);
    *(code **)(lVar1 + 0x40) = FUN_1407b9740;
    FUN_140c88700(lVar1,&DAT_1469c3fe8);
    _DAT_1469c3fe8 = lVar1;
    FUN_140c885d0(uRam000000014abcd240,*(undefined4 *)(lVar1 + 0x68),lVar1);
    return lVar1;
  }
  return _DAT_1469c3fe8;
}

