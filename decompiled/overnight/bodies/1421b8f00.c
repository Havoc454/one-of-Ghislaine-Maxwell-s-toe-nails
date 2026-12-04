/* 1421b8f00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1459965b0(void)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  bool bVar8;
  undefined8 uStack_20;
  
  FUN_141c99690(2);
  FUN_145996610();
  SetupShaderBindings_qr_code_141c99740();
  FUN_141c996b0();
  FUN_141c996d0();
  FUN_141c99520();
  cVar1 = FUN_141c99500();
  if (cRam00000001498489c0 == '\0') {
    uStack_20 = (ulonglong)uStack_20._4_4_ << 0x20;
    Call_140268dd0_1402675a0(0x146c31b38,1);
    return;
  }
  AcquireRecursiveGameLock(0x149848808);
  if (cVar1 == '\x01') {
    puVar6 = (undefined8 *)0x149848858;
    LOCK();
    bVar8 = _DAT_1471275e0 == 0;
    if (bVar8) {
      _DAT_1471275e0 = 0x149848858;
    }
    UNLOCK();
    if (!bVar8) goto code_r0x000141c995bd;
    if (lRam0000000149848860 == 0) {
      puVar7 = (undefined8 *)0x149848860;
      plVar3 = (longlong *)0x149848868;
code_r0x000141c9963f:
      *puVar7 = 0x1471275c0;
    }
    else {
      *(undefined8 *)(lRam0000000149848860 + 0x10) = 0x1471275c0;
      _DAT_1471275d8 = lRam0000000149848860;
      lRam0000000149848860 = 0x1471275c0;
      plVar3 = (longlong *)0x149848868;
      if (lRam0000000149848858 != 0) goto code_r0x000141c995ba;
      puVar6 = (undefined8 *)0x149848858;
    }
code_r0x000141c99642:
    *puVar6 = 0x1471275c0;
  }
  else {
    puVar6 = (undefined8 *)0x149848838;
    LOCK();
    bVar8 = _DAT_1471275e0 == 0;
    if (bVar8) {
      _DAT_1471275e0 = 0x149848838;
    }
    UNLOCK();
    if (!bVar8) goto code_r0x000141c995bd;
    if (lRam0000000149848840 == 0) {
      puVar7 = (undefined8 *)0x149848840;
      plVar3 = (longlong *)0x149848848;
      goto code_r0x000141c9963f;
    }
    *(undefined8 *)(lRam0000000149848840 + 0x10) = 0x1471275c0;
    _DAT_1471275d8 = lRam0000000149848840;
    lRam0000000149848840 = 0x1471275c0;
    plVar3 = (longlong *)0x149848848;
    if (lRam0000000149848838 == 0) {
      puVar6 = (undefined8 *)0x149848838;
      goto code_r0x000141c99642;
    }
  }
code_r0x000141c995ba:
  *plVar3 = *plVar3 + 1;
code_r0x000141c995bd:
  iRam0000000149848818 = iRam0000000149848818 + -1;
  uVar5 = uRam0000000149848808;
  if (iRam0000000149848818 == 0) {
    do {
      uVar4 = uVar5;
      LOCK();
      if (uVar4 == uRam0000000149848808) {
        uVar5 = uVar4;
        uRam0000000149848808 = (ulonglong)((int)uVar4 - 1) | 0xffffffff00000000;
      }
      else {
        uVar5 = uRam0000000149848808;
      }
      UNLOCK();
    } while (uVar4 != uVar5);
    if ((uVar4 & 0xfffffffe) != 0) {
      uStack_20 = lRam0000000149848810;
      iRam0000000149848818 = 0;
      while( true ) {
        while (uStack_20 < 0) {
          cVar1 = FUN_1400062d0(0x149848810,1,&uStack_20);
          if (cVar1 != '\0') {
            return;
          }
        }
        LOCK();
        if (uStack_20 == lRam0000000149848810) {
          lVar2 = uStack_20;
          lRam0000000149848810 = uStack_20 + 0x100000000;
        }
        else {
          lVar2 = lRam0000000149848810;
        }
        UNLOCK();
        if (uStack_20 == lVar2) break;
        uStack_20 = lVar2;
      }
      return;
    }
  }
  return;
}

