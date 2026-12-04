/* 1430eebe0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141508e8f) */
/* WARNING: Removing unreachable block (ram,0x000141508edb) */
/* WARNING: Removing unreachable block (ram,0x000141508f73) */
/* WARNING: Removing unreachable block (ram,0x000141508ee9) */
/* WARNING: Removing unreachable block (ram,0x000141508ef9) */
/* WARNING: Removing unreachable block (ram,0x000141508f2f) */
/* WARNING: Removing unreachable block (ram,0x000141508f37) */
/* WARNING: Removing unreachable block (ram,0x000141509293) */
/* WARNING: Removing unreachable block (ram,0x0001415092a1) */
/* WARNING: Removing unreachable block (ram,0x0001415092a3) */
/* WARNING: Removing unreachable block (ram,0x0001415092cb) */
/* WARNING: Removing unreachable block (ram,0x0001415092c1) */
/* WARNING: Removing unreachable block (ram,0x0001415092c9) */
/* WARNING: Removing unreachable block (ram,0x0001415092ce) */
/* WARNING: Removing unreachable block (ram,0x000141508f4d) */
/* WARNING: Removing unreachable block (ram,0x000141508f54) */
/* WARNING: Removing unreachable block (ram,0x000141508f1a) */
/* WARNING: Removing unreachable block (ram,0x000141508f56) */
/* WARNING: Removing unreachable block (ram,0x000141508f81) */
/* WARNING: Removing unreachable block (ram,0x000141508fab) */
/* WARNING: Removing unreachable block (ram,0x000141508fae) */
/* WARNING: Removing unreachable block (ram,0x000141508fcc) */
/* WARNING: Removing unreachable block (ram,0x000141508fd2) */
/* WARNING: Removing unreachable block (ram,0x000141508fd4) */
/* WARNING: Removing unreachable block (ram,0x000141508ff2) */
/* WARNING: Removing unreachable block (ram,0x000141508f71) */
/* WARNING: Removing unreachable block (ram,0x000141508f75) */
/* WARNING: Removing unreachable block (ram,0x000141508f28) */

