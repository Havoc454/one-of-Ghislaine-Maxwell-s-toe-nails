/* 143f57ff0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000144e98e4e) */
/* WARNING: Removing unreachable block (ram,0x000144e98e60) */
/* WARNING: Removing unreachable block (ram,0x000144e98e90) */
/* WARNING: Removing unreachable block (ram,0x000144e98ea2) */
/* WARNING: Removing unreachable block (ram,0x000144e98e95) */
/* WARNING: Removing unreachable block (ram,0x000144e98e73) */
/* WARNING: Removing unreachable block (ram,0x000144e98e7a) */
/* WARNING: Removing unreachable block (ram,0x000144e98e82) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143f57ff0(longlong *param_1)

{
  uint *puVar1;
  ushort uVar2;
  longlong *plVar3;
  longlong *plVar4;
  code *pcVar5;
  byte *pbVar6;
  byte bVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  
  plVar3 = (longlong *)*param_1;
  uVar10 = (ulonglong)(param_1[1] - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1);
  uVar9 = (uint)uVar10;
  puVar1 = (uint *)(plVar3[2] + (ulonglong)(uVar9 >> 5 & 0x7ff) * 4);
  uVar11 = 1 << (uVar9 & 0x1f);
  if ((char)param_1[2] == '\x01') {
    if ((uVar11 & *puVar1) == 0) {
      LOCK();
      plVar4 = plVar3 + 4;
      lVar8 = *plVar4;
      *(int *)plVar4 = (int)*plVar4 + 1;
      UNLOCK();
      if (*(int *)((longlong)plVar3 + 0x24) < (int)lVar8 + 1) {
        LOCK();
        *(int *)(plVar3 + 4) = (int)plVar3[4] + -1;
        UNLOCK();
        return;
      }
      LOCK();
      *puVar1 = *puVar1 | uVar11;
      UNLOCK();
LAB_143f5806d:
      uVar2 = *(ushort *)(plVar3 + 1);
      if ((ulonglong)uVar2 != 0) {
        uVar10 = uVar10 & 0xffffffff;
        uVar12 = 0;
        do {
          plVar4 = *(longlong **)(*plVar3 + uVar12 * 8);
          pcVar5 = *(code **)(*plVar4 + 8);
          if (pcVar5 == FUN_144e98ed0) {
            FUN_144e98ed0(plVar4,uVar10);
          }
          else if (pcVar5 != FUN_145eb5b10) {
            (*pcVar5)(plVar4,uVar10,0);
          }
          uVar12 = uVar12 + 1;
        } while (uVar2 != uVar12);
      }
      return;
    }
  }
  else if ((uVar11 & *puVar1) != 0) {
    LOCK();
    pbVar6 = (byte *)((longlong)puVar1 + ((longlong)(int)(uVar9 & 0x1f) >> 3));
    bVar7 = *pbVar6;
    *pbVar6 = *pbVar6 & ~('\x01' << (uVar9 & 7));
    UNLOCK();
    if ((bVar7 >> (uVar9 & 7) & 1) != 0) {
      LOCK();
      *(int *)(plVar3 + 4) = (int)plVar3[4] + -1;
      UNLOCK();
      goto LAB_143f5806d;
    }
  }
  return;
}

