/* 1412be970 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_1412be970(void)

{
  longlong lVar1;
  
  if (_DAT_1469a3218 == 0) {
    lVar1 = AllocateGameMemory16(0x80);
    FUN_140c88520(lVar1);
    *(undefined4 *)(lVar1 + 0x70) = uRam00000001469a322c;
    *(char *)(lVar1 + 0x7c) = '\x01' << ((byte)(uRam00000001469a3230 >> 7) & 7);
    *(undefined **)(lVar1 + 0x40) = &UNK_142ac6b20;
    FUN_140c88700(lVar1,&DAT_1469a3218);
    _DAT_1469a3218 = lVar1;
    FUN_140c885d0(uRam000000014abcd240,*(undefined4 *)(lVar1 + 0x68),lVar1);
    return lVar1;
  }
  return _DAT_1469a3218;
}

