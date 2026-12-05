/* 142a02100 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001429ef6cd) */
/* WARNING: Removing unreachable block (ram,0x0001429ef948) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_142a02100(longlong *param_1,int param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint3 uVar8;
  char cVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  byte bVar18;
  byte bVar17;
  longlong lVar19;
  undefined4 uVar20;
  int *piVar21;
  ulonglong *puVar22;
  ulonglong uVar23;
  longlong unaff_GS_OFFSET;
  undefined1 auVar24 [16];
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  longlong lStack_150;
  int iStack_148;
  code *pcStack_120;
  code *pcStack_118;
  code *pcStack_110;
  longlong lStack_100;
  int iStack_f8;
  code *pcStack_e8;
  code *pcStack_e0;
  code *pcStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  longlong lStack_c0;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  code *pcStack_90;
  code *pcStack_88;
  code *pcStack_80;
  longlong lStack_70;
  int iStack_68;
  undefined *puStack_60;
  code *pcStack_58;
  code *pcStack_50;
  undefined8 uStack_48;
  
  lVar3 = *param_1;
  if (param_3 != 6) {
    puStack_60 = &UNK_1429f6128;
    AcquireRecursiveGameLock(&DAT_149df78b0);
    puStack_60 = &UNK_1429f613e;
    uVar14 = FUN_141fbc9e0(lVar3,param_2);
    if (1 < uVar14) {
      puStack_60 = &UNK_1429f6159;
      cVar9 = JumpTo_1406618e0_140810c60(uRam0000000000000038,0xc);
      if (cVar9 == '\0') {
        puStack_60 = &UNK_1429f6179;
        FUN_14184b4b0(0,10);
        puStack_60 = &UNK_1429f6186;
        FUN_14184b4b0(0,4);
        puStack_60 = &UNK_1429f6193;
        FUN_14184b4b0(0,3);
        puStack_60 = &UNK_1429f619b;
        FUN_140b21970(0);
        if (iRam0000000000000044 == 7) {
          puStack_60 = &UNK_1429f61bf;
          FUN_142999c70(lVar3,param_2,0,0);
        }
        puStack_60 = &UNK_1429f61cc;
        WriteU32_44_14299b820(0,4);
      }
      else {
        puStack_60 = &UNK_1429f616a;
        FUN_14184b4b0(0,0xc);
      }
    }
    _DAT_149df78c0 = _DAT_149df78c0 + -1;
    uVar23 = _DAT_149df78b0;
    if (_DAT_149df78c0 == 0) {
      do {
        uVar11 = uVar23;
        LOCK();
        if (uVar11 == _DAT_149df78b0) {
          uVar23 = uVar11;
          _DAT_149df78b0 = (ulonglong)((int)uVar11 - 1) | 0xffffffff00000000;
        }
        else {
          uVar23 = _DAT_149df78b0;
        }
        UNLOCK();
      } while (uVar11 != uVar23);
      if ((uVar11 & 0xfffffffe) != 0) {
        _DAT_149df78c0 = 0;
        uVar23 = _DAT_149df78b8;
        while( true ) {
          while ((longlong)uVar23 < 0) {
            pcStack_50 = (code *)&UNK_140019c89;
            uVar11 = FUN_1400062d0(&DAT_149df78b8,1,(longlong)register0x00000020 + -0x20);
            if ((char)uVar11 != '\0') {
              return uVar11;
            }
          }
          LOCK();
          if (uVar23 == _DAT_149df78b8) {
            uVar11 = uVar23;
            _DAT_149df78b8 = uVar23 + 0x100000000;
          }
          else {
            uVar11 = _DAT_149df78b8;
          }
          UNLOCK();
          if (uVar23 == uVar11) break;
          uVar23 = uVar11;
        }
        return uVar11;
      }
    }
    return uVar23;
  }
  AcquireRecursiveGameLock(&DAT_149df78b0);
  if ((param_2 != -1) && (lVar12 = FUN_140ee3110(lVar3,param_2), lVar12 != 0)) {
    iVar10 = *(int *)(lVar12 + 0x40);
    AcquireRecursiveGameLock(&DAT_149df78b0);
    AcquireRecursiveGameLock(&DAT_149df78b0);
    uVar23 = (ulonglong)*(ushort *)(lVar3 + 0x13110);
    if (uVar23 == 0) {
code_r0x0001429ef74c:
      puVar22 = (ulonglong *)0x0;
    }
    else {
      uVar11 = uVar23;
      piVar21 = *(int **)(lVar3 + 0x13108);
      do {
        uVar16 = uVar11 >> 1;
        if (piVar21[uVar16 * 0x1c] < iVar10) {
          piVar21 = piVar21 + uVar16 * 0x1c + 0x1c;
          uVar16 = ~uVar16 + uVar11;
        }
        uVar11 = uVar16;
      } while (0 < (longlong)uVar16);
      if ((piVar21 == *(int **)(lVar3 + 0x13108) + uVar23 * 0x1c) || (*piVar21 != iVar10))
      goto code_r0x0001429ef74c;
      puVar22 = (ulonglong *)(piVar21 + 2);
    }
    FUN_144d9dab0(&DAT_149df78b0);
    if (iVar10 == 0) {
      FUN_144d9dab0(&DAT_149df78b0);
    }
    else {
      AcquireRecursiveGameLock();
      if ((puVar22 != (ulonglong *)0x0) && (*(int *)(lVar3 + 0x130f0) != 0)) {
        lVar13 = *(longlong *)(lVar3 + 0x130f8);
        uVar23 = ((ulonglong)(*(uint *)((longlong)puVar22 + 4) >> 1) ^ *puVar22) * -0xae502812aa7333
        ;
        lVar19 = (uVar23 >> 0x21 ^ uVar23) * -0x3b314601e57a13ad;
        uVar14 = (uint)((ulonglong)lVar19 >> 0x21) ^ (uint)lVar19;
        uVar15 = uVar14 >> 7;
        bVar18 = (byte)uVar14;
        bVar17 = bVar18 & 0x7f;
        auVar24._0_8_ =
             CONCAT17(bVar18,CONCAT16(bVar18,CONCAT15(bVar18,CONCAT14(bVar18,CONCAT13(bVar18,
                                                  CONCAT12(bVar18,CONCAT11(bVar18,bVar18))))))) &
             0x7f7f7f7f7f7f7f7f;
        auVar24[8] = bVar17;
        auVar24[9] = bVar17;
        auVar24[10] = bVar17;
        auVar24[0xb] = bVar17;
        auVar24[0xc] = bVar17;
        auVar24[0xd] = bVar17;
        auVar24[0xe] = bVar17;
        auVar24[0xf] = bVar17;
        while( true ) {
          uVar15 = uVar15 & *(int *)(lVar3 + 0x130f0) - 1U;
          auVar1 = *(undefined1 (*) [16])(lVar13 + (ulonglong)uVar15 * 0x290);
          auVar4 = vpcmpeqb_avx(auVar1,auVar24);
          uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
          uVar14 = (uint)uVar5;
          if (uVar5 != 0) {
            lVar19 = (ulonglong)uVar15 * 0x290 + lVar13;
            do {
              uVar6 = 0;
              for (uVar7 = uVar14; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
                uVar6 = uVar6 + 1;
              }
              if ((*(int *)(lVar19 + 0x10 + (ulonglong)uVar6 * 0x28) == (int)*puVar22) &&
                 (*(uint *)(lVar19 + 0x14 + (ulonglong)uVar6 * 0x28) ==
                  *(uint *)((longlong)puVar22 + 4))) {
                uVar14 = uVar15 << 4 | uVar6;
                if (uVar14 == 0xffffffff) goto code_r0x0001429efaed;
                lVar13 = lVar13 + (ulonglong)(uVar14 >> 4) * 0x290 + (ulonglong)(uVar6 & 0xf) * 0x28
                         + 0x18;
                goto code_r0x0001429efaf0;
              }
              uVar14 = uVar14 - 1 & uVar14;
            } while (uVar14 != 0);
          }
          auVar1 = vpsignb_avx(auVar1,auVar1);
          if ((((((((((((((((SUB161(auVar1 >> 7,0) & 1) != 0 || (SUB161(auVar1 >> 0xf,0) & 1) != 0)
                          || (SUB161(auVar1 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar1 >> 0x1f,0) & 1) != 0) || (SUB161(auVar1 >> 0x27,0) & 1) != 0
                        ) || (SUB161(auVar1 >> 0x2f,0) & 1) != 0) ||
                      (SUB161(auVar1 >> 0x37,0) & 1) != 0) || (SUB161(auVar1 >> 0x3f,0) & 1) != 0)
                    || (SUB161(auVar1 >> 0x47,0) & 1) != 0) || (SUB161(auVar1 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar1 >> 0x57,0) & 1) != 0) || (SUB161(auVar1 >> 0x5f,0) & 1) != 0) ||
                (SUB161(auVar1 >> 0x67,0) & 1) != 0) || (SUB161(auVar1 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar1 >> 0x77,0) & 1) != 0) || auVar1[0xf] < '\0') break;
          uVar15 = uVar15 + 1;
        }
      }
code_r0x0001429efaed:
      lVar13 = 0;
code_r0x0001429efaf0:
      FUN_144d9dab0(&DAT_149df78b0);
      FUN_144d9dab0(&DAT_149df78b0);
      if (lVar13 != 0) {
        WriteU32_44_14299b820(lVar12,7);
        FUN_1429efb40(lVar3,param_2,lVar12,lVar13);
        FUN_140b21970(lVar12);
        uStack_d0 = *(undefined4 *)(lVar12 + 0x18);
        uStack_cc = *(undefined4 *)(lVar12 + 0x20);
        uStack_c8 = *(undefined4 *)(lVar12 + 0x40);
        if (&lStack_70 == (longlong *)0x0) {
          uVar2 = *(undefined4 *)(lVar12 + 0x48);
          uVar20 = uStack_cc;
        }
        else {
          uVar2 = *(undefined4 *)(lVar12 + 0x48);
          uVar20 = *(undefined4 *)(lVar12 + 0x20);
          lStack_70 = lVar3;
          iStack_68 = param_2;
        }
        pcStack_50 = FUN_1408d04c0;
        pcStack_58 = FUN_1429efbd0;
        if (&lStack_c0 != (longlong *)0x0) {
          lStack_c0 = lVar3;
          iStack_b8 = param_2;
          uStack_b4 = uStack_d0;
          uStack_b0 = uVar20;
          uStack_ac = uStack_c8;
          uStack_a8 = uVar2;
        }
        pcStack_88 = FUN_1403a85f0;
        pcStack_90 = FUN_1429efc00;
        uStack_158 = *(undefined4 *)(lVar12 + 0x40);
        uStack_160 = *(undefined4 *)(lVar12 + 0x18);
        uStack_15c = *(undefined4 *)(lVar12 + 0x20);
        if (&lStack_100 != (longlong *)0x0) {
          lStack_100 = lVar3;
          iStack_f8 = param_2;
        }
        pcStack_e0 = FUN_1408d04c0;
        pcStack_e8 = FUN_1429efc40;
        uStack_48 = NoOp_140004380;
        pcStack_80 = NoOp_140004380;
        pcStack_d8 = NoOp_140004380;
        if (&lStack_150 != (longlong *)0x0) {
          lStack_150 = lVar3;
          iStack_148 = param_2;
        }
        pcStack_118 = FUN_1408d04c0;
        pcStack_120 = FUN_1429efc90;
        pcStack_110 = NoOp_140004380;
        cVar9 = FUN_1429efca0(*(undefined4 *)(lVar12 + 0x38));
        if (cVar9 == '\0') {
          WriteU32_44_14299b820(lVar12,3);
          uVar23 = 0;
        }
        else {
          FUN_144f61e80(&uStack_164);
          lVar13 = FUN_144f61f30(uStack_164);
          uVar8 = (uint3)((uint)uVar2 >> 8);
          if ((lVar13 == 0) &&
             (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x11b0) != '\x03')) {
            FUN_141509810(lVar3,&uStack_d0);
            FUN_141509810(lVar3,&uStack_160);
            FUN_14299d3e0(lVar12,3);
            uVar23 = CONCAT71((uint7)uVar8,1);
          }
          else {
            FUN_1415097b0(lVar3,&uStack_d0);
            FUN_1415097b0(lVar3,&uStack_160);
            iVar10 = (*pcStack_e8)(&lStack_100,uStack_15c);
            uVar23 = (ulonglong)CONCAT31(uVar8,iVar10 == 2);
          }
        }
        if (pcStack_d8 != (code *)0x0) {
          (*pcStack_d8)(&lStack_100);
        }
        if (pcStack_110 != (code *)0x0) {
          (*pcStack_110)(&lStack_150);
        }
        if (uStack_48 != (code *)0x0) {
          (*uStack_48)(&lStack_70);
        }
        if (pcStack_80 != (code *)0x0) {
          (*pcStack_80)(&lStack_c0);
        }
        goto code_r0x0001429efb19;
      }
    }
  }
  uVar23 = 0;
code_r0x0001429efb19:
  FUN_144d9dab0(&DAT_149df78b0);
  return uVar23;
}

