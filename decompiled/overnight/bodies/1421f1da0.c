/* 1421f1da0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1421f1da0(void)

{
  char cVar1;
  undefined8 uVar2;
  
  if ((*(char *)(_DAT_14a922f10 + 0xa9) != '\x01') || (*(int *)(_DAT_14a922f10 + 0x1c) == 0)) {
    return 0;
  }
  if ((DAT_14aa552d0 == '\x01') && (cVar1 = FUN_144efd4f0(), cVar1 != '\0')) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

