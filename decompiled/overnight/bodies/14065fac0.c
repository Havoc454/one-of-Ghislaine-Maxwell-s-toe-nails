/* 14065fac0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_14065fac0(void)

{
  longlong lVar1;
  char cVar2;
  
  lVar1 = _DAT_147bc7e88;
  if (((*(longlong **)(_DAT_147bc7e88 + 0x1d8) == (longlong *)0x0) ||
      (cVar2 = (**(code **)(**(longlong **)(_DAT_147bc7e88 + 0x1d8) + 0x60))(), cVar2 == '\0')) ||
     (*(char *)(lVar1 + 0xc) < '\x01')) {
    return *(undefined1 *)(lVar1 + 0xb);
  }
  return 1;
}

