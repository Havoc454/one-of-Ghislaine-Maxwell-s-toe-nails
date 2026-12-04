/* 144c489e0 | Ghidra decompilation */

void FUN_144c489e0(longlong *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  ushort uVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  ulonglong uStack_58;
  longlong lStack_50;
  longlong lStack_48;
  
  uVar1 = *(undefined4 *)(*param_1 + 0x98);
  cVar4 = FUN_1428dfcd0();
  if (cVar4 != '\0') {
    uVar8 = (uint)(uRam000000014ab76158 >> 7) & 0xffffff;
    uVar7 = uRam000000014ab76158;
    if ((uRam000000014ab76158 >> 7 & 0xffffff) != 0) {
      do {
        if ((longlong)uVar7 < 0x100000000) {
          uVar7 = uRam000000014ab76158;
        }
        else {
          LOCK();
          if (uVar7 == uRam000000014ab76158) {
            uVar5 = uVar7;
            uRam000000014ab76158 = uVar7 - 0x100000000;
          }
          else {
            uVar5 = uRam000000014ab76158;
          }
          UNLOCK();
          bVar12 = uVar7 == uVar5;
          uVar7 = uVar5;
          if (bVar12) goto code_r0x000142910a2d;
        }
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    uStack_58 = uRam000000014ab76158;
    while( true ) {
      while (0xffffffff < (longlong)uStack_58) {
        LOCK();
        if (uStack_58 == uRam000000014ab76158) {
          uVar7 = uStack_58;
          uRam000000014ab76158 = uStack_58 - 0x100000000;
        }
        else {
          uVar7 = uRam000000014ab76158;
        }
        UNLOCK();
        if (uStack_58 == uVar7) goto code_r0x000142910a2d;
        uStack_58 = uVar7;
      }
      cVar4 = FUN_140006180(0x14ab76158,1,&uStack_58);
      if (cVar4 != '\0') break;
    }
code_r0x000142910a2d:
    uVar3 = uRam000000014ab76150;
    lVar2 = lRam000000014ab76148;
    uVar8 = (uint)uRam000000014ab76150;
    if (uRam000000014ab76150 == uRam000000014ab76152) {
      lVar6 = AllocateGameMemoryAligned(0x10,(uVar8 + 0x10) * 0x50);
      if (uVar3 != 0) {
        lVar11 = (ulonglong)uVar3 * 0x50;
        lVar9 = lVar2;
        lVar10 = lVar6;
        do {
          lStack_48 = lVar11;
          if (lVar10 != 0) {
            lStack_50 = lVar9;
            JumpTo_1419934a0_141993490(lVar10,lVar9);
            lVar9 = lStack_50;
          }
          lVar9 = lVar9 + 0x50;
          lVar10 = lVar10 + 0x50;
          lVar11 = lStack_48 + -0x50;
        } while (lVar11 != 0);
      }
      lVar11 = (ulonglong)(uVar8 * 0x50) + lVar6;
      if (lVar6 != 0) {
        FUN_1455216b0(lVar11);
      }
      FUN_1455216b0(lVar11 + 0x50);
      FUN_1455216b0(lVar11 + 0xa0);
      FUN_1455216b0(lVar11 + 0xf0);
      FUN_1455216b0(lVar11 + 0x140);
      FUN_1455216b0(lVar11 + 400);
      FUN_1455216b0(lVar11 + 0x1e0);
      FUN_1455216b0(lVar11 + 0x230);
      FUN_1455216b0(lVar11 + 0x280);
      FUN_1455216b0(lVar11 + 0x2d0);
      FUN_1455216b0(lVar11 + 800);
      FUN_1455216b0(lVar11 + 0x370);
      FUN_1455216b0(lVar11 + 0x3c0);
      FUN_1455216b0(lVar11 + 0x410);
      FUN_1455216b0(lVar11 + 0x460);
      FUN_1455216b0(lVar11 + 0x4b0);
      if (lVar2 != 0) {
        FreeGameMemory(lVar2);
      }
      uRam000000014ab76152 = (ushort)(uVar8 + 0x10);
      uVar8 = (uint)uRam000000014ab76150;
      lRam000000014ab76148 = lVar6;
    }
    uRam000000014ab76150 = (short)uVar8 + 1;
    FUN_142910c40((ulonglong)(uVar8 * 0x50) + lRam000000014ab76148,0xd,uVar1);
    uStack_58 = uRam000000014ab76158;
    while( true ) {
      while ((longlong)uStack_58 < 0) {
        cVar4 = FUN_1400062d0(0x14ab76158,1,&uStack_58);
        if (cVar4 != '\0') {
          return;
        }
      }
      LOCK();
      if (uStack_58 == uRam000000014ab76158) {
        uVar7 = uStack_58;
        uRam000000014ab76158 = uStack_58 + 0x100000000;
      }
      else {
        uVar7 = uRam000000014ab76158;
      }
      UNLOCK();
      if (uStack_58 == uVar7) break;
      uStack_58 = uVar7;
    }
  }
  return;
}

