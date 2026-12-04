/* 14381d690 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14381d690(void)

{
  _DAT_148fe6ae0 = &UNK_1465121b0;
  _DAT_148fe6b08 = &UNK_14671a010;
  if (_DAT_148fe6b10 == (undefined8 *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014381d6c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*_DAT_148fe6b10)(_DAT_148fe6b10,1);
  return;
}

