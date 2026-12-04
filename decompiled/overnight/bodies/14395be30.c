/* 14395be30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * thunk_FUN_1404b4ee0(void)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  bool bVar4;
  longlong *plVar5;
  uint uVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong *plVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  
  FUN_1404b4f20(_DAT_14a9b3db0 + 0x808);
  plVar7 = (longlong *)FUN_1404b5020(_DAT_14a9b3db0 + 0x838);
  plVar5 = _DAT_14abbe2e8;
  plVar10 = (longlong *)(_DAT_14a9b3db0 + 0x7d8);
  uVar1 = *(ushort *)(_DAT_14a9b3db0 + 0x7e0);
  LOCK();
  uVar11 = uRam0000000149090788 + 8;
  UNLOCK();
  bVar4 = (int)uRam0000000149090788 < (int)(uint)uVar1;
  uVar13 = uRam0000000149090788;
  uRam0000000149090788 = uVar11;
  if (bVar4) {
    do {
      uVar12 = (uint)uVar1;
      uVar11 = uVar13 + 8;
      if ((int)uVar12 <= (int)(uVar13 + 8)) {
        uVar11 = uVar12;
      }
      if (uVar13 < uVar11) {
        do {
          uVar2 = *(ushort *)(*plVar10 + (ulonglong)(uVar13 & 0xffff) * 2);
          uVar6 = ~*(uint *)(plVar5[5] + (ulonglong)uVar2 * 4) & *(uint *)(plVar5 + 6);
          plVar7 = (longlong *)(ulonglong)uVar6;
          if ((uVar6 == 0) && (lVar3 = *plVar5, lVar3 != 0)) {
            uVar14 = (ulonglong)((uint)uVar2 * (int)plVar5[1]);
            plVar8 = (longlong *)FUN_1450bb780(*(undefined4 *)(lVar3 + 0x9c + uVar14));
            plVar7 = plVar8;
            if (((plVar8 != (longlong *)0x0) &&
                ((((*(byte *)(lVar3 + 0x37 + uVar14) & 1) == 0 &&
                  ((*(byte *)(lVar3 + 0xe8 + uVar14) & 1) == 0)) &&
                 (plVar7 = (longlong *)(**(code **)(*plVar8 + 0x28))(plVar8), (char)plVar7 != '\0'))
                )) && ((*(byte *)((longlong)plVar8 + 0x204) & 4) == 0)) {
              uVar9 = FUN_1450bb780(*(undefined4 *)(lVar3 + 0x9c + uVar14));
              plVar7 = (longlong *)FUN_144ecd210(uVar9);
            }
          }
          uVar13 = uVar13 + 1;
        } while (uVar11 != uVar13);
      }
      LOCK();
      uVar11 = uRam0000000149090788 + 8;
      UNLOCK();
      bVar4 = (int)uRam0000000149090788 < (int)uVar12;
      uVar13 = uRam0000000149090788;
      uRam0000000149090788 = uVar11;
    } while (bVar4);
  }
  return plVar7;
}

