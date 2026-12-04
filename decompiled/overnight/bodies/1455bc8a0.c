/* 1455bc8a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1455bc8a0(void)

{
  byte *pbVar1;
  longlong lVar2;
  
  lVar2 = ((longlong)_DAT_148527a90 ^ 1U) * 0x3360;
  pbVar1 = (byte *)(lVar2 + 0x1484e2b70);
  *pbVar1 = *pbVar1 | 0x40;
  return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
}

