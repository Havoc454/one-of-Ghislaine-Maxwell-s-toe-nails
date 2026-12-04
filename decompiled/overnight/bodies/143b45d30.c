/* 143b45d30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143b45d30(void)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  bool bVar8;
  ulonglong uStack_38;
  
  lVar2 = _DAT_149e256f0;
  uVar7 = uRam000000014926a738;
  do {
    do {
      while (uVar4 = uVar7, (uVar4 & 0x1ff0000) == 0) {
        LOCK();
        bVar8 = uVar4 == uRam000000014926a738;
        if (bVar8) {
          uRam000000014926a738 = uVar4 + 1;
        }
        else {
          uVar4 = uRam000000014926a738;
        }
        UNLOCK();
        uVar7 = uVar4;
        if (bVar8) {
          iVar1 = *(int *)(lVar2 + 0x58);
          FUN_140323580(0x14926a738);
          return CONCAT71((int7)((ulonglong)&uStack_38 >> 8),iVar1 != 0) & 0xffffffff;
        }
      }
      LOCK();
      bVar8 = uVar4 == uRam000000014926a738;
      if (bVar8) {
        uVar7 = uVar4;
        uRam000000014926a738 = uVar4 + 0x100;
      }
      else {
        uVar7 = uRam000000014926a738;
      }
      UNLOCK();
    } while (!bVar8);
    uVar7 = (uint)(uRam000000014926a740 >> 7) & 0xffffff;
    uVar6 = uRam000000014926a740;
    if ((uRam000000014926a740 >> 7 & 0xffffff) != 0) {
      do {
        if ((longlong)uVar6 < 0x100000000) {
          uVar6 = uRam000000014926a740;
        }
        else {
          LOCK();
          if (uVar6 == uRam000000014926a740) {
            uVar5 = uVar6;
            uRam000000014926a740 = uVar6 - 0x100000000;
          }
          else {
            uVar5 = uRam000000014926a740;
          }
          UNLOCK();
          bVar8 = uVar6 == uVar5;
          uVar6 = uVar5;
          if (bVar8) goto code_r0x000143b455ae;
        }
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    uVar6 = uRam000000014926a740;
    do {
      uStack_38 = uVar6;
      while ((longlong)uStack_38 < 0x100000000) {
        cVar3 = FUN_140006180(0x14926a740,1,&uStack_38);
        if (cVar3 != '\0') goto code_r0x000143b455ae;
      }
      LOCK();
      if (uStack_38 == uRam000000014926a740) {
        uVar6 = uStack_38;
        uRam000000014926a740 = uStack_38 - 0x100000000;
      }
      else {
        uVar6 = uRam000000014926a740;
      }
      UNLOCK();
    } while (uStack_38 != uVar6);
code_r0x000143b455ae:
    uVar7 = uVar4;
  } while( true );
}

