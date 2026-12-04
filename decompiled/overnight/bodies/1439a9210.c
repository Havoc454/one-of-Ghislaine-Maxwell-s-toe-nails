/* 1439a9210 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144e98e4e) */
/* WARNING: Removing unreachable block (ram,0x000144e98e60) */
/* WARNING: Removing unreachable block (ram,0x000144e98e90) */
/* WARNING: Removing unreachable block (ram,0x000144e98ea2) */
/* WARNING: Removing unreachable block (ram,0x000144e98e95) */
/* WARNING: Removing unreachable block (ram,0x000144e98e73) */
/* WARNING: Removing unreachable block (ram,0x000144e98e7a) */
/* WARNING: Removing unreachable block (ram,0x000144e98e82) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1439a9210(longlong *param_1)

{
  ushort uVar1;
  longlong *plVar2;
  code *pcVar3;
  byte *pbVar4;
  byte bVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  lVar6 = _DAT_14a9b3db0;
  uVar8 = (ulonglong)(*param_1 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1);
  uVar7 = (uint)uVar8;
  uVar9 = (ulonglong)(uVar7 >> 5 & 0x7ff);
  if ((*(uint *)(*(longlong *)(_DAT_14a9b3db0 + 0x8a0) + uVar9 * 4) >> (uVar7 & 0x1f) & 1) != 0) {
    LOCK();
    pbVar4 = (byte *)(*(longlong *)(_DAT_14a9b3db0 + 0x8a0) + uVar9 * 4 +
                     ((longlong)(int)(uVar7 & 0x1f) >> 3));
    bVar5 = *pbVar4;
    *pbVar4 = *pbVar4 & ~('\x01' << (uVar7 & 7));
    UNLOCK();
    if ((bVar5 >> (uVar7 & 7) & 1) != 0) {
      LOCK();
      *(int *)(lVar6 + 0x8b0) = *(int *)(lVar6 + 0x8b0) + -1;
      UNLOCK();
      uVar1 = *(ushort *)(lVar6 + 0x898);
      if ((ulonglong)uVar1 != 0) {
        uVar8 = uVar8 & 0xffffffff;
        uVar9 = 0;
        do {
          plVar2 = *(longlong **)(*(longlong *)(lVar6 + 0x890) + uVar9 * 8);
          pcVar3 = *(code **)(*plVar2 + 8);
          if (pcVar3 == FUN_144e98ed0) {
            FUN_144e98ed0(plVar2,uVar8);
          }
          else if (pcVar3 != FUN_145eb5b10) {
            (*pcVar3)(plVar2,uVar8,0);
          }
          uVar9 = uVar9 + 1;
        } while (uVar1 != uVar9);
      }
      return;
    }
  }
  return;
}