void FUN_1430eebe0(ulonglong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ushort uVar6;
  undefined8 uVar7;
  char cVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  byte bVar19;
  byte bVar18;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  ulonglong uVar24;
  longlong lVar25;
  bool bVar26;
  bool bVar27;
  undefined1 auVar28 [16];
  ulonglong uStack_78;
  ulonglong *puStack_70;
  uint uStack_64;
  undefined *puStack_60;
  undefined1 auStack_58 [24];
  
  uVar24 = *param_1;
  uVar11 = uRam000000014a9522e0;
  do {
    while (uVar12 = uVar11, (uVar12 & 0x10000ff) != 0) {
      LOCK();
      bVar27 = uVar12 == uRam000000014a9522e0;
      if (bVar27) {
        uVar11 = uVar12;
        uRam000000014a9522e0 = uVar12 + 0x10000;
      }
      else {
        uVar11 = uRam000000014a9522e0;
      }
      UNLOCK();
      if (bVar27) {
        uVar11 = (uint)(uRam000000014a9522f0 >> 7) & 0xffffff;
        uVar13 = uRam000000014a9522f0;
        if ((uRam000000014a9522f0 >> 7 & 0xffffff) != 0) {
          do {
            if ((longlong)uVar13 < 0x100000000) {
              uVar13 = uRam000000014a9522f0;
            }
            else {
              LOCK();
              if (uVar13 == uRam000000014a9522f0) {
                uVar10 = uVar13;
                uRam000000014a9522f0 = uVar13 - 0x100000000;
              }
              else {
                uVar10 = uRam000000014a9522f0;
              }
              UNLOCK();
              bVar27 = uVar13 == uVar10;
              uVar13 = uVar10;
              if (bVar27) goto code_r0x000141508e7e;
            }
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        uVar13 = uRam000000014a9522f0;
        do {
          uStack_78 = uVar13;
          while ((longlong)uStack_78 < 0x100000000) {
            cVar8 = FUN_140006180(0x14a9522f0,1,&uStack_78);
            if (cVar8 != '\0') goto code_r0x000141508e7e;
          }
          LOCK();
          if (uStack_78 == uRam000000014a9522f0) {
            uVar13 = uStack_78;
            uRam000000014a9522f0 = uStack_78 - 0x100000000;
          }
          else {
            uVar13 = uRam000000014a9522f0;
          }
          UNLOCK();
        } while (uStack_78 != uVar13);
code_r0x000141508e7e:
        uVar11 = uVar12;
      }
    }
    LOCK();
    bVar27 = uVar12 == uRam000000014a9522e0;
    if (bVar27) {
      uRam000000014a9522e0 = uVar12 | 0x1000000;
    }
    else {
      uVar12 = uRam000000014a9522e0;
    }
    UNLOCK();
    uVar11 = uVar12;
  } while (!bVar27);
  if (iRam000000014a952320 != 0) {
    uVar13 = (uVar24 >> 0x21 ^ uVar24) * -0xae502812aa7333;
    lVar17 = (uVar13 >> 0x21 ^ uVar13) * -0x3b314601e57a13ad;
    uVar11 = (uint)((ulonglong)lVar17 >> 0x21) ^ (uint)lVar17;
    uVar12 = uVar11 >> 7;
    bVar19 = (byte)uVar11;
    bVar18 = bVar19 & 0x7f;
    auVar28._0_8_ =
         CONCAT17(bVar19,CONCAT16(bVar19,CONCAT15(bVar19,CONCAT14(bVar19,CONCAT13(bVar19,CONCAT12(
                                                  bVar19,CONCAT11(bVar19,bVar19))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar28[8] = bVar18;
    auVar28[9] = bVar18;
    auVar28[10] = bVar18;
    auVar28[0xb] = bVar18;
    auVar28[0xc] = bVar18;
    auVar28[0xd] = bVar18;
    auVar28[0xe] = bVar18;
    auVar28[0xf] = bVar18;
    while( true ) {
      uVar12 = uVar12 & iRam000000014a952320 - 1U;
      auVar4 = *(undefined1 (*) [16])(lRam000000014a952328 + (ulonglong)uVar12 * 0x110);
      auVar5 = vpcmpeqb_avx(auVar4,auVar28);
      uVar6 = (ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar5[0xf] >> 7) << 0xf;
      uVar11 = (uint)uVar6;
      if (uVar6 != 0) {
        do {
          uVar20 = 0;
          for (uVar16 = uVar11; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
            uVar20 = uVar20 + 1;
          }
          if (*(ulonglong *)
               ((ulonglong)uVar12 * 0x110 + lRam000000014a952328 + 0x10 + (ulonglong)(uVar20 << 4))
              == uVar24) {
            uVar11 = uVar12 << 4 | uVar20;
            if (uVar11 == 0xffffffff) goto FUN_140465670;
            uVar11 = uVar11 >> 4;
            uVar20 = uVar20 & 0xf;
            lVar17 = lRam000000014a952328;
            uVar12 = uVar11;
            goto code_r0x000141509101;
          }
          uVar11 = uVar11 - 1 & uVar11;
        } while (uVar11 != 0);
      }
      auVar4 = vpsignb_avx(auVar4,auVar4);
      if ((((((((((((((((SUB161(auVar4 >> 7,0) & 1) != 0 || (SUB161(auVar4 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar4 >> 0x17,0) & 1) != 0) || (SUB161(auVar4 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar4 >> 0x27,0) & 1) != 0) || (SUB161(auVar4 >> 0x2f,0) & 1) != 0)
                  || (SUB161(auVar4 >> 0x37,0) & 1) != 0) || (SUB161(auVar4 >> 0x3f,0) & 1) != 0) ||
                (SUB161(auVar4 >> 0x47,0) & 1) != 0) || (SUB161(auVar4 >> 0x4f,0) & 1) != 0) ||
              (SUB161(auVar4 >> 0x57,0) & 1) != 0) || (SUB161(auVar4 >> 0x5f,0) & 1) != 0) ||
            (SUB161(auVar4 >> 0x67,0) & 1) != 0) || (SUB161(auVar4 >> 0x6f,0) & 1) != 0) ||
          (SUB161(auVar4 >> 0x77,0) & 1) != 0) || auVar4[0xf] < '\0') break;
      uVar12 = uVar12 + 1;
    }
  }
  goto FUN_140465670;
code_r0x00014150920b:
  puStack_70 = puStack_70 + 2;
  uVar24 = uVar24 + 1;
  if (uVar16 == uVar24) goto code_r0x000141509168;
  goto code_r0x0001415091a9;
code_r0x000141509101:
  lVar25 = (ulonglong)uVar11 * 0x110;
  lVar9 = lVar17 + lVar25;
  auVar28 = vpsignb_avx(*(undefined1 (*) [16])(lVar17 + lVar25),
                        *(undefined1 (*) [16])(lVar17 + lVar25));
  uVar16 = 0;
  uVar15 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
  for (uVar22 = uVar15; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
    uVar16 = uVar16 + 1;
  }
  if (uVar15 == 0) {
    uVar16 = 0x10;
  }
  if (uVar11 == uVar12) {
    uVar24 = (ulonglong)uVar20;
code_r0x00014150912c:
    uVar22 = uVar16 - 1;
    uVar20 = (uint)uVar24;
    uVar12 = uVar11;
    if (uVar22 != uVar20) {
      *(undefined1 *)(lVar9 + (uVar24 & 0xffffffff)) = *(undefined1 *)(lVar9 + (ulonglong)uVar22);
      puVar1 = (undefined8 *)(lVar9 + 0x10 + (ulonglong)uVar22 * 0x10);
      uVar7 = puVar1[1];
      puVar2 = (undefined8 *)(lVar9 + 0x10 + (uVar24 & 0xffffffff) * 0x10);
      *puVar2 = *puVar1;
      puVar2[1] = uVar7;
      lVar17 = lRam000000014a952328;
      uVar20 = uVar22;
    }
code_r0x000141509168:
    if (uVar16 != 0x10) goto code_r0x000141509275;
    uVar11 = uVar11 + 1 & iRam000000014a952320 - 1U;
    goto code_r0x000141509101;
  }
  if (uVar16 != 0) {
    puStack_70 = (ulonglong *)(lVar9 + 0x10);
    uStack_64 = iRam000000014a952320 - 1;
    uVar24 = 0;
code_r0x0001415091a9:
    uVar13 = (*puStack_70 >> 0x21 ^ *puStack_70) * -0xae502812aa7333;
    lVar14 = (uVar13 >> 0x21 ^ uVar13) * -0x3b314601e57a13ad;
    uVar22 = ((uint)((ulonglong)lVar14 >> 0x21) ^ (uint)lVar14) >> 7 & uStack_64;
    iVar21 = 0;
    if (uVar12 < uVar22) {
      iVar21 = iRam000000014a952320;
    }
    iVar23 = 0;
    if (uVar11 < uVar22) {
      iVar23 = iRam000000014a952320;
    }
    if ((uVar11 - uVar22) + iVar23 < (uVar12 - uVar22) + iVar21) goto code_r0x00014150920b;
    lVar17 = lVar17 + (ulonglong)uVar12 * 0x110;
    *(undefined1 *)((ulonglong)uVar20 + lVar17) = *(undefined1 *)(lVar9 + uVar24);
    uVar13 = puStack_70[1];
    puVar3 = (ulonglong *)((ulonglong)uVar20 * 0x10 + 0x10 + lVar17);
    *puVar3 = *puStack_70;
    puVar3[1] = uVar13;
    lVar9 = lRam000000014a952328 + lVar25;
    auVar28 = vpsignb_avx(*(undefined1 (*) [16])(lRam000000014a952328 + lVar25),
                          *(undefined1 (*) [16])(lRam000000014a952328 + lVar25));
    uVar16 = 0;
    uVar20 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
    for (uVar12 = uVar20; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
      uVar16 = uVar16 + 1;
    }
    lVar17 = lRam000000014a952328;
    if (uVar20 == 0) {
      uVar16 = 0x10;
    }
    goto code_r0x00014150912c;
  }
code_r0x000141509275:
  *(undefined1 *)((ulonglong)uVar20 + (ulonglong)uVar12 * 0x110 + lVar17) = 0x80;
  iRam000000014a952324 = iRam000000014a952324 + -1;
FUN_140465670:
  uVar11 = uRam000000014a9522e0;
  do {
    LOCK();
    bVar27 = uVar11 == uRam000000014a9522e0;
    if (bVar27) {
      uRam000000014a9522e0 = uVar11 & 0xfeffffff;
    }
    else {
      uVar11 = uRam000000014a9522e0;
    }
    UNLOCK();
  } while (!bVar27);
  if ((uVar11 & 0xff0000) == 0) {
    if ((uVar11 & 0xff00) != 0) {
      uVar11 = uRam000000014a9522e0;
      do {
        LOCK();
        bVar27 = uVar11 == uRam000000014a9522e0;
        if (bVar27) {
          uRam000000014a9522e0 = uVar11 & 0xffff00ff;
        }
        else {
          uVar11 = uRam000000014a9522e0;
        }
        UNLOCK();
      } while (!bVar27);
      uVar11 = uVar11 >> 8 & 0xff;
      if (uVar11 != 0) {
        lVar17 = lRam000000014a9522e8;
        while( true ) {
          while (lVar17 < 0) {
            puStack_60 = &UNK_14046577c;
            cVar8 = FUN_1400062d0(0x14a9522e8,uVar11,auStack_58 + 0x20);
            if (cVar8 != '\0') {
              return;
            }
          }
          LOCK();
          if (lVar17 == lRam000000014a9522e8) {
            lVar9 = lVar17;
            lRam000000014a9522e8 = lVar17 + ((ulonglong)uVar11 << 0x20);
          }
          else {
            lVar9 = lRam000000014a9522e8;
          }
          UNLOCK();
          if (lVar17 == lVar9) break;
          lVar17 = lVar9;
        }
      }
    }
  }
  else {
    uVar11 = uVar11 & 0xfeffffff;
    do {
      if ((uVar11 & 0xff0000) == 0) {
        return;
      }
      LOCK();
      bVar27 = uVar11 == uRam000000014a9522e0;
      if (bVar27) {
        uVar12 = uVar11;
        uRam000000014a9522e0 = uVar11 - 0x10000;
      }
      else {
        uVar12 = uRam000000014a9522e0;
      }
      UNLOCK();
      uVar24 = uRam000000014a9522f0;
      if (bVar27) {
        do {
          while (-1 < (longlong)uVar24) {
            LOCK();
            if (uVar24 == uRam000000014a9522f0) {
              uVar13 = uVar24;
              uRam000000014a9522f0 = uVar24 + 0x100000000;
            }
            else {
              uVar13 = uRam000000014a9522f0;
            }
            UNLOCK();
            bVar26 = uVar24 == uVar13;
            uVar24 = uVar13;
            if (bVar26) goto code_r0x00014046570e;
          }
          puStack_60 = &UNK_1404656ef;
          cVar8 = FUN_1400062d0(0x14a9522f0,1,auStack_58 + 0x20);
        } while (cVar8 == '\0');
      }
      else {
        uVar11 = uVar12;
      }
code_r0x00014046570e:
    } while (!bVar27);
  }
  return;
}

