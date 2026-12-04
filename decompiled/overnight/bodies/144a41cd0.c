/* 144a41cd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144a41cd0(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = *param_1;
  cVar1 = *(char *)(lVar2 + 0x52c);
  *(char *)(lVar2 + 0x52c) = cVar1 + '\x01';
  if (cVar1 == '\0') {
    *(undefined4 *)(lVar2 + 0x530) = _DAT_14abbef40;
    return;
  }
  return;
}

