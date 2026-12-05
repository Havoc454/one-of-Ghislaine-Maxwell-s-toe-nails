/* 140746c20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140746c20(void)

{
  int iVar1;
  longlong lVar2;
  undefined8 unaff_RBX;
  
  lVar2 = _DAT_14a951458;
  AcquireRecursiveGameLock(0x14ab7f9a0);
  AcquireRecursiveGameLock(0x14ab7f9a0);
  iVar1 = *(int *)(lVar2 + 0x28c);
  FUN_144d9dab0(0x14ab7f9a0);
  FUN_144d9dab0(0x14ab7f9a0);
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),0 < iVar1) & 0xffffffff;
}

