/* 1409c9440 | Ghidra decompilation */

bool thunk_FUN_1409c9450(void)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  bool bVar6;
  ulonglong uStack_30;
  
  uVar5 = uRam0000000148003040;
  do {
    do {
      while (uVar2 = uVar5, (uVar2 & 0x1ff0000) == 0) {
        LOCK();
        bVar6 = uVar2 == uRam0000000148003040;
        if (bVar6) {
          uRam0000000148003040 = uVar2 + 1;
        }
        else {
          uVar2 = uRam0000000148003040;
        }
        UNLOCK();
        uVar5 = uVar2;
        if (bVar6) {
          bVar6 = iRam000000014800305c != 0;
          FUN_140323580(0x148003040);
          return bVar6;
        }
      }
      LOCK();
      bVar6 = uVar2 == uRam0000000148003040;
      if (bVar6) {
        uVar5 = uVar2;
        uRam0000000148003040 = uVar2 + 0x100;
      }
      else {
        uVar5 = uRam0000000148003040;
      }
      UNLOCK();
    } while (!bVar6);
    uVar5 = (uint)(uRam0000000148003048 >> 7) & 0xffffff;
    uVar4 = uRam0000000148003048;
    if ((uRam0000000148003048 >> 7 & 0xffffff) != 0) {
      do {
        if ((longlong)uVar4 < 0x100000000) {
          uVar4 = uRam0000000148003048;
        }
        else {
          LOCK();
          if (uVar4 == uRam0000000148003048) {
            uVar3 = uVar4;
            uRam0000000148003048 = uVar4 - 0x100000000;
          }
          else {
            uVar3 = uRam0000000148003048;
          }
          UNLOCK();
          bVar6 = uVar4 == uVar3;
          uVar4 = uVar3;
          if (bVar6) goto code_r0x0001409c9534;
        }
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    uVar4 = uRam0000000148003048;
    do {
      uStack_30 = uVar4;
      while ((longlong)uStack_30 < 0x100000000) {
        cVar1 = FUN_140006180(0x148003048,1,&uStack_30);
        if (cVar1 != '\0') goto code_r0x0001409c9534;
      }
      LOCK();
      if (uStack_30 == uRam0000000148003048) {
        uVar4 = uStack_30;
        uRam0000000148003048 = uStack_30 - 0x100000000;
      }
      else {
        uVar4 = uRam0000000148003048;
      }
      UNLOCK();
    } while (uStack_30 != uVar4);
code_r0x0001409c9534:
    uVar5 = uVar2;
  } while( true );
}

