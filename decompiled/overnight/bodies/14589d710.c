/* 14589d710 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14589d710(longlong param_1,longlong param_2)

{
  uint *puVar1;
  longlong lVar2;
  longlong *plVar3;
  byte bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  if (((*(int *)(param_1 + 4) < 0xb5) ||
      (plVar3 = *(longlong **)(*(longlong *)(param_1 + 8) + 0x5a0), plVar3 == (longlong *)0x0)) ||
     (plVar3[2] == 0)) {
    return;
  }
  uVar5 = (ulonglong)(param_2 - *_DAT_1499fed00) / (ulonglong)*(uint *)(_DAT_1499fed00 + 1);
  if ((short)plVar3[1] != 0) {
    uVar6 = 0;
    do {
      FUN_14558bf40(*(undefined8 *)(*plVar3 + uVar6 * 8),uVar5 & 0xffffffff);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)(plVar3 + 1));
  }
  lVar2 = plVar3[2];
  if (lVar2 != 0) {
    uVar6 = (ulonglong)(uint)((int)((uVar5 & 0xffff) >> 5) << 2);
    LOCK();
    puVar1 = (uint *)(*(longlong *)(lVar2 + 0x10) + uVar6);
    *puVar1 = *puVar1 | 1 << ((uint)uVar5 & 0x1f);
    UNLOCK();
    FUN_144e98dd0(lVar2,uVar5 & 0xffffffff,2);
    bVar4 = (byte)uVar5 & 0x1f;
    LOCK();
    puVar1 = (uint *)(*(longlong *)(lVar2 + 0x10) + uVar6);
    *puVar1 = *puVar1 & (-2 << bVar4 | 0xfffffffeU >> 0x20 - bVar4);
    UNLOCK();
  }
  return;
}

