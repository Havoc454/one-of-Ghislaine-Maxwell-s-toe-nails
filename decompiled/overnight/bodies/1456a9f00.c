/* 1456a9f00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1456a9f00(longlong param_1,longlong param_2)

{
  uint *puVar1;
  longlong lVar2;
  longlong *plVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  if (((*(int *)(param_1 + 4) < 0x6c) ||
      (plVar3 = *(longlong **)(*(longlong *)(param_1 + 8) + 0x358), plVar3 == (longlong *)0x0)) ||
     (plVar3[2] == 0)) {
    return;
  }
  uVar7 = (ulonglong)(param_2 - *_DAT_1499ab088) / (ulonglong)*(uint *)(_DAT_1499ab088 + 1);
  uVar6 = (uint)uVar7;
  if ((short)plVar3[1] != 0) {
    uVar9 = 0;
    uVar8 = (ulonglong)((uVar6 & 0xffff) >> 5);
    do {
      lVar2 = *(longlong *)(*plVar3 + uVar9 * 8);
      if ((*(uint *)(*(longlong *)(lVar2 + 0x10) + uVar8 * 4) & 1 << (uVar6 & 0x1f)) != 0) {
        LOCK();
        pbVar5 = (byte *)(*(longlong *)(lVar2 + 0x10) + uVar8 * 4 +
                         ((longlong)(int)(uVar6 & 0x1f) >> 3));
        bVar4 = *pbVar5;
        *pbVar5 = *pbVar5 & ~('\x01' << (uVar6 & 7));
        UNLOCK();
        if ((bVar4 >> (uVar6 & 7) & 1) != 0) {
          LOCK();
          *(int *)(lVar2 + 0x20) = *(int *)(lVar2 + 0x20) + -1;
          UNLOCK();
          FUN_144e98dd0(lVar2,uVar7 & 0xffffffff,0);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(ushort *)(plVar3 + 1));
  }
  lVar2 = plVar3[2];
  if (lVar2 != 0) {
    uVar8 = (ulonglong)(((uVar6 & 0xffff) >> 5) << 2);
    LOCK();
    puVar1 = (uint *)(*(longlong *)(lVar2 + 0x10) + uVar8);
    *puVar1 = *puVar1 | 1 << (uVar6 & 0x1f);
    UNLOCK();
    FUN_144e98dd0(lVar2,uVar7 & 0xffffffff,2);
    bVar4 = (byte)uVar7 & 0x1f;
    LOCK();
    puVar1 = (uint *)(*(longlong *)(lVar2 + 0x10) + uVar8);
    *puVar1 = *puVar1 & (-2 << bVar4 | 0xfffffffeU >> 0x20 - bVar4);
    UNLOCK();
  }
  return;
}

