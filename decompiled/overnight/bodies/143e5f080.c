/* 143e5f080 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143e5f080(void)

{
  longlong lVar1;
  char cVar2;
  ulonglong uVar3;
  
  lVar1 = _DAT_14a922f98;
  cVar2 = FUN_140299210();
  if (cVar2 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_1409d4b90(lVar1 + 0x1400);
    uVar3 = uVar3 ^ 1;
  }
  return uVar3;
}

