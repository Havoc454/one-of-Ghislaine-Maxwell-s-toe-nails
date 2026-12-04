/* 142cfe7d0 | Ghidra decompilation */

void FUN_142cfe7d0(ushort *param_1)

{
  uint *puVar1;
  ushort uVar2;
  undefined8 *puVar3;
  byte bVar4;
  char cVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 unaff_RBX;
  
  uVar2 = *param_1;
  puVar3 = *(undefined8 **)(param_1 + 4);
  if (puVar3 != (undefined8 *)0x0) {
    uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),*(undefined1 *)((longlong)puVar3 + 0x3c));
    cVar5 = FUN_1404e3730(uVar6 & 0xffffffff);
    if (cVar5 != '\0') {
      cVar5 = FUN_140005970(uVar6 & 0xffffffff);
      if (cVar5 == '\0') {
        lVar7 = (ulonglong)(uVar2 >> 5) * 4;
        LOCK();
        puVar1 = (uint *)(lRam0000000149975a28 + lVar7);
        *puVar1 = *puVar1 | 1 << (uVar2 & 0x1f);
        UNLOCK();
        FUN_144e98dd0(0x149975a18,(uint)uVar2,2);
        bVar4 = (byte)uVar2 & 0x1f;
        LOCK();
        puVar1 = (uint *)(lRam0000000149975a28 + lVar7);
        *puVar1 = *puVar1 & (-2 << bVar4 | 0xfffffffeU >> 0x20 - bVar4);
        UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x000141b9b368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)*puVar3)(puVar3,1);
        return;
      }
      *(byte *)((longlong)puVar3 + 0x3c) = *(byte *)((longlong)puVar3 + 0x3c) & 0xfd;
      return;
    }
  }
  return;
}

