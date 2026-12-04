/* 145916e00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_145916e00(void)

{
  undefined8 *puVar1;
  
  if (_DAT_146dd1bb0 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)AllocateGameMemory16(0x80);
    FUN_140c88520(puVar1);
    *puVar1 = &UNK_1465a1960;
    *(undefined4 *)(puVar1 + 0xe) = uRam0000000146dd1bc4;
    *(char *)((longlong)puVar1 + 0x7c) = '\x01' << ((byte)(uRam0000000146dd1bc8 >> 7) & 7);
    puVar1[8] = FUN_140a64340;
    FUN_140c88700(puVar1,&DAT_146dd1bb0);
    _DAT_146dd1bb0 = puVar1;
    FUN_140c885d0(uRam000000014abcd240,*(undefined4 *)(puVar1 + 0xd),puVar1);
    return puVar1;
  }
  return _DAT_146dd1bb0;
}

