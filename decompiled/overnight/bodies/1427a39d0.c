/* 1427a39d0 | Ghidra decompilation */

void FUN_1427a39d0(longlong *param_1,uint param_2)

{
  short *psVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  ushort uVar7;
  char cVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  uint *puVar23;
  longlong lVar24;
  ulonglong uVar25;
  longlong lVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [64];
  undefined1 auStack_c0 [128];
  longlong lVar29;
  
  lVar29 = *param_1;
  bVar4 = *(byte *)(param_1[1] + 4);
  AcquireRecursiveGameLock(0x1498d4618);
  lVar13 = *(longlong *)(lVar29 + 0x10);
  uVar25 = (ulonglong)((uint)bVar4 * 0x30);
  uVar5 = *(uint *)(lVar13 + 0x18 + uVar25);
  lVar29 = lVar13 + uVar25;
  if (uVar5 == 0) {
    lVar26 = *(longlong *)(lVar29 + 0x20);
  }
  else {
    bVar4 = (byte)param_2;
    lVar26 = *(longlong *)(lVar29 + 0x20);
    bVar18 = bVar4 & 0x7f;
    uVar12 = param_2 >> 7;
    auVar27._0_8_ =
         CONCAT17(bVar4,CONCAT16(bVar4,CONCAT15(bVar4,CONCAT14(bVar4,CONCAT13(bVar4,CONCAT12(bVar4,
                                                  CONCAT11(bVar4,bVar4))))))) & 0x7f7f7f7f7f7f7f7f;
    auVar27[8] = bVar18;
    auVar27[9] = bVar18;
    auVar27[10] = bVar18;
    auVar27[0xb] = bVar18;
    auVar27[0xc] = bVar18;
    auVar27[0xd] = bVar18;
    auVar27[0xe] = bVar18;
    auVar27[0xf] = bVar18;
    while( true ) {
      uVar12 = uVar12 & uVar5 - 1;
      auVar3 = *(undefined1 (*) [16])(lVar26 + (ulonglong)uVar12 * 0xd0);
      auVar6 = vpcmpeqb_avx(auVar3,auVar27);
      uVar7 = (ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar6[0xf] >> 7) << 0xf;
      uVar16 = (uint)uVar7;
      if (uVar7 != 0) {
        do {
          uVar19 = 0;
          for (uVar21 = uVar16; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
            uVar19 = uVar19 + 1;
          }
          if (*(uint *)((ulonglong)uVar12 * 0xd0 + lVar26 + 0x10 + (ulonglong)uVar19 * 0xc) ==
              param_2) {
            uVar19 = uVar19 | uVar12 << 4;
            if (uVar19 == 0xffffffff) goto code_r0x000143e4a4d2;
            uVar12 = uVar5 * 0x10;
            if (uVar19 != uVar12) goto code_r0x000143e4a57e;
            uVar12 = uVar19;
            goto code_r0x000143e4a4d5;
          }
          uVar16 = uVar16 - 1 & uVar16;
        } while (uVar16 != 0);
      }
      auVar3 = vpsignb_avx(auVar3,auVar3);
      if ((((((((((((((((SUB161(auVar3 >> 7,0) & 1) != 0 || (SUB161(auVar3 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar3 >> 0x17,0) & 1) != 0) || (SUB161(auVar3 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar3 >> 0x27,0) & 1) != 0) || (SUB161(auVar3 >> 0x2f,0) & 1) != 0)
                  || (SUB161(auVar3 >> 0x37,0) & 1) != 0) || (SUB161(auVar3 >> 0x3f,0) & 1) != 0) ||
                (SUB161(auVar3 >> 0x47,0) & 1) != 0) || (SUB161(auVar3 >> 0x4f,0) & 1) != 0) ||
              (SUB161(auVar3 >> 0x57,0) & 1) != 0) || (SUB161(auVar3 >> 0x5f,0) & 1) != 0) ||
            (SUB161(auVar3 >> 0x67,0) & 1) != 0) || (SUB161(auVar3 >> 0x6f,0) & 1) != 0) ||
          (SUB161(auVar3 >> 0x77,0) & 1) != 0) || auVar3[0xf] < '\0') break;
      uVar12 = uVar12 + 1;
    }
  }
  goto code_r0x000143e4a4d2;
  while (uVar19 = uVar19 + 1, uVar12 != uVar19) {
code_r0x000143e4a57e:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar19 & 0xf) +
                                (ulonglong)(uVar19 >> 4) * 0xd0 + lVar26)))
    goto code_r0x000143e4a4d5;
  }
