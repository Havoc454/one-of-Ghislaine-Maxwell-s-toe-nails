/* 14594da20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_14594da20(void)

{
  longlong lVar1;
  
  if (_DAT_146be8b50 == 0) {
    lVar1 = AllocateGameMemory16(0x80);
    FUN_140c88520(lVar1);
    *(undefined4 *)(lVar1 + 0x70) = uRam0000000146be8b64;
    *(char *)(lVar1 + 0x7c) = '\x01' << ((byte)(uRam0000000146be8b68 >> 7) & 7);
    *(undefined **)(lVar1 + 0x40) = &UNK_1439cdc70;
    FUN_140c88700(lVar1,&DAT_146be8b50);
    _DAT_146be8b50 = lVar1;
    FUN_140c885d0(uRam000000014abcd240,*(undefined4 *)(lVar1 + 0x68),lVar1);
    return lVar1;
  }
  return _DAT_146be8b50;
}

