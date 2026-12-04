/* 143b76ec0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014066c935) */
/* WARNING: Removing unreachable block (ram,0x00014066c93d) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_14066c8b0(void)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  
  FUN_14066c910(0x14927fa78,0x146c133b8);
  FUN_14066c910(0x14927fa88,0x146c133bc);
  FUN_14066c910(0x14927fa98,0x146c133c0);
  uVar6 = FUN_144f86280();
  iVar4 = iRam000000014927faac;
  iVar1 = *(int *)(_DAT_14aad3cd0 + 0x38);
  iVar3 = iRam0000000146c133c4;
  if (uVar6 < 4) {
    while (iRam0000000146c133c4 = iVar3, iVar1 < 300) {
      LOCK();
      iRam0000000146c133c4 = iVar3 + 1;
      UNLOCK();
      if (iVar4 <= (int)(iVar3 + 1U)) {
        return;
      }
      plVar2 = *(longlong **)(lRam000000014927fab0 + (ulonglong)(iVar3 + 1U) * 8);
      if ((plVar2 != (longlong *)0x0) &&
         (cVar5 = (**(code **)(*plVar2 + 0x40))(plVar2), cVar5 != '\0')) {
        FUN_143b77570((int)plVar2[8]);
      }
      iVar3 = iRam0000000146c133c4;
      iVar1 = *(int *)(_DAT_14aad3cd0 + 0x38);
    }
  }
  else if ((iVar1 < 0x32) && (iRam000000014927f8a0 < 6)) {
    while( true ) {
      LOCK();
      iVar1 = iRam0000000146c133c4 + 1;
      UNLOCK();
      uVar6 = iRam0000000146c133c4 + 1;
      iRam0000000146c133c4 = iVar1;
      if (iVar4 <= (int)uVar6) break;
      plVar2 = *(longlong **)(lRam000000014927fab0 + (ulonglong)uVar6 * 8);
      if ((plVar2 != (longlong *)0x0) &&
         (cVar5 = (**(code **)(*plVar2 + 0x40))(plVar2), cVar5 != '\0')) {
        FUN_143b77570((int)plVar2[8]);
      }
      if (0x31 < *(int *)(_DAT_14aad3cd0 + 0x38)) {
        return;
      }
      if (5 < iRam000000014927f8a0) {
        return;
      }
    }
  }
  return;
}