code_r0x000143e4a4d2:
  uVar19 = uVar5 << 4;
  uVar12 = uVar19;
code_r0x000143e4a4d5:
  lVar22 = (ulonglong)(uVar19 >> 4) * 0xd0;
  uVar10 = (ulonglong)((uVar19 & 0xf) * 0xc);
  if (lVar22 + uVar10 == (ulonglong)(uVar5 & 0xfffffff) * 0xd0) goto code_r0x000143e4a9e5;
  lVar22 = lVar22 + 0x10 + uVar10;
  psVar1 = (short *)(lVar26 + 8 + lVar22);
  *psVar1 = *psVar1 + -1;
  if (*psVar1 != 0) goto code_r0x000143e4a9e5;
  uVar5 = *(uint *)(lVar26 + 4 + lVar22);
  for (; uVar19 != uVar12; uVar19 = uVar19 + 1) {
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar19 & 0xf) +
                                (ulonglong)(uVar19 >> 4) * 0xd0 + lVar26))) {
      uVar12 = uVar19;
      break;
    }
  }
  piVar2 = (int *)(lVar13 + 0x18 + uVar25);
  uVar16 = uVar12 & 0xf;
  uVar12 = uVar12 >> 4;
  uVar19 = uVar12;
  while( true ) {
    lVar22 = (ulonglong)uVar12 * 0xd0;
    lVar13 = lVar26 + lVar22;
    auVar27 = vpsignb_avx(*(undefined1 (*) [16])(lVar26 + lVar22),
                          *(undefined1 (*) [16])(lVar26 + lVar22));
    uVar21 = 0;
    uVar20 = (uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar27[0xf] >> 7) << 0xf);
    for (uVar14 = uVar20; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
      uVar21 = uVar21 + 1;
    }
    if (uVar20 == 0) {
      uVar21 = 0x10;
    }
    if (uVar12 != uVar19) break;
    uVar25 = (ulonglong)uVar16;
code_r0x000143e4a6cd:
    uVar16 = uVar21 - 1;
    uVar19 = uVar12;
    if (uVar16 == (uint)uVar25) {
      uVar16 = (uint)uVar25;
    }
    else {
      uVar10 = (ulonglong)uVar16;
      uVar25 = uVar25 & 0xffffffff;
      *(undefined1 *)(lVar13 + uVar25) = *(undefined1 *)(lVar13 + uVar10);
      *(undefined4 *)(lVar13 + 0x18 + uVar25 * 0xc) = *(undefined4 *)(lVar13 + 0x18 + uVar10 * 0xc);
      *(undefined8 *)(lVar13 + 0x10 + uVar25 * 0xc) = *(undefined8 *)(lVar13 + 0x10 + uVar10 * 0xc);
    }
