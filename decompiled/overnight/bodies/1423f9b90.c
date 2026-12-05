/* 1423f9b90 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140951a75) */

void thunk_FUN_1424027b0(void)

{
  byte *pbVar1;
  ushort *puVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  FUN_1410e06e0(0);
  FUN_1410e06e0(1);
  FUN_1410e06e0(2);
  FUN_1410e06e0(3);
  FUN_1410e06e0(4);
  FUN_1410e06e0(5);
  FUN_1410e06e0(6);
  FUN_1410e06e0(7);
  lVar8 = FUN_144da31b0(0x14aa4cbd4);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4cc34);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4cc94);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4ccf4);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4cd54);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4cdb4);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4ce14);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4ce74);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4ced4);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4cf34);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4cf94);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4cff4);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4d054);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4d0b4);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4d114);
  if (lVar8 != 0) {
    FUN_1409519a0(lVar8,1,0x7585d45d);
  }
  lVar8 = FUN_144da31b0(0x14aa4d174);
  if (lVar8 == 0) {
    return;
  }
  (**(code **)(lRam0000000146cee318 + 0x18))(0x146cee318,lVar8);
  lVar6 = lRam000000014ab73aa0;
  iVar5 = iRam000000014ab73a8c;
  uVar7 = (ulonglong)((uint)*(ushort *)(lVar8 + 0xd4) * iRam000000014ab73a8c);
  lVar4 = *(longlong *)(lRam000000014ab73aa0 + 0x8ac0 + (ulonglong)*(byte *)(lVar8 + 0x7e) * 0x8ad0)
  ;
  bVar3 = *(byte *)(lVar4 + 0x63a + uVar7);
  *(byte *)(lVar4 + 0x63a + uVar7) = bVar3 & 0xf7 | (bVar3 >> 3 & 1) << 3;
  pbVar1 = (byte *)(*(longlong *)(lVar6 + 0x8ac0 + (ulonglong)*(byte *)(lVar8 + 0x7e) * 0x8ad0) +
                    0x63a + (ulonglong)((uint)*(ushort *)(lVar8 + 0xd4) * iVar5));
  *pbVar1 = *pbVar1 | 4;
  FUN_1405f2360(lVar8);
  lVar8 = (ulonglong)(iVar5 * (uint)*(ushort *)(lVar8 + 0xd4)) +
          *(longlong *)(lVar6 + 0x8ac0 + (ulonglong)*(byte *)(lVar8 + 0x7e) * 0x8ad0);
  puVar2 = (ushort *)(lVar8 + 0x3d6 + (ulonglong)uRam000000014764e82c * 0xa0);
  *puVar2 = *puVar2 | 2;
  *(undefined4 *)(lVar8 + 0x5e0) = 0x7585d45d;
  return;
}

