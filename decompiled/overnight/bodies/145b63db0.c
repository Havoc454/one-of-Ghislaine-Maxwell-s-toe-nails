/* 145b63db0 | Ghidra decompilation */

void thunk_FUN_145b63dc0(void)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStack_a8 [128];
  
  AcquireRecursiveGameLock(0x148fc01c8);
  lVar7 = lRam0000000148fc3118;
  lVar3 = FUN_1403d0e10(0x12);
  lVar8 = lRam0000000148f02d88;
  uVar4 = FUN_1403d0e20(lVar3 + lRam0000000148f02d88,lVar7);
  uRam0000000148fc3108 = uVar4;
  puVar5 = (undefined8 *)AllocateGameMemory16(0x40);
  lVar3 = lRam0000000148fc3110;
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = &UNK_1461d17f0;
    FUN_145b63f50(puVar5 + 1);
    puVar5[4] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[5] = lVar7;
    puVar5[6] = 0;
    *(undefined1 *)(puVar5 + 7) = 0;
    JumpTo_1458f4f40_1458f4f30(puVar5,uVar4,lVar3 * lVar7);
    lVar7 = lRam0000000148fc3118;
    lVar8 = lRam0000000148f02d88;
  }
  lRam0000000148f02d88 = (lRam0000000148fc3110 + 1) * lVar7 + lVar8;
  uVar6 = (ulonglong)uRam0000000148fc01ec;
  puRam0000000148fc3100 = puVar5;
  if (uVar6 < 1000) {
    Import_memset_145f40580(uVar6 * 4 + 0x148fc01f0,0xff,uVar6 * -4 + 4000);
  }
  uRam0000000148fc01ec = 1000;
  uVar6 = (ulonglong)uRam0000000148fc1194;
  if (uVar6 < 1000) {
    Import_memset_145f40580(uVar6 * 4 + 0x148fc1198,0xff,uVar6 * -4 + 4000);
  }
  uRam0000000148fc1194 = 1000;
  uVar6 = (ulonglong)uRam0000000148fc213c;
  if (uVar6 < 1000) {
    Import_memset_145f40580(uVar6 * 4 + 0x148fc2140,0xff,uVar6 * -4 + 4000);
  }
  uRam0000000148fc213c = 1000;
  uRam0000000148fc30e4 = 3;
  iRam0000000148fc01d8 = iRam0000000148fc01d8 + -1;
  uVar6 = uRam0000000148fc01c8;
  if (iRam0000000148fc01d8 == 0) {
    do {
      uVar2 = uVar6;
      LOCK();
      if (uVar2 == uRam0000000148fc01c8) {
        uVar6 = uVar2;
        uRam0000000148fc01c8 = (ulonglong)((int)uVar2 - 1) | 0xffffffff00000000;
      }
      else {
        uVar6 = uRam0000000148fc01c8;
      }
      UNLOCK();
    } while (uVar2 != uVar6);
    if ((uVar2 & 0xfffffffe) != 0) {
      iRam0000000148fc01d8 = 0;
      lVar8 = lRam0000000148fc01d0;
      while( true ) {
        while (lVar8 < 0) {
          cVar1 = FUN_1400062d0(0x148fc01d0,1,auStack_a8 + 0x88);
          if (cVar1 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar8 == lRam0000000148fc01d0) {
          lVar3 = lVar8;
          lRam0000000148fc01d0 = lVar8 + 0x100000000;
        }
        else {
          lVar3 = lRam0000000148fc01d0;
        }
        UNLOCK();
        if (lVar8 == lVar3) break;
        lVar8 = lVar3;
      }
      return;
    }
  }
  return;
}

