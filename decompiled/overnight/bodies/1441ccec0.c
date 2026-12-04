/* 1441ccec0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1441ccec0(void)

{
  longlong lVar1;
  
  if (DAT_1499ffa8d != 0) {
    lVar1 = 0;
    do {
      *(undefined2 *)(lVar1 + 0x1499ffb5c) = 0x32;
      *(undefined2 *)(lVar1 + 0x1499ffa90) = 0x32;
      lVar1 = lVar1 + 0x100;
    } while ((ulonglong)DAT_1499ffa8d << 8 != lVar1);
  }
  _DAT_1499ffa8c = 5;
  return;
}