code_r0x000143e4a70a:
    lVar26 = *(longlong *)(lVar29 + 0x20);
    if (uVar21 != 0x10) goto code_r0x000143e4a725;
    uVar12 = uVar12 + 1 & *piVar2 - 1U;
  }
  if (uVar21 != 0) {
    iVar9 = *piVar2;
    puVar23 = (uint *)(lVar13 + 0x10);
    uVar25 = 0;
code_r0x000143e4a61f:
    uVar14 = *puVar23 >> 7 & iVar9 + 0x1ffffffU;
    iVar17 = 0;
    if (uVar19 < uVar14) {
      iVar17 = iVar9;
    }
    iVar15 = 0;
    if (uVar12 < uVar14) {
      iVar15 = iVar9;
    }
    if ((uVar12 - uVar14) + iVar15 < (uVar19 - uVar14) + iVar17) goto code_r0x000143e4a64e;
    uVar10 = (ulonglong)uVar16;
    lVar26 = lVar26 + (ulonglong)uVar19 * 0xd0;
    *(undefined1 *)(uVar10 + lVar26) = *(undefined1 *)(lVar13 + uVar25);
    *(uint *)(lVar26 + 0x18 + uVar10 * 0xc) = puVar23[2];
    *(undefined8 *)(lVar26 + 0x10 + uVar10 * 0xc) = *(undefined8 *)puVar23;
    auVar27 = *(undefined1 (*) [16])(*(longlong *)(lVar29 + 0x20) + lVar22);
    lVar13 = *(longlong *)(lVar29 + 0x20) + lVar22;
    auVar27 = vpsignb_avx(auVar27,auVar27);
    uVar21 = 0;
    uVar19 = (uint)(ushort)((ushort)(SUB161(auVar27 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar27[0xf] >> 7) << 0xf);
    for (uVar16 = uVar19; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
      uVar21 = uVar21 + 1;
    }
    if (uVar19 == 0) {
      uVar21 = 0x10;
    }
    goto code_r0x000143e4a6cd;
  }
code_r0x000143e4a725:
  *(undefined1 *)((ulonglong)uVar16 + (ulonglong)uVar19 * 0xd0 + lVar26) = 0x80;
  *(int *)(lVar29 + 0x1c) = *(int *)(lVar29 + 0x1c) + -1;
  iVar9 = *(int *)(lVar29 + 0xc);
  if (uVar5 != iVar9 - 1U) {
    uVar12 = *(uint *)(*(longlong *)(lVar29 + 0x10) + (ulonglong)(iVar9 - 1U) * 0x58);
    bVar4 = (byte)uVar12;
    bVar18 = bVar4 & 0x7f;
    auVar28 = ZEXT1664(CONCAT115(bVar18,CONCAT114(bVar18,CONCAT113(bVar18,CONCAT112(bVar18,CONCAT111
                                                  (bVar18,CONCAT110(bVar18,CONCAT19(bVar18,CONCAT18(
                                                  bVar18,CONCAT17(bVar4,CONCAT16(bVar4,CONCAT15(
                                                  bVar4,CONCAT14(bVar4,CONCAT13(bVar4,CONCAT12(bVar4
                                                  ,CONCAT11(bVar4,bVar4))))))) & 0x7f7f7f7f7f7f7f7f)
                                                  ))))))));
    do {
      iVar9 = *piVar2;
      if (iVar9 == 0) {
        uVar16 = 0;
      }
      else {
        lVar13 = *(longlong *)(lVar29 + 0x20);
        uVar19 = uVar12 >> 7;
        while( true ) {
          uVar19 = uVar19 & iVar9 - 1U;
          auVar27 = *(undefined1 (*) [16])(lVar13 + (ulonglong)uVar19 * 0xd0);
          lVar26 = lVar13 + (ulonglong)uVar19 * 0xd0;
          auVar3 = vpcmpeqb_avx(auVar27,auVar28._0_16_);
          uVar7 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
          if (uVar7 != 0) {
            uVar16 = (uint)uVar7;
            do {
              uVar21 = 0;
              for (uVar14 = uVar16; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
                uVar21 = uVar21 + 1;
              }
              if (*(uint *)(lVar26 + 0x10 + (ulonglong)uVar21 * 0xc) == uVar12) {
                uVar21 = uVar21 | uVar19 << 4;
                goto joined_r0x000143e4a814;
              }
              uVar16 = uVar16 - 1 & uVar16;
            } while (uVar16 != 0);
          }
          auVar27 = vpsignb_avx(auVar27,auVar27);
          uVar7 = (ushort)(SUB161(auVar27 >> 7,0) & 1) | (ushort)(SUB161(auVar27 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar27 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar27 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar27 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar27 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar27 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar27 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar27 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar27 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar27 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar27 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar27 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar27 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar27 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar27[0xf] >> 7) << 0xf;
          if (uVar7 != 0) break;
          uVar19 = uVar19 + 1;
        }
        uVar16 = *(uint *)(lVar29 + 0x1c);
        if (uVar16 != (uint)(iVar9 * 0x570) / 100) goto code_r0x000143e4aa07;
      }
      FUN_1427958e0(piVar2,uVar16 * 2);
    } while( true );
  }
  goto code_r0x000143e4a9ad;
code_r0x000143e4a64e:
  uVar25 = uVar25 + 1;
  puVar23 = puVar23 + 3;
  if (uVar21 == uVar25) goto code_r0x000143e4a70a;
  goto code_r0x000143e4a61f;
joined_r0x000143e4a814:
  uVar12 = iVar9 * 0x10;
  if (uVar21 == iVar9 * 0x10) goto code_r0x000143e4a843;
  if (!SBORROW1('\0',*(char *)((ulonglong)(uVar21 & 0xf) + (ulonglong)(uVar21 >> 4) * 0xd0 + lVar13)
               )) {
    uVar12 = uVar21;
    goto code_r0x000143e4a843;
  }
  uVar21 = uVar21 + 1;
  goto joined_r0x000143e4a814;
code_r0x000143e4a843:
  uVar25 = (ulonglong)(uVar12 & 0xf);
  uVar10 = (ulonglong)(uVar12 >> 4);
  goto code_r0x000143e4a84b;
code_r0x000143e4aa07:
  uVar16 = 0;
  for (uVar21 = (uint)uVar7; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
    uVar16 = uVar16 + 1;
  }
  *(byte *)(lVar26 + (ulonglong)uVar16) = bVar18;
  *(int *)(lVar29 + 0x1c) = *(int *)(lVar29 + 0x1c) + 1;
  uVar16 = uVar19 << 4 | uVar16;
  lVar13 = *(longlong *)(lVar29 + 0x20);
  uVar19 = *(int *)(lVar29 + 0x18) * 0x10;
  if (uVar16 != uVar19) {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar16 & 0xf) +
                                  (ulonglong)(uVar16 >> 4) * 0xd0 + lVar13)))
      goto code_r0x000143e4aa53;
      uVar16 = uVar16 + 1;
    } while (uVar19 != uVar16);
    uVar16 = uVar19;
  }
