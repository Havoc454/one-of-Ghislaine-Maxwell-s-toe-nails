/* 142aa57e0 | Ghidra decompilation */

void FUN_142aa57e0(undefined8 param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  uint *puVar5;
  uint *puVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  bool bVar10;
  bool bVar11;
  undefined1 auStack_c0 [128];
  longlong lVar12;
  
  uVar8 = *(uint *)(param_2 + 0xc);
  FUN_1400fd6e0(0x14ab739c8);
  if (uRam000000014ab739f8 == 0) {
    FUN_145a33bf0();
  }
  uVar2 = uRam000000014ab739f8;
  lVar12 = lRam000000014ab739f0;
  uVar7 = (ulonglong)uVar8 % (ulonglong)uRam000000014ab739f8;
  puVar6 = *(uint **)(lRam000000014ab739f0 + uVar7 * 8);
  if (puVar6 != (uint *)0x0) {
    puVar5 = puVar6;
    do {
      if (*puVar5 == uVar8) goto code_r0x000142aa593c;
      puVar5 = *(uint **)(puVar5 + 4);
    } while (puVar5 != (uint *)0x0);
  }
  uRam000000014ab73a00 = uRam000000014ab73a00 + 1;
  if (uRam000000014ab73a00 == uRam000000014ab739f8) {
    if (cRam000000014ab73a07 != '\0') {
      uVar3 = FUN_1400f6200(uRam000000014ab739f8);
      uVar7 = (ulonglong)uVar3;
      lVar4 = -1;
      if (-1 < (int)uVar3) {
        lVar4 = (ulonglong)uVar3 << 3;
      }
      lVar4 = AllocateGameMemory16(lVar4);
      uVar9 = 0;
      Import_memset_145f40580(lVar4,0,(ulonglong)uVar3 << 3);
      do {
        puVar6 = *(uint **)(lVar12 + uVar9 * 8);
        while (puVar6 != (uint *)0x0) {
          puVar5 = *(uint **)(puVar6 + 4);
          *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(lVar4 + ((ulonglong)*puVar6 % uVar7) * 8);
          *(uint **)(lVar4 + ((ulonglong)*puVar6 % uVar7) * 8) = puVar6;
          puVar6 = puVar5;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != uVar2);
      uRam000000014ab739f8 = uVar3;
      if (lVar12 != 0) {
        FreeGameMemory(lVar12);
        uVar7 = (ulonglong)uRam000000014ab739f8;
      }
      uVar7 = (ulonglong)uVar8 % uVar7;
      lRam000000014ab739f0 = lVar4;
    }
    puVar6 = *(uint **)(lRam000000014ab739f0 + uVar7 * 8);
  }
  lVar12 = lRam000000014ab739f0;
  puVar5 = (uint *)AllocateGameMemory16(0x18);
  if (puVar5 != (uint *)0x0) {
    *puVar5 = uVar8;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(uint **)(puVar5 + 4) = puVar6;
  }
  *(uint **)(lVar12 + uVar7 * 8) = puVar5;
  puVar5 = *(uint **)(lRam000000014ab739f0 + uVar7 * 8);
code_r0x000142aa593c:
  puVar6 = *(uint **)(puVar5 + 2);
  if (puVar6 != (uint *)0x0) {
    uVar2 = *(uint *)(lRam000000014abcc548 +
                     ((ulonglong)*puVar6 % (ulonglong)uRam000000014abcc550) * 4);
    while (uVar2 != 0xffffffff) {
      puVar5 = (uint *)(lRam000000014abcc538 + (ulonglong)uVar2 * 0xc);
      if (*puVar5 == *puVar6) {
        if (((~puVar5[1] & 0x3fffff) != 0) && (puVar6[1] != 2)) {
          iRam000000014ab73a1c = iRam000000014ab73a1c + -1;
        }
        break;
      }
      uVar2 = puVar5[2];
    }
    puVar6[1] = 0;
    FUN_144fefc30(puVar6 + 2);
    puVar6[4] = 0;
    puVar6[5] = 0;
    FUN_144fefc30(puVar6 + 2);
    FreeGameMemory(puVar6);
    if (uRam000000014ab739f8 != 0) {
      puVar6 = *(uint **)(lRam000000014ab739f0 +
                         ((ulonglong)uVar8 % (ulonglong)uRam000000014ab739f8) * 8);
      if (puVar6 != (uint *)0x0) {
        if (*puVar6 == uVar8) {
          puVar5 = (uint *)(lRam000000014ab739f0 +
                           ((ulonglong)uVar8 % (ulonglong)uRam000000014ab739f8) * 8);
        }
        else {
          do {
            puVar5 = puVar6;
            puVar6 = *(uint **)(puVar5 + 4);
            if (puVar6 == (uint *)0x0) goto FUN_140522430;
          } while (*puVar6 != uVar8);
          puVar5 = puVar5 + 4;
        }
        *(undefined8 *)puVar5 = *(undefined8 *)(puVar6 + 4);
        FreeGameMemory(puVar6,0x18);
        uRam000000014ab73a00 = uRam000000014ab73a00 - 1;
      }
    }
  }
FUN_140522430:
  cRam000000014ab739e8 = cRam000000014ab739e8 + -1;
  if (cRam000000014ab739e8 == '\0') {
    uRam000000014ab739e0 = 0xffffffffffffffff;
    uVar8 = uRam000000014ab739c8;
    do {
      LOCK();
      bVar10 = uVar8 == uRam000000014ab739c8;
      if (bVar10) {
        uRam000000014ab739c8 = uVar8 & 0xfeffffff;
      }
      else {
        uVar8 = uRam000000014ab739c8;
      }
      UNLOCK();
    } while (!bVar10);
    if ((uVar8 & 0xff0000) == 0) {
      if ((uVar8 & 0xff00) != 0) {
        uVar8 = uRam000000014ab739c8;
        do {
          LOCK();
          bVar10 = uVar8 == uRam000000014ab739c8;
          if (bVar10) {
            uRam000000014ab739c8 = uVar8 & 0xffff00ff;
          }
          else {
            uVar8 = uRam000000014ab739c8;
          }
          UNLOCK();
        } while (!bVar10);
        uVar8 = uVar8 >> 8 & 0xff;
        if (uVar8 != 0) {
          lVar12 = lRam000000014ab739d0;
          while( true ) {
            while (lVar12 < 0) {
              cVar1 = FUN_1400062d0(0x14ab739d0,uVar8,auStack_c0 + 0x88);
              if (cVar1 != '\0') {
                return;
              }
            }
            LOCK();
            if (lVar12 == lRam000000014ab739d0) {
              lVar4 = lVar12;
              lRam000000014ab739d0 = lVar12 + ((ulonglong)uVar8 << 0x20);
            }
            else {
              lVar4 = lRam000000014ab739d0;
            }
            UNLOCK();
            if (lVar12 == lVar4) break;
            lVar12 = lVar4;
          }
        }
      }
    }
    else {
      uVar8 = uVar8 & 0xfeffffff;
      do {
        if ((uVar8 & 0xff0000) == 0) {
          return;
        }
        LOCK();
        bVar10 = uVar8 == uRam000000014ab739c8;
        if (bVar10) {
          uVar2 = uVar8;
          uRam000000014ab739c8 = uVar8 - 0x10000;
        }
        else {
          uVar2 = uRam000000014ab739c8;
        }
        UNLOCK();
        lVar12 = lRam000000014ab739d8;
        if (bVar10) {
          do {
            while (lVar12 < 0) {
              cVar1 = FUN_1400062d0(0x14ab739d8,1,auStack_c0 + 0x88);
              if (cVar1 != '\0') goto code_r0x0001405224e4;
            }
            LOCK();
            if (lVar12 == lRam000000014ab739d8) {
              lVar4 = lVar12;
              lRam000000014ab739d8 = lVar12 + 0x100000000;
            }
            else {
              lVar4 = lRam000000014ab739d8;
            }
            UNLOCK();
            bVar11 = lVar12 != lVar4;
            lVar12 = lVar4;
          } while (bVar11);
        }
        else {
          uVar8 = uVar2;
        }
code_r0x0001405224e4:
      } while (!bVar10);
    }
  }
  return;
}

