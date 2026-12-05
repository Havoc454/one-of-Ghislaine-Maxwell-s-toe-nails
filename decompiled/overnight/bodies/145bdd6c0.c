/* 145bdd6c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_141dd8e00(uint param_1)

{
  longlong lVar1;
  short *psVar2;
  ushort uVar3;
  undefined8 uVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  longlong lVar15;
  undefined2 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ushort uVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined1 *puVar23;
  longlong lVar24;
  undefined1 auVar25 [64];
  undefined4 uStack_94;
  longlong lStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined8 uStack_60;
  
  auStack_78 = ZEXT816(0);
  if ((-1 < (int)param_1) && ((uRam000000014764b5b8 >> (param_1 & 0x1f) & 1) == 0)) {
    uVar8 = FUN_144ddb100(6);
    cVar5 = FUN_1408423a0(uVar8,0x1ac6a07b,param_1,auStack_78);
    if (cVar5 != '\0') {
      uVar8 = auStack_78._0_8_;
      cVar5 = FUN_144dd33e0(auStack_78._0_8_,auStack_78._8_8_,5,6);
      lVar24 = 0;
      if (cVar5 != '\0') {
        lVar24 = uVar8;
      }
      if (param_1 == 0) {
        bVar6 = *(byte *)(lVar24 + 5);
        lVar10 = (ulonglong)bVar6 + 0x94;
        if ((uint)_DAT_14764b5a0 < (uint)lVar10) {
          FUN_141d2d840(lVar10,uRam000000014764b598);
        }
        uVar16 = (undefined2)lVar10;
        uRam000000014764b598 = uVar16;
        if ((uint)_DAT_14764b588 < (uint)lVar10) {
          FUN_141f8bd50(lVar10,uRam000000014764b580);
        }
        lVar15 = 0;
        uRam000000014764b580 = uVar16;
        lStack_90 = lVar10;
        do {
          lVar10 = _DAT_14764b590;
          uVar16 = (undefined2)uRam000000014764b5b0;
          if (*(ushort *)(_DAT_14764b590 + 10 + lVar15) < uRam000000014764b5b0) {
            uVar20 = *(ushort *)(_DAT_14764b590 + 8 + lVar15);
            lVar21 = *(longlong *)(_DAT_14764b590 + lVar15);
            uVar8 = AllocateGameMemoryAligned(8,(longlong)(int)uRam000000014764b5b0 * 8);
            Import_memcpy_145f40560(uVar8,lVar21,(ulonglong)uVar20 << 3);
            if (lVar21 != 0) {
              FreeGameMemory(lVar21);
            }
            *(undefined2 *)(lVar10 + 10 + lVar15) = uVar16;
            *(undefined8 *)(lVar10 + lVar15) = uVar8;
          }
          lVar21 = lStack_90;
          *(undefined2 *)(lVar10 + 8 + lVar15) = uVar16;
          lVar15 = lVar15 + 0x10;
        } while ((ulonglong)bVar6 * 0x10 + 0x940 != lVar15);
        iVar14 = (int)lStack_90 * 4;
        lRam000000014764b5a8 = AllocateGameMemory16(iVar14);
        uRam0000000149e53410 = AllocateGameMemoryAligned(0x10,lVar21);
        uRam000000014764b5c0 = FUN_140de72a0(0x10,lVar21);
        Import_memset_145f40580(uRam000000014764b5c0,0,iVar14);
        Import_memset_145f40580(uRam0000000149e53410,0xff,lVar21);
      }
      if ((*(int *)(lRam0000000149f148e0 + 0x18) < 1) ||
         ((**(byte **)(lRam0000000149f148e0 + 0x40) & 1) == 0)) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined8 *)(lRam0000000149f148e0 + 0x10);
      }
      if (*(char *)(lVar24 + 5) == '\0') {
        uVar12 = 0;
        uVar11 = uRam000000014764b5b4;
      }
      else {
        uVar17 = 0;
        do {
          uVar7 = FUN_144e66270(*(undefined4 *)(lVar24 + 6 + uVar17 * 4));
          uVar11 = uRam000000014764b5b4;
          iVar14 = (int)uVar17;
          uVar17 = uVar17 + 1;
          *(undefined4 *)(lRam000000014764b5a8 + (ulonglong)(iVar14 + uRam000000014764b5b4) * 4) =
               uVar7;
          uVar12 = (uint)*(byte *)(lVar24 + 5);
        } while (uVar17 < *(byte *)(lVar24 + 5));
      }
      uRam000000014764b5b4 = uVar12 + uVar11;
      lStack_90 = CONCAT44(lStack_90._4_4_,1 << (param_1 & 0x1f));
      if (uRam000000014764b5b4 != 0) {
        lVar24 = 7;
        uVar17 = 0;
        auVar25 = ZEXT864(0);
        uStack_60 = uVar8;
        do {
          uVar9 = FUN_144ddb100(6);
          lVar10 = FUN_144e7e0f0(uVar9,*(undefined4 *)(lRam000000014764b5a8 + uVar17 * 4),4);
          uStack_94 = 0;
          if (uVar17 < uVar11) {
            auStack_88 = auVar25._0_16_;
            uVar9 = FUN_144ddb100(6);
            cVar5 = FUN_1408423a0(uVar9,*(undefined4 *)(lVar10 + 0x11),param_1);
            if (cVar5 != '\0') {
              uVar9 = auStack_88._0_8_;
              bVar6 = FUN_144dd33e0(auStack_88._0_8_,auStack_88._8_8_,9);
              uVar4 = uStack_60;
              lVar10 = _DAT_14764b578;
              if ((uVar9 != 0 & bVar6) == 1) {
                lVar15 = uVar17 * 0x2007;
                uVar20 = *(ushort *)(uVar9 + 5);
                uVar13 = (ulonglong)uVar20;
                uVar3 = *(ushort *)(_DAT_14764b578 + 5 + lVar15);
                if ((uint)uVar20 + (uint)uVar3 < 0x400 && uVar20 != 0) {
                  lVar21 = _DAT_14764b578 + lVar15;
                  lVar1 = _DAT_14764b578 + lVar24;
                  uVar22 = 0;
                  uVar20 = 0;
                  do {
                    uVar18 = (ulonglong)*(ushort *)(lVar21 + 5);
                    if (uVar18 != 0) {
                      uVar19 = 0;
                      do {
                        if (*(int *)(uVar9 + 7 + uVar22 * 8) == *(int *)(lVar1 + uVar19 * 8))
                        goto code_r0x000141dd9185;
                        uVar19 = uVar19 + 1;
                      } while (uVar18 != uVar19);
                    }
                    uVar12 = (uint)uVar20;
                    uVar20 = uVar20 + 1;
                    *(undefined8 *)(lVar21 + 7 + (ulonglong)(uVar12 + uVar3) * 8) =
                         *(undefined8 *)(uVar9 + 7 + uVar22 * 8);
                    uVar13 = (ulonglong)*(ushort *)(uVar9 + 5);
code_r0x000141dd9185:
                    uVar22 = uVar22 + 1;
                  } while (uVar22 < uVar13);
                  uVar8 = uStack_60;
                  if (uVar20 != 0) {
                    psVar2 = (short *)(lVar10 + 5 + lVar15);
                    *psVar2 = *psVar2 + uVar20;
                    FUN_141f8be10(uVar17 & 0xffffffff);
                    puVar23 = (undefined1 *)(lVar15 + _DAT_14764b578);
                    uVar8 = uVar4;
                    goto code_r0x000141dd9269;
                  }
                }
              }
            }
          }
          else {
            uVar9 = FUN_144ddb100(6);
            puVar23 = (undefined1 *)FUN_144e7e0f0(uVar9,*(undefined4 *)(lVar10 + 0x11),9);
            lVar10 = _DAT_14764b578;
            if (puVar23 != (undefined1 *)0x0) {
              lVar15 = uVar17 * 0x2007;
              psVar2 = (short *)(_DAT_14764b578 + 5 + lVar15);
              *(undefined1 *)((longlong)psVar2 + -5) = *puVar23;
              *(undefined4 *)(psVar2 + -2) = *(undefined4 *)(puVar23 + 1);
              *psVar2 = 0;
              uVar20 = *(ushort *)(puVar23 + 5);
              if ((uVar20 == 0) || (*(int *)(puVar23 + 7) != 0x44e21c90)) {
                lVar21 = 1;
                *(undefined8 *)(lVar10 + 7 + lVar15) = 0x3adb335744e21c90;
                *psVar2 = 1;
                uVar20 = *(ushort *)(puVar23 + 5);
              }
              else {
                lVar21 = 0;
              }
              Import_memcpy_145f40560
                        (lVar10 + lVar15 + 7 + lVar21 * 8,puVar23 + 7,(ulonglong)uVar20 << 3);
              *psVar2 = *psVar2 + *(short *)(puVar23 + 5);
code_r0x000141dd9269:
              FUN_1407a4ca0(uVar17 * 0x10 + _DAT_14764b590,uVar8,&uStack_94,puVar23,0);
            }
          }
          uVar17 = uVar17 + 1;
          lVar24 = lVar24 + 0x2007;
        } while (uVar17 < uRam000000014764b5b4);
      }
      uRam000000014764b5b8 = uRam000000014764b5b8 | (uint)lStack_90;
      lVar10 = 0;
      lVar24 = lRam0000000149c60e30;
      do {
        if (((lVar10 < *(int *)(lVar24 + 0x18)) &&
            ((**(uint **)(lVar24 + 0x40) >> ((uint)lVar10 & 0x1f) & 1) != 0)) &&
           (*(longlong *)(lVar24 + 0x10) != 0)) {
          FUN_1425a4950(*(longlong *)(lVar24 + 0x10) + *(longlong *)(lVar24 + 0x28) * lVar10);
          lVar24 = lRam0000000149c60e30;
        }
        lVar10 = lVar10 + 1;
      } while (lVar10 != 0x10);
      return;
    }
  }
  return;
}