code_r0x000143e4aa53:
  uVar25 = (ulonglong)(uVar16 & 0xf);
  uVar10 = (ulonglong)(uVar16 >> 4);
  *(uint *)(uVar10 * 0xd0 + lVar13 + 0x10 + uVar25 * 0xc) = uVar12;
code_r0x000143e4a84b:
  *(uint *)(uVar10 * 0xd0 + lVar13 + 0x14 + uVar25 * 0xc) = uVar5;
  lVar26 = *(longlong *)(lVar29 + 0x10);
  lVar22 = lVar26 + 8 + (ulonglong)uVar5 * 0x58;
  lVar13 = lVar26 + (ulonglong)uVar5 * 0x58;
  lVar11 = (ulonglong)(*(int *)(lVar29 + 0xc) - 1) * 0x58;
  lVar24 = lVar26 + 8 + lVar11;
  lVar26 = lVar26 + lVar11;
  *(undefined8 *)(lVar22 + -8) = *(undefined8 *)(lVar24 + -8);
  FUN_1455682b0(lVar22,lVar24);
  *(undefined1 (*) [16])(lVar22 + 0x10) = *(undefined1 (*) [16])(lVar24 + 0x10);
  *(undefined1 *)(lVar22 + 0x20) = *(undefined1 *)(lVar24 + 0x20);
  uVar7 = *(ushort *)(lVar22 + 0x32);
  if (uVar7 != 0) {
    lVar22 = *(longlong *)(lVar13 + 0x30);
    lVar24 = 0;
    do {
      *(undefined4 *)(lVar22 + 0xc + lVar24) = 0;
      if (*(longlong *)(lVar22 + 0x10 + lVar24) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar22 + 8 + lVar24) = 0;
      *(undefined8 *)(lVar22 + 0x10 + lVar24) = 0;
      lVar24 = lVar24 + 0x18;
    } while ((ulonglong)uVar7 * 0x18 != lVar24);
    if (lVar22 != 0) {
      FreeGameMemory(lVar22);
    }
  }
  *(undefined8 *)(lVar13 + 0x30) = *(undefined8 *)(lVar26 + 0x30);
  *(undefined4 *)(lVar13 + 0x38) = *(undefined4 *)(lVar26 + 0x38);
  *(undefined8 *)(lVar26 + 0x30) = 0;
  *(undefined4 *)(lVar26 + 0x38) = 0;
  *(undefined1 *)(lVar26 + 0x28) = 1;
  *(undefined1 *)(lVar13 + 0x40) = *(undefined1 *)(lVar26 + 0x40);
  uVar7 = *(ushort *)(lVar13 + 0x52);
  if (uVar7 != 0) {
    lVar22 = *(longlong *)(lVar13 + 0x48);
    lVar24 = 0;
    do {
      *(undefined4 *)(lVar22 + 0xc + lVar24) = 0;
      if (*(longlong *)(lVar22 + 0x10 + lVar24) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar22 + 8 + lVar24) = 0;
      *(undefined8 *)(lVar22 + 0x10 + lVar24) = 0;
      lVar24 = lVar24 + 0x18;
    } while ((ulonglong)uVar7 * 0x18 != lVar24);
    if (lVar22 != 0) {
      FreeGameMemory(lVar22);
    }
  }
  *(undefined8 *)(lVar13 + 0x48) = *(undefined8 *)(lVar26 + 0x48);
  *(undefined4 *)(lVar13 + 0x50) = *(undefined4 *)(lVar26 + 0x50);
  *(undefined8 *)(lVar26 + 0x48) = 0;
  *(undefined4 *)(lVar26 + 0x50) = 0;
  *(undefined1 *)(lVar26 + 0x40) = 1;
  iVar9 = *(int *)(lVar29 + 0xc);
