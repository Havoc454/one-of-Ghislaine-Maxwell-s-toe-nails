/* 1439a9280 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144e98e4e) */
/* WARNING: Removing unreachable block (ram,0x000144e98e60) */
/* WARNING: Removing unreachable block (ram,0x000144e98e90) */
/* WARNING: Removing unreachable block (ram,0x000144e98ea2) */
/* WARNING: Removing unreachable block (ram,0x000144e98e95) */
/* WARNING: Removing unreachable block (ram,0x000144e98e73) */
/* WARNING: Removing unreachable block (ram,0x000144e98e7a) */
/* WARNING: Removing unreachable block (ram,0x000144e98e82) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1439a9280(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  ushort uVar5;
  code *pcVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  lVar7 = _DAT_14a9b3db0;
  uVar9 = (ulonglong)(*param_1 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1);
  plVar1 = (longlong *)(_DAT_14a9b3db0 + 0x8a0);
  uVar8 = (uint)uVar9;
  uVar10 = (ulonglong)(uVar8 >> 5 & 0x7ff);
  if ((*(uint *)(*plVar1 + uVar10 * 4) >> (uVar8 & 0x1f) & 1) != 0) {
    return;
  }
  LOCK();
  piVar2 = (int *)(_DAT_14a9b3db0 + 0x8b0);
  iVar4 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  if (*(int *)(lVar7 + 0x8b4) < iVar4 + 1) {
    LOCK();
    *(int *)(lVar7 + 0x8b0) = *(int *)(lVar7 + 0x8b0) + -1;
    UNLOCK();
    return;
  }
  LOCK();
  puVar3 = (uint *)(*plVar1 + uVar10 * 4);
  *puVar3 = *puVar3 | 1 << (uVar8 & 0x1f);
  UNLOCK();
  uVar5 = *(ushort *)(lVar7 + 0x898);
  if ((ulonglong)uVar5 != 0) {
    uVar9 = uVar9 & 0xffffffff;
    uVar10 = 0;
    do {
      plVar1 = *(longlong **)(*(longlong *)(lVar7 + 0x890) + uVar10 * 8);
      pcVar6 = *(code **)(*plVar1 + 8);
      if (pcVar6 == FUN_144e98ed0) {
        FUN_144e98ed0(plVar1,uVar9);
      }
      else if (pcVar6 != FUN_145eb5b10) {
        (*pcVar6)(plVar1,uVar9,0);
      }
      uVar10 = uVar10 + 1;
    } while (uVar5 != uVar10);
  }
  return;
}

