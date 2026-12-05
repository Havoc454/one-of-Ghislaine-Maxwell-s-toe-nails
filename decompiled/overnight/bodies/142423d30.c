/* 142423d30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_142420350(uint param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  char cVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  undefined1 auStack_c0 [128];
  
  if ((int)param_1 < 0) {
    return;
  }
  lVar7 = FUN_144ddb100(6);
  AcquireRecursiveGameLock(&DAT_149e68a20);
  plVar4 = plRam0000000149e582d0;
  lVar7 = (ulonglong)param_1 * 0xf8 + *(longlong *)(lVar7 + 0x58);
  uVar10 = *(uint *)((longlong)plRam0000000149e582d0 + 0xc);
  if (uVar10 != 0) {
    lVar11 = plRam0000000149e582d0[5];
    uVar1 = *(uint *)(plRam0000000149e582d0 + 6);
    do {
      uVar10 = uVar10 - 1;
      lVar2 = *plVar4;
      if (lVar2 != 0 && (~*(uint *)(lVar11 + (ulonglong)(uVar10 & 0x1ffff) * 4) & uVar1) == 0) {
        uVar9 = (ulonglong)((uVar10 & 0x1ffff) * (int)plVar4[1]);
        uVar3 = *(undefined8 *)(lVar2 + 0x20 + uVar9);
        cVar5 = FUN_142420330(uVar3,*(undefined8 *)(lVar7 + 0x10),*(undefined4 *)(lVar7 + 0x18));
        if (cVar5 != '\0') {
          *(undefined1 *)(lVar2 + 0x33d + uVar9) = 1;
          uVar6 = FUN_144f87a90(uVar3);
          *(undefined4 *)(lVar2 + 0x2f8 + uVar9) = uVar6;
        }
      }
    } while (uVar10 != 0);
  }
  plVar4 = plRam0000000149e58318;
  uVar10 = *(uint *)((longlong)plRam0000000149e58318 + 0xc);
  if (uVar10 != 0) {
    lVar11 = plRam0000000149e58318[5];
    uVar1 = *(uint *)(plRam0000000149e58318 + 6);
    do {
      uVar10 = uVar10 - 1;
      lVar2 = *plVar4;
      if (lVar2 != 0 && (~*(uint *)(lVar11 + (ulonglong)(uVar10 & 0x1ffff) * 4) & uVar1) == 0) {
        uVar9 = (ulonglong)((uVar10 & 0x1ffff) * (int)plVar4[1]);
        uVar3 = *(undefined8 *)(lVar2 + 8 + uVar9);
        cVar5 = FUN_142420330(uVar3,*(undefined8 *)(lVar7 + 0x10),*(undefined4 *)(lVar7 + 0x18));
        if (cVar5 != '\0') {
          uVar6 = FUN_144f87a90(uVar3);
          *(undefined4 *)(lVar2 + 0x9c + uVar9) = uVar6;
        }
      }
    } while (uVar10 != 0);
  }
  plVar4 = plRam0000000149e58320;
  uVar10 = *(uint *)((longlong)plRam0000000149e58320 + 0xc);
  while (uVar10 != 0) {
    uVar10 = uVar10 - 1;
    if (*plVar4 != 0 &&
        (~*(uint *)(plVar4[5] + (ulonglong)(uVar10 & 0x1ffff) * 4) & *(uint *)(plVar4 + 6)) == 0) {
      lVar11 = *plVar4 + (ulonglong)((uVar10 & 0x1ffff) * (int)plVar4[1]);
      cVar5 = FUN_142420330(*(undefined8 *)(lVar11 + 0x370),*(undefined8 *)(lVar7 + 0x10),
                            *(undefined4 *)(lVar7 + 0x18));
      if (cVar5 != '\0') {
        FUN_1414ea9b0(lVar11,0);
      }
    }
  }
  _DAT_149e68a30 = _DAT_149e68a30 + -1;
  uVar9 = _DAT_149e68a20;
  if (_DAT_149e68a30 == 0) {
    do {
      uVar8 = uVar9;
      LOCK();
      if (uVar8 == _DAT_149e68a20) {
        uVar9 = uVar8;
        _DAT_149e68a20 = (ulonglong)((int)uVar8 - 1) | 0xffffffff00000000;
      }
      else {
        uVar9 = _DAT_149e68a20;
      }
      UNLOCK();
    } while (uVar8 != uVar9);
    if ((uVar8 & 0xfffffffe) != 0) {
      _DAT_149e68a30 = 0;
      lVar7 = _DAT_149e68a28;
      while( true ) {
        while (lVar7 < 0) {
          cVar5 = FUN_1400062d0(&DAT_149e68a28,1,auStack_c0 + 0xa0);
          if (cVar5 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar7 == _DAT_149e68a28) {
          lVar11 = lVar7;
          _DAT_149e68a28 = lVar7 + 0x100000000;
        }
        else {
          lVar11 = _DAT_149e68a28;
        }
        UNLOCK();
        if (lVar7 == lVar11) break;
        lVar7 = lVar11;
      }
      return;
    }
  }
  return;
}

