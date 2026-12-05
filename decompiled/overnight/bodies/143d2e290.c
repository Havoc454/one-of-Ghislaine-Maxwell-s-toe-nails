/* 143d2e290 | Ghidra decompilation */

void FUN_143d2e290(longlong *param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  longlong lVar5;
  char cVar6;
  short sVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  uint uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  lVar5 = *param_1;
  if (cRam000000014a1519f1 == '\x01') {
    uVar12 = *(undefined4 *)(lVar5 + 0x9c);
    cVar6 = FUN_145044990(uVar12);
    if (((cVar6 == '\0') && (lVar8 = FUN_1408a1820(uVar12), lVar8 != 0)) &&
       (lVar9 = FUN_143d2e150(*(undefined4 *)(lVar8 + 0x40)), lVar9 != 0)) {
      *(byte *)(lVar8 + 0x11) = *(byte *)(lVar8 + 0x11) | 0x40;
      lVar10 = (ulonglong)uRam000000014a15abf4 * 2;
      sVar7 = (short)((ulonglong)(lVar9 - *plRam000000014a04ec10) /
                     (ulonglong)*(uint *)(plRam000000014a04ec10 + 1));
      if ((ulonglong)uRam000000014a15abf4 != 0) {
        lVar13 = 0;
        do {
          if (*(short *)(lVar13 + 0x14a15abf8) == sVar7) {
            return;
          }
          lVar13 = lVar13 + 2;
        } while (lVar10 != lVar13);
      }
      uRam000000014a15abf4 = uRam000000014a15abf4 + 1;
      *(short *)(lVar10 + 0x14a15abf8) = sVar7;
      FUN_1416fe190(lVar8,0x14a04ec09);
      FUN_141ab4eb0(lVar8);
      FUN_141ab4bf0(lVar9,lVar5,0,0);
      uVar12 = *(undefined4 *)(lVar5 + 0x9c);
      lVar10 = FUN_144e4f2a0(uVar12);
      if (lVar10 != 0) {
        uVar4 = *(undefined4 *)(lVar10 + 0x9c);
        cVar6 = FUN_145044990(uVar4);
        lVar8 = lVar10;
        if (cVar6 == '\0') {
          uVar11 = FUN_1408a1820(uVar4);
          FUN_1416fe190(uVar11,0xf);
          FUN_141ab4eb0(uVar11);
          FUN_141ab4bf0(lVar9,lVar10,0,0);
          uVar12 = *(undefined4 *)(lVar5 + 0x9c);
        }
      }
      lVar10 = FUN_144db7a10(uVar12);
      if (lVar10 != 0) {
        FUN_1401e38c0(lVar10,&uStack_48,*(undefined4 *)(lVar9 + 0xc84),1,0);
        bVar3 = *(byte *)(lVar5 + 0x30);
        cVar6 = FUN_144dd12a0(CONCAT71((int7)((ulonglong)lVar8 >> 8),bVar3) & 0xffffffff,
                              *(undefined4 *)(lVar5 + 0x9c),&uStack_4c);
        if (cVar6 != '\0') {
          lVar5 = *(longlong *)((ulonglong)bVar3 * 8 + 0x14a951468);
          bVar3 = (byte)uStack_4c & 0x1f;
          LOCK();
          puVar1 = (uint *)(*(longlong *)(lVar5 + 0x10) + (ulonglong)(uStack_4c >> 5) * 4);
          *puVar1 = *puVar1 & (-2 << bVar3 | 0xfffffffeU >> 0x20 - bVar3);
          UNLOCK();
          puVar2 = (undefined8 *)(*(longlong *)(lVar5 + 8) + (ulonglong)uStack_4c * 0x10);
          *puVar2 = uStack_48;
          puVar2[1] = uStack_40;
        }
      }
    }
  }
  return;
}

