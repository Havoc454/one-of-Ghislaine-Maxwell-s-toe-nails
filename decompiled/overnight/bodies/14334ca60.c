/* 14334ca60 | Ghidra decompilation */

void thunk_FUN_14334e4b0(void)

{
  ushort uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  int *piVar4;
  int iVar5;
  longlong *plVar6;
  ushort uVar7;
  int *piVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uStack_c8;
  undefined1 *puStack_c0;
  undefined1 auStack_b8 [48];
  longlong lStack_88;
  undefined4 uStack_80;
  undefined1 auStack_78 [16];
  undefined4 uStack_38;
  
  puVar3 = puRam0000000149dd8f28;
  if (puRam0000000149dd8f28 != (undefined8 *)0x0) {
    FUN_1424957a0(puRam0000000149dd8f28[1]);
    FUN_1424957a0(*puVar3);
    FreeGameMemory(puVar3,0x10);
  }
  puVar3 = puRam0000000149dd8f20;
  if (puRam0000000149dd8f20 != (undefined8 *)0x0) {
    FUN_1424957a0(puRam0000000149dd8f20[1]);
    FUN_1424957a0(*puVar3);
    FreeGameMemory(puVar3,0x10);
  }
  piVar4 = piRam0000000149df7270;
  if (iRam0000000149df726c != 0) {
    piVar8 = piRam0000000149df7270;
    iVar5 = iRam0000000149df726c;
    do {
      if (*piVar8 != 0) {
        *piVar8 = 0;
        iVar5 = iRam0000000149df726c + -1;
        iRam0000000149df726c = iVar5;
      }
      piVar8 = piVar8 + 2;
    } while (iVar5 != 0);
  }
  if (piVar4 != (int *)0x0) {
    FreeGameMemory();
  }
  uRam0000000149df7268 = 0;
  piRam0000000149df7270 = (int *)0x0;
  iVar5 = iRam0000000149df7244;
  plVar6 = plRam0000000149df7248;
  while (iVar5 != 0) {
    if (*plVar6 != 0) {
      *plVar6 = 0;
      if ((*(short *)((longlong)plVar6 + 0x1a) != 0) && (plVar6[2] != 0)) {
        FreeGameMemory();
        iVar5 = iRam0000000149df7244;
      }
      iVar5 = iVar5 + -1;
      iRam0000000149df7244 = iVar5;
    }
    plVar6 = plVar6 + 4;
  }
  if (plRam0000000149df7248 != (longlong *)0x0) {
    FreeGameMemory(plRam0000000149df7248);
  }
  uRam0000000149df7240 = 0;
  plRam0000000149df7248 = (longlong *)0x0;
  if ((sRam0000000149df7222 != 0) && (lRam0000000149df7218 != 0)) {
    FreeGameMemory();
  }
  if ((sRam0000000149df720a != 0) && (lRam0000000149df7200 != 0)) {
    FreeGameMemory();
  }
  if (iRam0000000149df5954 != 0) {
    plVar6 = (longlong *)0x149df5958;
    iVar5 = iRam0000000149df5954;
    do {
      if (*plVar6 != 0) {
        iRam0000000149df5954 = iVar5 + -1;
        *plVar6 = 0;
        iVar5 = iRam0000000149df5954;
      }
      plVar6 = plVar6 + 3;
    } while (iVar5 != 0);
  }
  auStack_78 = ZEXT816(0);
  uRam0000000149df5950 = 0x80;
  uStack_c8 = 5;
  lStack_88 = 0;
  uStack_80 = 0;
  uStack_38 = 0x1ffff;
  puStack_c0 = auStack_b8;
  do {
    lVar9 = lRam0000000149df2cc0;
    uVar1 = uRam0000000149df2cb8;
    if (uRam0000000149df2cba == 0xffff) {
      LOCK();
      uRam0000000149df2cb8 = 0xffff;
      UNLOCK();
      if (uVar1 == 0xffff) {
        uRam0000000149df2ca8 = 0;
        if ((uStack_80._2_2_ != 0) && (lStack_88 != 0)) {
          FreeGameMemory();
        }
        uStack_c8 = uStack_c8 & 0xffffffff;
        if (puStack_c0 != (undefined1 *)0x0 && auStack_b8 != puStack_c0) {
          FreeGameMemory();
        }
        uRam0000000149df2ca8 = 0;
        LOCK();
        uRam0000000149df2494 = 0;
        UNLOCK();
        uRam0000000149df2490 = 0x200;
        LOCK();
        uRam0000000149defc84 = 0;
        UNLOCK();
        uRam0000000149defc80 = 0x80;
        LOCK();
        uRam0000000149debc74 = 0;
        UNLOCK();
        uRam0000000149debc70 = 0x200;
        LOCK();
        uRam0000000149debbe4 = 0;
        UNLOCK();
        uRam0000000149debbe0 = 0x20;
        LOCK();
        uRam0000000149deb7d4 = 0;
        UNLOCK();
        uRam0000000149deb7d0 = 0x10;
        LOCK();
        uRam0000000149deb2c4 = 0;
        UNLOCK();
        uRam0000000149deb2c0 = 0x10;
        LOCK();
        uRam0000000149dea5b4 = 0;
        UNLOCK();
        uRam0000000149dea5b0 = 0x10;
        LOCK();
        uRam0000000149de9fa4 = 0;
        UNLOCK();
        uRam0000000149de9fa0 = 0x10;
        LOCK();
        uRam0000000149de8794 = 0;
        UNLOCK();
        uRam0000000149de8790 = 0x20;
        LOCK();
        uRam0000000149de8384 = 0;
        UNLOCK();
        uRam0000000149de8380 = 0x10;
        if (uRam0000000149dd8f74 != 0) {
          lVar9 = (ulonglong)uRam0000000149dd8f74 * 0x3d0;
          lVar11 = 0x149dd9240;
          do {
            FUN_144e3af50(lVar11);
            lVar11 = lVar11 + 0x3d0;
            lVar9 = lVar9 + -0x3d0;
          } while (lVar9 != 0);
        }
        LOCK();
        uRam0000000149dd8f74 = 0;
        UNLOCK();
        uRam0000000149dd8f70 = 0x40;
        if ((sRam0000000149dd87ca != 0) && (lRam0000000149dd87c0 != 0)) {
          FreeGameMemory();
        }
        uRam0000000149dd807c = 0;
        if (lRam0000000149dd8080 != 0) {
          FreeGameMemory();
        }
        uRam0000000149dd8078 = 0;
        lRam0000000149dd8080 = 0;
        FUN_14334e960();
        if ((ulonglong)uRam0000000149dd7e6c != 0) {
          lVar9 = (ulonglong)uRam0000000149dd7e6c * 0x28;
          lVar11 = lRam0000000149dd7e70;
          do {
            FUN_144fefc30(lVar11 + 0x20);
            FUN_140d95680(lVar11);
            lVar11 = lVar11 + 0x28;
            lVar9 = lVar9 + -0x28;
          } while (lVar9 != 0);
        }
        uRam0000000149dd7e6c = 0;
        if (lRam0000000149dd7e70 != 0) {
          FreeGameMemory(lRam0000000149dd7e70);
        }
        uRam0000000149dd7e68 = 0;
        lRam0000000149dd7e70 = 0;
        if (uRam0000000149dd7e20._4_4_ != 0) {
          lVar9 = 0x149dd7e28;
          uVar10 = 0;
          do {
            FUN_144fefc30(lVar9);
            uVar2 = uRam0000000149dd7e20 >> 0x20;
            uVar10 = uVar10 + 1;
            lVar9 = lVar9 + 4;
          } while (uVar10 < uVar2);
          if (uVar2 != 0) {
            lVar11 = uVar2 << 2;
            lVar9 = 0x149dd7e28;
            do {
              FUN_144fefc30(lVar9);
              lVar9 = lVar9 + 4;
              lVar11 = lVar11 + -4;
            } while (lVar11 != 0);
          }
        }
        uRam0000000149dd7e20 = 0x10;
        return;
      }
      uVar7 = 0xffff;
      do {
        uRam0000000149df2cba = uVar1;
        uVar1 = *(ushort *)(lVar9 + (ulonglong)uRam0000000149df2cba * 2);
        *(ushort *)(lVar9 + (ulonglong)uRam0000000149df2cba * 2) = uVar7;
        uVar7 = uRam0000000149df2cba;
      } while (uVar1 != 0xffff);
    }
    FUN_140b6b1d0(&uStack_c8);
  } while( true );
}

