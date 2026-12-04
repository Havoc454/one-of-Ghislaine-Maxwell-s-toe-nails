/* 1425158a0 | Ghidra decompilation */

void FUN_1425158a0(ushort *param_1)

{
  uint *puVar1;
  ushort uVar2;
  byte bVar3;
  longlong lVar4;
  
  uVar2 = *param_1;
  lVar4 = (ulonglong)(uVar2 >> 5) * 4;
  LOCK();
  puVar1 = (uint *)(lRam00000001493f35f8 + lVar4);
  *puVar1 = *puVar1 | 1 << (uVar2 & 0x1f);
  UNLOCK();
  FUN_144e98dd0(0x1493f35e8,uVar2,2);
  bVar3 = (byte)uVar2 & 0x1f;
  LOCK();
  puVar1 = (uint *)(lRam00000001493f35f8 + lVar4);
  *puVar1 = *puVar1 & (-2 << bVar3 | 0xfffffffeU >> 0x20 - bVar3);
  UNLOCK();
  return;
}

