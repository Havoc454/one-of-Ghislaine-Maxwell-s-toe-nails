/* 1421e5570 | Ghidra decompilation */

void thunk_FUN_140f118e0(void)

{
  uint uVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  bool bVar7;
  
  LOCK();
  UNLOCK();
  uVar1 = uRam0000000148968020 + 1;
  if (uRam0000000148968020 < uRam0000000148968004) {
    lVar5 = lRam0000000148968008;
    uVar4 = uRam0000000148968020;
    uVar3 = uRam0000000148968004;
    uRam0000000148968020 = uRam0000000148968020 + 1;
    do {
      uVar1 = *(uint *)(lVar5 + (ulonglong)uVar4 * 4);
      uVar6 = (ulonglong)uVar1 & 0x1ffff;
      if ((((uVar6 != 0x1ffff) &&
           (plVar2 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
           plVar2 != (longlong *)0x0)) &&
          (uVar4 = *(uint *)(plVar2[5] + uVar6 * 4), (uVar4 >> 0x11 & 0x3ff) == uVar1 >> 0x16)) &&
         (((uVar4 & *(uint *)(plVar2 + 6)) == *(uint *)(plVar2 + 6) && (*plVar2 != 0)))) {
        FUN_140f119a0(*plVar2 + (ulonglong)(uint)((int)uVar6 * (int)plVar2[1]),1);
        lVar5 = lRam0000000148968008;
        uVar3 = uRam0000000148968004;
      }
      LOCK();
      UNLOCK();
      bVar7 = uRam0000000148968020 < uVar3;
      uVar4 = uRam0000000148968020;
      uVar1 = uRam0000000148968020 + 1;
      uRam0000000148968020 = uRam0000000148968020 + 1;
    } while (bVar7);
  }
  uRam0000000148968020 = uVar1;
  return;
}

