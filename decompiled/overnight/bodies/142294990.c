/* 142294990 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142294990(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = _DAT_1485644e8;
  if (*param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*param_1 + 0x10);
  }
  LOCK();
  *(int *)(_DAT_1485644e8 + 0x54) = *(int *)(_DAT_1485644e8 + 0x54) + -1;
  UNLOCK();
  LOCK();
  *(int *)(lVar1 + 0x58) = *(int *)(lVar1 + 0x58) - iVar2;
  UNLOCK();
  return;
}

