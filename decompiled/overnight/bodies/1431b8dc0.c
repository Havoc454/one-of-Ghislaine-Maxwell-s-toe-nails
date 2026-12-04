/* 1431b8dc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1431b8dc0(void)

{
  ulonglong *puVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  ulonglong uStack_20;
  
  puVar1 = _DAT_14800a310;
  if ((_DAT_14800a308 == 0) || (_DAT_14800a308 = _DAT_14800a308 + -1, _DAT_14800a308 != 0)) {
    return;
  }
  uVar3 = *_DAT_14800a310;
  puVar5 = _DAT_14800a310 + 2;
  *(int *)puVar5 = (int)*puVar5 + -1;
  if ((int)*puVar5 == 0) {
    do {
      uVar4 = uVar3;
      LOCK();
      if (uVar4 == *puVar1) {
        *puVar1 = (ulonglong)((int)uVar4 - 1) | 0xffffffff00000000;
        uVar3 = uVar4;
      }
      else {
        uVar3 = *puVar1;
      }
      UNLOCK();
    } while (uVar4 != uVar3);
    if ((uVar4 & 0xfffffffe) != 0) {
      puVar5 = puVar1 + 1;
      uStack_20 = puVar1[1];
      while( true ) {
        while ((longlong)uStack_20 < 0) {
          cVar2 = FUN_1400062d0(puVar5,1,&uStack_20);
          if (cVar2 != '\0') {
            return;
          }
        }
        LOCK();
        if (uStack_20 == *puVar5) {
          *puVar5 = uStack_20 + 0x100000000;
          uVar3 = uStack_20;
        }
        else {
          uVar3 = *puVar5;
        }
        UNLOCK();
        if (uStack_20 == uVar3) break;
        uStack_20 = uVar3;
      }
      return;
    }
  }
  return;
}

