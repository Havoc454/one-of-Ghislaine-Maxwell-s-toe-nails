/* 145bfc540 | Ghidra decompilation */

void thunk_FUN_145bfc550(void)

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
  
  AcquireRecursiveGameLock(0x148fc72c0);
  lVar7 = lRam0000000148fca210;
  lVar3 = FUN_1403d0e10(3);
  lVar8 = lRam0000000148f02da8;
  uVar4 = FUN_1403d0e20(lVar3 + lRam0000000148f02da8,lVar7);
  uRam0000000148fca200 = uVar4;
  puVar5 = (undefined8 *)AllocateGameMemory16(0x40);
  lVar3 = lRam0000000148fca208;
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
    lVar7 = lRam0000000148fca210;
    lVar8 = lRam0000000148f02da8;
  }
  lRam0000000148f02da8 = (lRam0000000148fca208 + 1) * lVar7 + lVar8;
  uVar6 = (ulonglong)uRam0000000148fc72e4;
  puRam0000000148fca1f8 = puVar5;
  if (uVar6 < 1000) {
    Import_memset_145f40580(uVar6 * 4 + 0x148fc72e8,0xff,uVar6 * -4 + 4000);
  }
  uRam0000000148fc72e4 = 1000;
  uVar6 = (ulonglong)uRam0000000148fc828c;
  if (uVar6 < 1000) {
    Import_memset_145f40580(uVar6 * 4 + 0x148fc8290,0xff,uVar6 * -4 + 4000);
  }
  uRam0000000148fc828c = 1000;
  uVar6 = (ulonglong)uRam0000000148fc9234;
  if (uVar6 < 1000) {
    Import_memset_145f40580(uVar6 * 4 + 0x148fc9238,0xff,uVar6 * -4 + 4000);
  }
  uRam0000000148fc9234 = 1000;
  uRam0000000148fca1dc = 3;
  iRam0000000148fc72d0 = iRam0000000148fc72d0 + -1;
  uVar6 = uRam0000000148fc72c0;
  if (iRam0000000148fc72d0 == 0) {
    do {
      uVar2 = uVar6;
      LOCK();
      if (uVar2 == uRam0000000148fc72c0) {
        uVar6 = uVar2;
        uRam0000000148fc72c0 = (ulonglong)((int)uVar2 - 1) | 0xffffffff00000000;
      }
      else {
        uVar6 = uRam0000000148fc72c0;
      }
      UNLOCK();
    } while (uVar2 != uVar6);
    if ((uVar2 & 0xfffffffe) != 0) {
      iRam0000000148fc72d0 = 0;
      lVar8 = lRam0000000148fc72c8;
      while( true ) {
        while (lVar8 < 0) {
          cVar1 = FUN_1400062d0(0x148fc72c8,1,auStack_a8 + 0x88);
          if (cVar1 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar8 == lRam0000000148fc72c8) {
          lVar3 = lVar8;
          lRam0000000148fc72c8 = lVar8 + 0x100000000;
        }
        else {
          lVar3 = lRam0000000148fc72c8;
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

