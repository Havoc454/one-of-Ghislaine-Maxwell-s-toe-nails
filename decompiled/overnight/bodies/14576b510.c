/* 14576b510 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14576b510(longlong param_1,longlong param_2)

{
  uint *puVar1;
  longlong *plVar2;
  longlong lVar3;
  byte bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  if (((*(int *)(param_1 + 4) < 0x97) ||
      (plVar2 = *(longlong **)(*(longlong *)(param_1 + 8) + 0x4b0), plVar2 == (longlong *)0x0)) ||
     (plVar2[2] == 0)) {
    return;
  }
  uVar5 = (ulonglong)(param_2 - *_DAT_1499aaff8) / (ulonglong)*(uint *)(_DAT_1499aaff8 + 1);
  uVar6 = uVar5 & 0xffffffff;
  if ((short)plVar2[1] != 0) {
    uVar7 = 0;
    do {
      FUN_14558bf40(*(undefined8 *)(*plVar2 + uVar7 * 8),uVar6);
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(ushort *)(plVar2 + 1));
  }
  lVar3 = plVar2[2];
  if (lVar3 != 0) {
    uVar7 = (ulonglong)(uint)((int)((uVar5 & 0xffff) >> 5) << 2);
    LOCK();
    puVar1 = (uint *)(*(longlong *)(lVar3 + 0x10) + uVar7);
    *puVar1 = *puVar1 | 1 << ((uint)uVar5 & 0x1f);
    UNLOCK();
    FUN_144e98dd0(lVar3,uVar6,2);
    bVar4 = (byte)uVar6 & 0x1f;
    LOCK();
    puVar1 = (uint *)(*(longlong *)(lVar3 + 0x10) + uVar7);
    *puVar1 = *puVar1 & (-2 << bVar4 | 0xfffffffeU >> 0x20 - bVar4);
    UNLOCK();
  }
  return;
}

