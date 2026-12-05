/* 140c371d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_140c371d0(void)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined8 unaff_RBX;
  bool bVar8;
  ulonglong uStack_30;
  
  lVar2 = _DAT_14a951458;
  AcquireRecursiveGameLock(0x14ab7f9a0);
  AcquireRecursiveGameLock(0x14ab7f9a0);
  iVar1 = *(int *)(lVar2 + 0x28c);
  FUN_144d9dab0(0x14ab7f9a0);
  uVar6 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
  if (iVar1 < 1) {
    uVar7 = uRam00000001477b15a0;
    do {
      while( true ) {
        uVar4 = uVar7;
        uVar7 = uVar4;
        if ((uVar4 & 0x1ff0000) == 0) break;
        LOCK();
        bVar8 = uVar4 == uRam00000001477b15a0;
        if (bVar8) {
          uRam00000001477b15a0 = uVar4 + 0x100;
        }
        else {
          uVar7 = uRam00000001477b15a0;
        }
        UNLOCK();
        if (bVar8) {
          uVar7 = (uint)(uRam00000001477b15a8 >> 7) & 0xffffff;
          uVar6 = uRam00000001477b15a8;
          if ((uRam00000001477b15a8 >> 7 & 0xffffff) != 0) {
            do {
              uVar5 = uRam00000001477b15a8;
              if (0xffffffff < (longlong)uVar6) {
                LOCK();
                if (uVar6 == uRam00000001477b15a8) {
                  uVar5 = uVar6;
                  uRam00000001477b15a8 = uVar6 - 0x100000000;
                }
                else {
                }
                UNLOCK();
                if (uVar6 == uVar5) goto code_r0x00014549f730;
              }
              uVar7 = uVar7 - 1;
              uVar6 = uVar5;
            } while (uVar7 != 0);
          }
          uVar6 = uRam00000001477b15a8;
          do {
            uStack_30 = uVar6;
            while ((longlong)uStack_30 < 0x100000000) {
              cVar3 = FUN_140006180(0x1477b15a8,1,&uStack_30);
              if (cVar3 != '\0') goto code_r0x00014549f730;
            }
            LOCK();
            if (uStack_30 == uRam00000001477b15a8) {
              uVar6 = uStack_30;
              uRam00000001477b15a8 = uStack_30 - 0x100000000;
            }
            else {
              uVar6 = uRam00000001477b15a8;
            }
            UNLOCK();
          } while (uStack_30 != uVar6);
code_r0x00014549f730:
          uVar7 = uVar4;
        }
      }
      LOCK();
      bVar8 = uVar4 == uRam00000001477b15a0;
      if (bVar8) {
        uRam00000001477b15a0 = uVar4 + 1;
      }
      else {
        uVar7 = uRam00000001477b15a0;
      }
      UNLOCK();
    } while (!bVar8);
    uVar6 = (ulonglong)CONCAT31((int3)(uVar4 >> 8),0 < iRam00000001477b1590);
    FUN_140323580(0x1477b15a0);
  }
  FUN_144d9dab0(0x14ab7f9a0);
  return uVar6 & 0xffffffff;
}

