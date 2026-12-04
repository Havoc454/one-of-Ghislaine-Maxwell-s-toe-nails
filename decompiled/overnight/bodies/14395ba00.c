/* 14395ba00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14395ba00(void)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  bool bVar4;
  longlong *plVar5;
  char cVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong *plVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined1 auStack_44 [4];
  
  plVar5 = _DAT_14abbe8c8;
  plVar9 = (longlong *)(_DAT_14a9b3db0 + 0x838);
  uVar1 = *(ushort *)(_DAT_14a9b3db0 + 0x840);
  LOCK();
  uVar11 = uRam0000000149090784 + 8;
  UNLOCK();
  bVar4 = (int)uRam0000000149090784 < (int)(uint)uVar1;
  uVar13 = uRam0000000149090784;
  uRam0000000149090784 = uVar11;
  if (bVar4) {
    do {
      uVar10 = (uint)uVar1;
      uVar11 = uVar13 + 8;
      if ((int)uVar10 <= (int)(uVar13 + 8)) {
        uVar11 = uVar10;
      }
      if (uVar13 < uVar11) {
        do {
          uVar2 = *(ushort *)(*plVar9 + (ulonglong)(uVar13 & 0xffff) * 2);
          if (((((~*(uint *)(plVar5[5] + (ulonglong)uVar2 * 4) & *(uint *)(plVar5 + 6)) == 0) &&
               (lVar3 = *plVar5, lVar3 != 0)) &&
              (uVar12 = (ulonglong)((uint)uVar2 * (int)plVar5[1]),
              (*(ushort *)(lVar3 + 0x36 + uVar12) & 0x102) == 0)) &&
             ((*(byte *)(lVar3 + 0xe8 + uVar12) & 1) == 0)) {
            plVar7 = (longlong *)FUN_1450bb780(*(undefined4 *)(lVar3 + 0x9c + uVar12));
            cVar6 = (**(code **)(*plVar7 + 0x28))(plVar7);
            if ((cVar6 != '\0') &&
               (cVar6 = (**(code **)(*plVar7 + 0x30))(plVar7,auStack_44), cVar6 != '\0')) {
              uVar8 = FUN_1450bb780(*(undefined4 *)(lVar3 + 0x9c + uVar12));
              FUN_143966c60(uVar8);
            }
          }
          uVar13 = uVar13 + 1;
        } while (uVar11 != uVar13);
      }
      LOCK();
      uVar11 = uRam0000000149090784 + 8;
      UNLOCK();
      bVar4 = (int)uRam0000000149090784 < (int)uVar10;
      uVar13 = uRam0000000149090784;
      uRam0000000149090784 = uVar11;
    } while (bVar4);
  }
  return;
}

