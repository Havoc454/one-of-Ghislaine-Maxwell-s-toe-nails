/* 1439c9120 | Ghidra decompilation */

void thunk_FUN_1439ce850(void)

{
  short *psVar1;
  ushort uVar2;
  longlong lVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ushort uVar10;
  ushort uVar11;
  longlong lVar12;
  bool bVar13;
  
  lVar9 = 0;
  do {
    lVar12 = *(longlong *)(lVar9 * 8 + 0x14aaf4228);
    if (lVar12 != 0) {
      FUN_1439cedc0(lVar12);
      FreeGameMemory(lVar12,0x1720);
    }
    *(undefined8 *)(lVar9 * 8 + 0x14aaf4228) = 0;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x80);
  FUN_145a018c0();
  FUN_145b56160();
  FUN_145ef5870();
  if (uRam000000014ab2bb90 >> 0x20 != 0) {
    lVar9 = 0;
    do {
      *(undefined8 *)(lVar9 + 0x14ab2bba0) = 0x40;
      lVar9 = lVar9 + 0x110;
    } while ((uRam000000014ab2bb90 >> 0x20) * 0x110 != lVar9);
  }
  uRam000000014ab2bb90 = 0x100;
  uRam000000014ab2b968 = 0x80;
  if (uRam000000014ab1a920 >> 0x20 != 0) {
    lVar9 = 0;
    do {
      *(undefined8 *)(lVar9 + 0x14ab1a930) = 0x40;
      lVar9 = lVar9 + 0x110;
    } while ((uRam000000014ab1a920 >> 0x20) * 0x110 != lVar9);
  }
  uRam000000014ab1a920 = 0x100;
  uRam000000014ab1a718 = 0x80;
  uRam000000014ab1a708 = 0;
  uRam000000014ab1a710 = 0;
  LOCK();
  uRam000000014ab1a5fc = 0;
  UNLOCK();
  if (lRam000000014ab1a600 != 0) {
    FreeGameMemory();
  }
  uRam000000014ab1a5f8 = 0;
  lRam000000014ab1a600 = 0;
  if (auRam000000014ab1a4f8._0_8_ != 0) {
    FreeGameMemory();
  }
  lVar9 = lRam000000014ab1a488;
  auRam000000014ab1a4f8 = ZEXT816(0);
  uVar5 = (ulonglong)uRam000000014ab1a484;
  if (uVar5 != 0) {
    lVar12 = 0;
    do {
      *(undefined4 *)(lVar9 + 4 + lVar12) = 0;
      if (*(longlong *)(lVar9 + 8 + lVar12) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar9 + lVar12) = 0;
      *(undefined8 *)(lVar9 + 8 + lVar12) = 0;
      lVar12 = lVar12 + 0x18;
    } while (uVar5 * 0x18 != lVar12);
  }
  uRam000000014ab1a484 = 0;
  if (lRam000000014ab1a488 != 0) {
    FreeGameMemory(lRam000000014ab1a488);
  }
  uRam000000014ab1a480 = 0;
  lRam000000014ab1a488 = 0;
  do {
    lVar9 = lRam000000014ab06050;
    uVar2 = uRam000000014ab06048;
    if (uRam000000014ab0604a == 0xffff) {
      LOCK();
      uRam000000014ab06048 = 0xffff;
      UNLOCK();
      if (uVar2 == 0xffff) {
        lRam000000014ab06038 = 0;
        uRam000000014ab03024 = 0;
        if (lRam000000014ab03028 != 0 && lRam000000014ab03028 != 0x14ab03030) {
          FreeGameMemory();
        }
        uVar4 = uRam000000014aaf6ddc;
        uRam000000014ab03020 = 0x200;
        lRam000000014ab03028 = 0;
        LOCK();
        uRam000000014aafeef4 = 0;
        UNLOCK();
        uRam000000014aafeef0 = 0x40;
        LOCK();
        uRam000000014aafadec = 0;
        UNLOCK();
        uRam000000014aafade8 = 0x40;
        LOCK();
        uRam000000014aaf8de4 = 0;
        UNLOCK();
        uRam000000014aaf8de0 = 0x400;
        LOCK();
        uRam000000014aaf6ddc = 0;
        UNLOCK();
        uRam000000014aaf6dd8 = 0x400;
        LOCK();
        uRam000000014aaf6bd4 = 0;
        UNLOCK();
        uRam000000014aaf6bd0 = 0x80;
        uRam000000014aaf6b54 = 0;
        if (lRam000000014aaf6b58 != 0) {
          FreeGameMemory(lRam000000014aaf6b58,uVar4);
        }
        uRam000000014aaf6b50 = 0;
        lRam000000014aaf6b58 = 0;
        if (auRam000000014aaf6b30._0_8_ != 0) {
          FreeGameMemory();
        }
        auRam000000014aaf6b30 = ZEXT816(0);
        if ((sRam000000014aaf6b2a != 0) && (lRam000000014aaf6b20 != 0)) {
          FreeGameMemory();
        }
        LOCK();
        uRam000000014aaf691c = 0;
        UNLOCK();
        uRam000000014aaf6918 = 0x80;
        uVar5 = (ulonglong)uRam000000014aaf6314;
        if (uRam000000014aaf6314 != 0) {
          lVar9 = 0;
          do {
            if ((*(short *)(lVar9 + 0x14aaf6322) != 0) && (*(longlong *)(lVar9 + 0x14aaf6318) != 0))
            {
              FreeGameMemory();
            }
            lVar9 = lVar9 + 0x18;
          } while (uVar5 * 0x18 != lVar9);
        }
        LOCK();
        uRam000000014aaf6314 = 0;
        UNLOCK();
        uRam000000014aaf6310 = 0x40;
        uVar5 = (ulonglong)uRam000000014aaf4704;
        if (uRam000000014aaf4704 != 0) {
          lVar9 = 0;
          do {
            uVar6 = ReadGlobalU64_148527c20_144fab510();
            if ((ulonglong)*(ushort *)(lVar9 + 0x14aaf476c) < 0x2304) {
              LOCK();
              psVar1 = (short *)((ulonglong)*(ushort *)(lVar9 + 0x14aaf476c) * 2 + 0x149e4a210);
              *psVar1 = *psVar1 + -1;
              UNLOCK();
              if (*psVar1 == 0) {
                FUN_1400b2470(uVar6);
              }
            }
            *(undefined2 *)(lVar9 + 0x14aaf476c) = 0xffff;
            lVar9 = lVar9 + 0x70;
          } while (uVar5 * 0x70 != lVar9);
        }
        LOCK();
        uRam000000014aaf4704 = 0;
        UNLOCK();
        uRam000000014aaf4700 = 0x40;
        FUN_1439cee50(0x14aaf41c0);
        uVar5 = (ulonglong)uRam000000014aaf41a8;
        if (uRam000000014aaf41a8 != 0) {
          uVar8 = 0;
          do {
            lVar9 = *(longlong *)(lRam000000014aaf41a0 + uVar8 * 8);
            if (lVar9 != 0) {
              do {
                lVar12 = *(longlong *)(lVar9 + 0x10);
                FreeGameMemory(lVar9,0x18);
                lVar9 = lVar12;
              } while (lVar12 != 0);
              uVar5 = (ulonglong)uRam000000014aaf41a8;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar5);
        }
        if (lRam000000014aaf41a0 != 0) {
          FreeGameMemory();
        }
        lRam000000014aaf41a0 = 0;
        uRam000000014aaf41b0 = 0;
        uRam000000014aaf41a8 = 0;
        uRam000000014aaf4194 = 0;
        if (lRam000000014aaf4198 != 0) {
          FreeGameMemory();
        }
        uRam000000014aaf4190 = 0;
        lRam000000014aaf4198 = 0;
        FUN_1439cefa0(0x14aaf4178);
        FUN_1439cefa0(0x14aaf4160);
        lVar9 = lRam000000014aaf40e8;
        puRam000000014aaf40a0 = &UNK_146520a48;
        uVar5 = (ulonglong)uRam000000014aaf40e4;
        if (uVar5 != 0) {
          lVar12 = 0;
          do {
            lVar3 = *(longlong *)(lVar9 + lVar12);
            if (lVar3 != 0) {
              FUN_1439cf070(lVar3);
              FreeGameMemory(lVar3,200);
            }
            lVar12 = lVar12 + 8;
          } while (uVar5 * 8 != lVar12);
        }
        FUN_145b93570(uRam000000014aaf4150,uRam000000014aaf415a);
        if ((sRam000000014aaf414a != 0) && (lRam000000014aaf4140 != 0)) {
          FreeGameMemory();
        }
        if (sRam000000014aaf4132 != 0) {
          FUN_140155dd0(uRam000000014aaf4128);
        }
        if (sRam000000014aaf411a != 0) {
          FUN_140155dd0(uRam000000014aaf4110);
        }
        if ((sRam000000014aaf4102 != 0) && (lRam000000014aaf40f8 != 0)) {
          FreeGameMemory();
        }
        uRam000000014aaf40e4 = 0;
        if (lRam000000014aaf40e8 != 0) {
          FreeGameMemory();
        }
        uRam000000014aaf40e0 = 0;
        lRam000000014aaf40e8 = 0;
        return;
      }
      uVar11 = 0xffff;
      do {
        uVar10 = uVar2;
        uVar5 = (ulonglong)uVar10;
        uVar2 = *(ushort *)(lVar9 + uVar5 * 2);
        *(ushort *)(lVar9 + uVar5 * 2) = uVar11;
        uVar11 = uVar10;
      } while (uVar2 != 0xffff);
    }
    else {
      uVar5 = (ulonglong)uRam000000014ab0604a;
      uVar10 = uRam000000014ab0604a;
    }
    lVar12 = lRam000000014ab06038;
    uRam000000014ab0604a = *(ushort *)(lVar9 + uVar5 * 2);
    uVar7 = uVar10 * uRam000000014ab06044;
    uVar5 = (ulonglong)uRam000000014ab06044;
    uVar8 = uRam000000014ab06030;
    do {
      *(short *)(lVar12 + (ulonglong)uVar7) = (short)(uVar8 >> 0x20);
      LOCK();
      bVar13 = uVar8 == uRam000000014ab06030;
      if (bVar13) {
        uRam000000014ab06030 =
             (ulonglong)((int)uVar8 + 1) |
             (uVar8 & 0xffff000000000000 | (uVar7 / uVar5 & 0xffff) << 0x20) + 0x1000000000000;
      }
      else {
        uVar8 = uRam000000014ab06030;
      }
      UNLOCK();
    } while (!bVar13);
  } while( true );
}

