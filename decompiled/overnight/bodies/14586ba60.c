/* 14586ba60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_14586ba60(void)

{
  undefined8 *puVar1;
  
  if (_DAT_146da6810 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)AllocateGameMemory16(0x80);
    FUN_140c88520(puVar1);
    *puVar1 = &UNK_1465a1960;
    *(undefined4 *)(puVar1 + 0xe) = uRam0000000146da6824;
    *(char *)((longlong)puVar1 + 0x7c) = '\x01' << ((byte)(uRam0000000146da6828 >> 7) & 7);
    puVar1[8] = FUN_1404ddc70;
    FUN_140c88700(puVar1,&DAT_146da6810);
    _DAT_146da6810 = puVar1;
    FUN_140c885d0(uRam000000014abcd240,*(undefined4 *)(puVar1 + 0xd),puVar1);
    return puVar1;
  }
  return _DAT_146da6810;
}

