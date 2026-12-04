/* 143285ed0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong JumpTo_14504c1c0_14504c1b0(void)

{
  code *pcVar1;
  longlong lVar2;
  
  pcVar1 = *(code **)(**(longlong **)(_DAT_14aad3ce0 + 8) + 0x48);
  if (pcVar1 == AddressAt_848_145073a10) {
    lVar2 = AddressAt_848_145073a10();
  }
  else {
    lVar2 = (*pcVar1)();
  }
  return lVar2 + 0x450;
}

