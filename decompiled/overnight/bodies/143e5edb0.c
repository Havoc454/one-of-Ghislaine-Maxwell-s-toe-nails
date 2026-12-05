/* 143e5edb0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143e5edb0(void)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = _DAT_14ab56e30;
  uVar2 = FUN_144dacd70();
  if ((char)uVar2 == '\0') {
    uVar2 = (ulonglong)*(byte *)(lVar1 + 0x156a);
  }
  else {
    uVar2 = uVar2 & 0xffffffffffffff00;
  }
  return uVar2;
}

