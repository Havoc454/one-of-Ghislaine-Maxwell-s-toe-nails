/* 140b478b0 | Ghidra decompilation */

bool thunk_FUN_140b478c0(void)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  bool bVar6;
  ulonglong uStack_30;
  
  uVar5 = uRam000000014ab4e6f8;
  do {
    do {
      while (uVar2 = uVar5, (uVar2 & 0x1ff0000) == 0) {
        LOCK();
        bVar6 = uVar2 == uRam000000014ab4e6f8;
        if (bVar6) {
          uRam000000014ab4e6f8 = uVar2 + 1;
        }
        else {
          uVar2 = uRam000000014ab4e6f8;
        }
        UNLOCK();
        uVar5 = uVar2;
        if (bVar6) {
          bVar6 = iRam000000014ab4e714 != 0;
          FUN_140323580(0x14ab4e6f8);
          return bVar6;
        }
      }
      LOCK();
      bVar6 = uVar2 == uRam000000014ab4e6f8;
      if (bVar6) {
        uVar5 = uVar2;
        uRam000000014ab4e6f8 = uVar2 + 0x100;
      }
      else {
        uVar5 = uRam000000014ab4e6f8;
      }
      UNLOCK();
    } while (!bVar6);
    uVar5 = (uint)(uRam000000014ab4e700 >> 7) & 0xffffff;
    uVar4 = uRam000000014ab4e700;
    if ((uRam000000014ab4e700 >> 7 & 0xffffff) != 0) {
      do {
        if ((longlong)uVar4 < 0x100000000) {
          uVar4 = uRam000000014ab4e700;
        }
        else {
          LOCK();
          if (uVar4 == uRam000000014ab4e700) {
            uVar3 = uVar4;
            uRam000000014ab4e700 = uVar4 - 0x100000000;
          }
          else {
            uVar3 = uRam000000014ab4e700;
          }
          UNLOCK();
          bVar6 = uVar4 == uVar3;
          uVar4 = uVar3;
          if (bVar6) goto code_r0x000140b479a4;
        }
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    uVar4 = uRam000000014ab4e700;
    do {
      uStack_30 = uVar4;
      while ((longlong)uStack_30 < 0x100000000) {
        cVar1 = FUN_140006180(0x14ab4e700,1,&uStack_30);
        if (cVar1 != '\0') goto code_r0x000140b479a4;
      }
      LOCK();
      if (uStack_30 == uRam000000014ab4e700) {
        uVar4 = uStack_30;
        uRam000000014ab4e700 = uStack_30 - 0x100000000;
      }
      else {
        uVar4 = uRam000000014ab4e700;
      }
      UNLOCK();
    } while (uStack_30 != uVar4);
code_r0x000140b479a4:
    uVar5 = uVar2;
  } while( true );
}