code_r0x000143e4a9ad:
  lVar13 = (ulonglong)(iVar9 - 1U) * 0x58;
  *(uint *)(lVar29 + 0xc) = iVar9 - 1U;
  uVar7 = *(ushort *)(*(longlong *)(lVar29 + 0x10) + 0x52 + lVar13);
  lVar13 = *(longlong *)(lVar29 + 0x10) + lVar13;
  if (uVar7 != 0) {
    lVar29 = *(longlong *)(lVar13 + 0x48);
    lVar26 = 0;
    do {
      *(undefined4 *)(lVar29 + 0xc + lVar26) = 0;
      if (*(longlong *)(lVar29 + 0x10 + lVar26) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar29 + 8 + lVar26) = 0;
      *(undefined8 *)(lVar29 + 0x10 + lVar26) = 0;
      lVar26 = lVar26 + 0x18;
    } while ((ulonglong)uVar7 * 0x18 != lVar26);
    if (lVar29 != 0) {
      FreeGameMemory(lVar29);
    }
  }
  uVar7 = *(ushort *)(lVar13 + 0x3a);
  if (uVar7 != 0) {
    lVar29 = *(longlong *)(lVar13 + 0x30);
    lVar26 = 0;
    do {
      *(undefined4 *)(lVar29 + 0xc + lVar26) = 0;
      if (*(longlong *)(lVar29 + 0x10 + lVar26) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar29 + 8 + lVar26) = 0;
      *(undefined8 *)(lVar29 + 0x10 + lVar26) = 0;
      lVar26 = lVar26 + 0x18;
    } while ((ulonglong)uVar7 * 0x18 != lVar26);
    if (lVar29 != 0) {
      FreeGameMemory(lVar29);
    }
  }
  FUN_14512ab80(lVar13 + 8);
code_r0x000143e4a9e5:
  iRam00000001498d4628 = iRam00000001498d4628 + -1;
  uVar25 = uRam00000001498d4618;
  if (iRam00000001498d4628 == 0) {
    do {
      uVar10 = uVar25;
      LOCK();
      if (uVar10 == uRam00000001498d4618) {
        uVar25 = uVar10;
        uRam00000001498d4618 = (ulonglong)((int)uVar10 - 1) | 0xffffffff00000000;
      }
      else {
        uVar25 = uRam00000001498d4618;
      }
      UNLOCK();
    } while (uVar10 != uVar25);
    if ((uVar10 & 0xfffffffe) != 0) {
      iRam00000001498d4628 = 0;
      lVar29 = lRam00000001498d4620;
      while( true ) {
        while (lVar29 < 0) {
          cVar8 = FUN_1400062d0(0x1498d4620,1,auStack_c0 + 0xa0);
          if (cVar8 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar29 == lRam00000001498d4620) {
          lVar13 = lVar29;
          lRam00000001498d4620 = lVar29 + 0x100000000;
        }
        else {
          lVar13 = lRam00000001498d4620;
        }
        UNLOCK();
        if (lVar29 == lVar13) break;
        lVar29 = lVar13;
      }
      return;
    }
  }
  return;
}

