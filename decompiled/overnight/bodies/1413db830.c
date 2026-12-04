/* 1413db830 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1413db830(longlong param_1,longlong param_2)

{
  uint *puVar1;
  longlong *plVar2;
  longlong lVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  if (((*(int *)(param_1 + 4) < 0x32) ||
      (plVar2 = *(longlong **)(*(longlong *)(param_1 + 8) + 0x188), plVar2 == (longlong *)0x0)) ||
     (plVar2[2] == 0)) {
    return;
  }
  uVar7 = (ulonglong)(param_2 - *_DAT_1499ab280) / (ulonglong)*(uint *)(_DAT_1499ab280 + 1);
  uVar8 = uVar7 & 0xffffffff;
  uVar6 = (uint)uVar7;
  if ((short)plVar2[1] != 0) {
    uVar9 = 0;
    uVar7 = (ulonglong)((uVar6 & 0xffff) >> 5);
    do {
      lVar3 = *(longlong *)(*plVar2 + uVar9 * 8);
      if ((*(uint *)(*(longlong *)(lVar3 + 0x10) + uVar7 * 4) & 1 << (uVar6 & 0x1f)) != 0) {
        LOCK();
        pbVar5 = (byte *)(*(longlong *)(lVar3 + 0x10) + uVar7 * 4 +
                         ((longlong)(int)(uVar6 & 0x1f) >> 3));
        bVar4 = *pbVar5;
        *pbVar5 = *pbVar5 & ~('\x01' << (uVar6 & 7));
        UNLOCK();
        if ((bVar4 >> (uVar6 & 7) & 1) != 0) {
          LOCK();
          *(int *)(lVar3 + 0x20) = *(int *)(lVar3 + 0x20) + -1;
          UNLOCK();
          FUN_144e98dd0(lVar3,uVar8,0);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ushort *)(plVar2 + 1));
  }
  lVar3 = plVar2[2];
  if (lVar3 != 0) {
    uVar7 = (ulonglong)(((uVar6 & 0xffff) >> 5) << 2);
    LOCK();
    puVar1 = (uint *)(*(longlong *)(lVar3 + 0x10) + uVar7);
    *puVar1 = *puVar1 | 1 << (uVar6 & 0x1f);
    UNLOCK();
    FUN_144e98dd0(lVar3,uVar8,2);
    bVar4 = (byte)uVar8 & 0x1f;
    LOCK();
    puVar1 = (uint *)(*(longlong *)(lVar3 + 0x10) + uVar7);
    *puVar1 = *puVar1 & (-2 << bVar4 | 0xfffffffeU >> 0x20 - bVar4);
    UNLOCK();
  }
  return;
}

