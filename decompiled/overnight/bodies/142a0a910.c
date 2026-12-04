/* 142a0a910 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142a0794f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142a0a910(undefined8 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 uStack_3c;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  AcquireRecursiveGameLock(&DAT_149df78b0);
  FUN_1429ee040(uVar1,&uStack_3c,param_2);
  lVar6 = FUN_140ee3110(uVar1,param_2);
  uVar4 = FUN_142a07990(uVar1,uStack_3c,*(undefined4 *)(lVar6 + 0x40),uVar2);
  if (uVar4 < 6) {
    JumpTo_1429f6110_142a07f60(uVar1,param_2);
  }
  else {
    FUN_1429ef5c0(uVar1,param_2,lVar6,0);
  }
  _DAT_149df78c0 = _DAT_149df78c0 + -1;
  uVar8 = _DAT_149df78b0;
  if (_DAT_149df78c0 == 0) {
    do {
      uVar7 = uVar8;
      LOCK();
      if (uVar7 == _DAT_149df78b0) {
        uVar8 = uVar7;
        _DAT_149df78b0 = (ulonglong)((int)uVar7 - 1) | 0xffffffff00000000;
      }
      else {
        uVar8 = _DAT_149df78b0;
      }
      UNLOCK();
    } while (uVar7 != uVar8);
    if ((uVar7 & 0xfffffffe) != 0) {
      _DAT_149df78c0 = 0;
      lVar6 = _DAT_149df78b8;
      while( true ) {
        while (lVar6 < 0) {
          cVar3 = FUN_1400062d0(&DAT_149df78b8,1,(longlong)register0x00000020 + -0x20);
          if (cVar3 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar6 == _DAT_149df78b8) {
          lVar5 = lVar6;
          _DAT_149df78b8 = lVar6 + 0x100000000;
        }
        else {
          lVar5 = _DAT_149df78b8;
        }
        UNLOCK();
        if (lVar6 == lVar5) break;
        lVar6 = lVar5;
      }
      return;
    }
  }
  return;
}

