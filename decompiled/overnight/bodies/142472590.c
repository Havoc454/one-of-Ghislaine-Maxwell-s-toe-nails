/* 142472590 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142472590(void)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lStack_20;
  
  lVar3 = _DAT_1475e0ea8;
  if (_DAT_1475e0ea8 == 0) {
    return;
  }
  lVar5 = FUN_144de8620();
  FUN_145c8fa00(lVar5,FUN_142472fc0,0);
  FUN_140108660(lVar3);
  FUN_140019ba0(0x1471bf988);
  plVar1 = (longlong *)0x146843f68;
  do {
    do {
      plVar4 = plVar1;
      plVar1 = (longlong *)plVar4[3];
    } while ((code *)*plVar1 != FUN_142472fc0);
  } while (plVar1[2] != lVar5);
  plVar4[3] = plVar1[3];
  plVar1[3] = (longlong)plRam0000000146843b70;
  *plVar1 = 0;
  plVar1[1] = 0;
  plVar1[2] = -1;
  plRam0000000146843b70 = plVar1;
  if ((uRam00000001471bf988 != 0) &&
     (iRam00000001471bf998 = iRam00000001471bf998 + -1, uVar7 = uRam00000001471bf988,
     iRam00000001471bf998 == 0)) {
    do {
      uVar6 = uVar7;
      LOCK();
      if (uVar6 == uRam00000001471bf988) {
        uVar7 = uVar6;
        uRam00000001471bf988 = (ulonglong)((int)uVar6 - 1) | 0xffffffff00000000;
      }
      else {
        uVar7 = uRam00000001471bf988;
      }
      UNLOCK();
    } while (uVar6 != uVar7);
    if ((uVar6 & 0xfffffffe) != 0) {
      lStack_20 = lRam00000001471bf990;
      iRam00000001471bf998 = 0;
      while( true ) {
        while (lStack_20 < 0) {
          cVar2 = FUN_1400062d0(0x1471bf990,1,&lStack_20);
          if (cVar2 != '\0') {
            return;
          }
        }
        LOCK();
        if (lStack_20 == lRam00000001471bf990) {
          lVar3 = lStack_20;
          lRam00000001471bf990 = lStack_20 + 0x100000000;
        }
        else {
          lVar3 = lRam00000001471bf990;
        }
        UNLOCK();
        if (lStack_20 == lVar3) break;
        lStack_20 = lVar3;
      }
      return;
    }
  }
  return;
}

