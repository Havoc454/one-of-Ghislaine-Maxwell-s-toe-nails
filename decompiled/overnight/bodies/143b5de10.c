/* 143b5de10 | Ghidra decompilation */

undefined8 FUN_143b5de10(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  uint *puVar9;
  undefined8 uVar10;
  undefined8 in_RAX;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  
  lVar2 = *param_1;
  if (lVar2 == 0) {
    return in_RAX;
  }
  uVar12 = *(undefined4 *)(lVar2 + 0x9c);
  cVar4 = JumpTo_144ed25e0_144ed25d0(uVar12);
  if ((cVar4 != '\0') && (lVar7 = FUN_144eb3780(uVar12), lVar7 != 0)) {
    for (uVar13 = 0; uVar11 = FUN_144db6280(*(undefined8 *)(lVar7 + 8)), uVar13 < uVar11;
        uVar13 = uVar13 + 1) {
      lVar8 = FUN_144db6390(lVar7 + 0x40);
      if (lVar8 != 0) {
        FUN_140cde330(lVar8);
      }
    }
    uVar12 = *(undefined4 *)(lVar2 + 0x9c);
  }
  lVar7 = FUN_144dd7540(uVar12);
  if (lVar7 != 0) {
    uVar13 = *(uint *)(lVar2 + 0xb4) & 0x3e;
    lVar8 = FUN_144e591d0(uVar12);
    if ((uVar13 == 0x34) || ((lVar8 != 0 && ((*(byte *)(lVar8 + 0x10) & 8) != 0)))) {
      plVar1 = *(longlong **)(lVar7 + 0x898);
      if (plVar1 == (longlong *)0x0 || (*(byte *)(lVar7 + 0x10) & 0x20) == 0) {
        if ((((uVar13 == 0x34) && (plVar1 != (longlong *)0x0)) &&
            (cVar4 = (**(code **)(*plVar1 + 0x1f0))(plVar1), cVar4 != '\0')) &&
           (lVar8 = FUN_144f855e0(*(undefined4 *)((longlong)plVar1 + 0x9c)), lVar8 != 0)) {
          FUN_140acef10(lVar8);
        }
      }
      else if ((*(byte *)(lVar7 + 0x15) & 0x20) != 0) {
        cVar4 = FUN_1452d20d0(plVar1);
        if (cVar4 == '\0') {
          lVar8 = FUN_144fe39f0(*(undefined4 *)((longlong)plVar1 + 0x9c));
          if (lVar8 != 0) {
            FUN_143d676b0(lVar8);
          }
        }
        else {
          FUN_1409ea7e0(plVar1);
        }
      }
    }
    lVar8 = *(longlong *)(lVar7 + 0x8e8);
    if (lVar8 != 0 && (*(byte *)(lVar7 + 0x11) & 8) != 0) {
      FUN_140cde330(lVar8);
      lVar7 = FUN_144eb3780(*(undefined4 *)(lVar8 + 0x9c));
      if ((lVar7 != 0) && (iVar5 = FUN_144db6280(*(undefined8 *)(lVar7 + 8)), iVar5 != 0)) {
        iVar14 = 0;
        do {
          lVar8 = FUN_144db6390(lVar7 + 0x40,iVar14);
          if (lVar8 != lVar2 && lVar8 != 0) {
            FUN_140cde330(lVar8);
          }
          iVar14 = iVar14 + 1;
        } while (iVar5 != iVar14);
      }
    }
    FUN_140cde400(lVar2);
  }
  lVar7 = FUN_144e59150(*(undefined4 *)(lVar2 + 0x9c));
  if ((*(byte *)(lVar7 + 0x14) & 1) == 0) {
    puVar9 = (uint *)(lVar7 + 0x14);
    LOCK();
    uVar13 = *puVar9;
    *puVar9 = *puVar9 | 2;
    lVar7 = lRam000000014a4a03f8;
    UNLOCK();
    if ((uVar13 >> 1 & 1) == 0) {
      uVar13 = uRam000000014a4a0400;
      do {
        uVar11 = (uVar13 + 1) % uRam000000014a4a03f0;
        LOCK();
        if (uVar13 == uRam000000014a4a0400) {
          uVar6 = uVar13;
          uRam000000014a4a0400 = uVar11;
        }
        else {
          uVar6 = uRam000000014a4a0400;
        }
        UNLOCK();
        bVar15 = uVar13 != uVar6;
        uVar13 = uVar6;
      } while (bVar15);
      if (lRam000000014a4a03f8 == 0) {
        pcVar3 = (code *)swi(3);
        uVar10 = (*pcVar3)();
        return uVar10;
      }
      uVar11 = uVar11 - 1;
      uVar13 = uRam000000014a4a03f0 - 1;
      if (uVar11 < uRam000000014a4a03f0 - 1) {
        uVar13 = uVar11;
      }
      plVar1 = *(longlong **)((ulonglong)*(byte *)(lVar2 + 0x30) * 8 + 0x14abbe7c0);
      uVar11 = (uint)((ulonglong)(lVar2 - *plVar1) / (ulonglong)*(uint *)(plVar1 + 1)) & 0x1ffff;
      *(uint *)(lRam000000014a4a03f8 + (ulonglong)uVar13 * 8) =
           (*(byte *)(lVar2 + 0x30) & 0x1f) << 0x11 | uVar11 |
           (*(uint *)(plVar1[5] + (ulonglong)uVar11 * 4) & 0x7fe0000) << 5;
      *(undefined4 *)(lVar7 + 4 + (ulonglong)uVar13 * 8) = 0;
      return CONCAT71((uint7)(uint3)(uVar11 >> 8),1);
    }
  }
  return 0;
}

