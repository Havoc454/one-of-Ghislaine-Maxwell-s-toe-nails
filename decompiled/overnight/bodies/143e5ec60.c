/* 143e5ec60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_143e5ec60(void)

{
  longlong lVar1;
  
  lVar1 = _DAT_14a02dfb8;
  *(code **)(_DAT_14a02dfb8 + 0x840) = FUN_143e6cf80;
  *(undefined4 *)(lVar1 + 0x848) = 0;
  *(undefined2 *)(lVar1 + 0x84c) = 0x1005;
  *(undefined2 *)(lVar1 + 0x848) = 1;
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}

