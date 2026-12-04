/* 14067a9d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14067a9d0(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined8 unaff_RBX;
  
  lVar5 = _DAT_147bdbff8;
  lVar1 = _DAT_147bdbff8 + 0x30;
  AcquireRecursiveGameLock(lVar1);
  iVar2 = *(int *)(lVar5 + 0x14);
  iVar3 = *(int *)(lVar5 + 4);
  iVar4 = *(int *)(lVar5 + 0x24);
  FUN_144d9dab0(lVar1);
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(iVar2 != 0 || iVar3 != 0) || iVar4 != 0) &
         0xffffffff;
}

