/* 142b0b220 | Ghidra decompilation */

void FUN_142b0b220(undefined8 param_1,longlong param_2)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ushort uVar7;
  undefined8 uVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  byte bVar23;
  uint uVar24;
  uint uVar25;
  ulonglong uVar26;
  longlong lVar27;
  longlong lVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  uVar21 = *(uint *)(param_2 + 8);
  if (iRam000000014ab7eba0 == 0) {
    return;
  }
  uVar13 = (uVar21 >> 0x10 ^ uVar21) * -0x7a143595;
  uVar13 = (uVar13 >> 0xd ^ uVar13) * -0x3d4d51cb;
  uVar13 = uVar13 >> 0x10 ^ uVar13;
  uVar18 = uVar13 >> 7;
  bVar12 = (byte)uVar13;
  bVar23 = bVar12 & 0x7f;
  auVar29._0_8_ =
       CONCAT17(bVar12,CONCAT16(bVar12,CONCAT15(bVar12,CONCAT14(bVar12,CONCAT13(bVar12,CONCAT12(
                                                  bVar12,CONCAT11(bVar12,bVar12))))))) &
       0x7f7f7f7f7f7f7f7f;
  auVar29[8] = bVar23;
  auVar29[9] = bVar23;
  auVar29[10] = bVar23;
  auVar29[0xb] = bVar23;
  auVar29[0xc] = bVar23;
  auVar29[0xd] = bVar23;
  auVar29[0xe] = bVar23;
  auVar29[0xf] = bVar23;
  uVar13 = uVar18;
  do {
    uVar13 = uVar13 & iRam000000014ab7eba0 - 1U;
    auVar30 = *(undefined1 (*) [16])(lRam000000014ab7eba8 + (ulonglong)uVar13 * 400);
    auVar5 = vpcmpeqb_avx(auVar30,auVar29);
    uVar7 = (ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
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
            (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar5[0xf] >> 7) << 0xf;
    uVar22 = (uint)uVar7;
    if (uVar7 != 0) {
      do {
        uVar25 = 0;
        for (uVar24 = uVar22; (uVar24 & 1) == 0; uVar24 = uVar24 >> 1 | 0x80000000) {
          uVar25 = uVar25 + 1;
        }
        if (*(uint *)((ulonglong)uVar13 * 400 + lRam000000014ab7eba8 + 0x10 +
                     (ulonglong)uVar25 * 0x18) == uVar21) {
          uVar13 = uVar13 << 4 | uVar25;
          if (uVar13 == 0xffffffff) {
            return;
          }
          lVar15 = lRam000000014ab7eba8 + (ulonglong)(uVar13 >> 4) * 400;
          uVar7 = *(ushort *)(lVar15 + 0x20 + (ulonglong)(uVar25 & 0xf) * 0x18);
          if (iRam000000014ab7eb90 == 0 || uVar7 == 0) goto code_r0x000142b0b57d;
          puVar9 = *(ulonglong **)(lVar15 + 0x18 + (ulonglong)(uVar25 & 0xf) * 0x18);
          puVar1 = puVar9 + uVar7;
          goto code_r0x000142b0b350;
        }
        uVar22 = uVar22 - 1 & uVar22;
      } while (uVar22 != 0);
    }
    auVar30 = vpsignb_avx(auVar30,auVar30);
    if ((((((((((((((((SUB161(auVar30 >> 7,0) & 1) != 0 || (SUB161(auVar30 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar30 >> 0x17,0) & 1) != 0) || (SUB161(auVar30 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar30 >> 0x27,0) & 1) != 0) || (SUB161(auVar30 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar30 >> 0x37,0) & 1) != 0) || (SUB161(auVar30 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar30 >> 0x47,0) & 1) != 0) || (SUB161(auVar30 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar30 >> 0x57,0) & 1) != 0) || (SUB161(auVar30 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar30 >> 0x67,0) & 1) != 0) || (SUB161(auVar30 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar30 >> 0x77,0) & 1) != 0) || auVar30[0xf] < '\0') {
      return;
    }
    uVar13 = uVar13 + 1;
  } while( true );
code_r0x000142b0b350:
  if (iRam000000014ab7eb90 != 0) {
    uVar26 = *puVar9;
    bVar23 = (byte)uVar26;
    bVar12 = bVar23 & 0x7f;
    uVar10 = uVar26 >> 7 & 0x1ffffff;
    auVar30._0_8_ =
         CONCAT17(bVar23,CONCAT16(bVar23,CONCAT15(bVar23,CONCAT14(bVar23,CONCAT13(bVar23,CONCAT12(
                                                  bVar23,CONCAT11(bVar23,bVar23))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar30[8] = bVar12;
    auVar30[9] = bVar12;
    auVar30[10] = bVar12;
    auVar30[0xb] = bVar12;
    auVar30[0xc] = bVar12;
    auVar30[0xd] = bVar12;
    auVar30[0xe] = bVar12;
    auVar30[0xf] = bVar12;
    while( true ) {
      uVar13 = (uint)uVar10 & iRam000000014ab7eb90 - 1U;
      auVar5 = *(undefined1 (*) [16])(lRam000000014ab7eb98 + (ulonglong)uVar13 * 0x110);
      auVar6 = vpcmpeqb_avx(auVar5,auVar30);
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
      if (uVar7 != 0) {
        uVar22 = (uint)uVar7;
        do {
          uVar25 = 0;
          for (uVar24 = uVar22; (uVar24 & 1) == 0; uVar24 = uVar24 >> 1 | 0x80000000) {
            uVar25 = uVar25 + 1;
          }
          if (*(ulonglong *)
               ((ulonglong)uVar13 * 0x110 + lRam000000014ab7eb98 + 0x10 + (ulonglong)(uVar25 << 4))
              == uVar26) {
            uVar13 = uVar13 << 4 | uVar25;
            if (uVar13 == 0xffffffff) goto code_r0x000142b0b55c;
            uVar13 = uVar13 >> 4;
            uVar25 = uVar25 & 0xf;
            lVar15 = lRam000000014ab7eb98;
            uVar22 = uVar13;
            goto code_r0x000142b0b3fd;
          }
          uVar22 = uVar22 - 1 & uVar22;
        } while (uVar22 != 0);
      }
      auVar5 = vpsignb_avx(auVar5,auVar5);
      if ((((((((((((((((SUB161(auVar5 >> 7,0) & 1) != 0 || (SUB161(auVar5 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar5 >> 0x17,0) & 1) != 0) || (SUB161(auVar5 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar5 >> 0x27,0) & 1) != 0) || (SUB161(auVar5 >> 0x2f,0) & 1) != 0)
                  || (SUB161(auVar5 >> 0x37,0) & 1) != 0) || (SUB161(auVar5 >> 0x3f,0) & 1) != 0) ||
                (SUB161(auVar5 >> 0x47,0) & 1) != 0) || (SUB161(auVar5 >> 0x4f,0) & 1) != 0) ||
              (SUB161(auVar5 >> 0x57,0) & 1) != 0) || (SUB161(auVar5 >> 0x5f,0) & 1) != 0) ||
            (SUB161(auVar5 >> 0x67,0) & 1) != 0) || (SUB161(auVar5 >> 0x6f,0) & 1) != 0) ||
          (SUB161(auVar5 >> 0x77,0) & 1) != 0) || auVar5[0xf] < '\0') break;
      uVar10 = (ulonglong)(uVar13 + 1);
    }
  }
  goto code_r0x000142b0b55c;
code_r0x000142b0b3fd:
  lVar27 = (ulonglong)uVar13 * 0x110;
  puVar17 = (uint *)(lVar15 + lVar27);
  auVar30 = vpsignb_avx(*(undefined1 (*) [16])(lVar15 + lVar27),
                        *(undefined1 (*) [16])(lVar15 + lVar27));
  uVar24 = 0;
  uVar14 = (uint)(ushort)((ushort)(SUB161(auVar30 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar30 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar30 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar30 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar30 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar30 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar30 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar30 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar30 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar30 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar30 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar30 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar30 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar30 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar30[0xf] >> 7) << 0xf);
  for (uVar19 = uVar14; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
    uVar24 = uVar24 + 1;
  }
  if (uVar14 == 0) {
    uVar24 = 0x10;
  }
  if (uVar13 == uVar22) {
    uVar26 = (ulonglong)uVar25;
code_r0x000142b0b4e0:
    uVar25 = uVar24 - 1;
    uVar22 = uVar13;
    if (uVar25 == (uint)uVar26) {
      uVar25 = (uint)uVar26;
    }
    else {
      *(undefined1 *)((longlong)puVar17 + (uVar26 & 0xffffffff)) =
           *(undefined1 *)((longlong)puVar17 + (ulonglong)uVar25);
      *(undefined1 (*) [16])(puVar17 + (uVar26 & 0xffffffff) * 4 + 4) =
           *(undefined1 (*) [16])(puVar17 + (ulonglong)uVar25 * 4 + 4);
      lVar15 = lRam000000014ab7eb98;
    }
code_r0x000142b0b51e:
    if (uVar24 != 0x10) goto code_r0x000142b0b53a;
    uVar13 = uVar13 + 1 & iRam000000014ab7eb90 - 1U;
    goto code_r0x000142b0b3fd;
  }
  if (uVar24 != 0) {
    uVar26 = 0;
    puVar3 = puVar17;
code_r0x000142b0b447:
    puVar16 = puVar3 + 4;
    uVar19 = *puVar16 >> 7 & iRam000000014ab7eb90 - 1U;
    iVar11 = 0;
    if (uVar22 < uVar19) {
      iVar11 = iRam000000014ab7eb90;
    }
    iVar20 = 0;
    if (uVar13 < uVar19) {
      iVar20 = iRam000000014ab7eb90;
    }
    if ((uVar13 - uVar19) + iVar20 < (uVar22 - uVar19) + iVar11) goto code_r0x000142b0b472;
    lVar15 = lVar15 + (ulonglong)uVar22 * 0x110;
    *(undefined1 *)((ulonglong)uVar25 + lVar15) = *(undefined1 *)((longlong)puVar17 + uVar26);
    uVar8 = *(undefined8 *)(puVar3 + 6);
    puVar2 = (undefined8 *)((ulonglong)uVar25 * 0x10 + 0x10 + lVar15);
    *puVar2 = *(undefined8 *)puVar16;
    puVar2[1] = uVar8;
    puVar17 = (uint *)(lRam000000014ab7eb98 + lVar27);
    auVar30 = vpsignb_avx(*(undefined1 (*) [16])(lRam000000014ab7eb98 + lVar27),
                          *(undefined1 (*) [16])(lRam000000014ab7eb98 + lVar27));
    uVar24 = 0;
    uVar25 = (uint)(ushort)((ushort)(SUB161(auVar30 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar30 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar30 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar30 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar30 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar30 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar30 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar30 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar30 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar30 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar30 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar30 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar30 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar30 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar30[0xf] >> 7) << 0xf);
    for (uVar22 = uVar25; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
      uVar24 = uVar24 + 1;
    }
    lVar15 = lRam000000014ab7eb98;
    if (uVar25 == 0) {
      uVar24 = 0x10;
    }
    goto code_r0x000142b0b4e0;
  }
code_r0x000142b0b53a:
  *(undefined1 *)((ulonglong)uVar25 + (ulonglong)uVar22 * 0x110 + lVar15) = 0x80;
  iRam000000014ab7eb94 = iRam000000014ab7eb94 + -1;
code_r0x000142b0b55c:
  puVar9 = puVar9 + 1;
  if (puVar9 == puVar1) {
code_r0x000142b0b57d:
    if (iRam000000014ab7eba0 == 0) {
      return;
    }
    do {
      uVar18 = uVar18 & iRam000000014ab7eba0 - 1U;
      auVar30 = *(undefined1 (*) [16])(lRam000000014ab7eba8 + (ulonglong)uVar18 * 400);
      auVar5 = vpcmpeqb_avx(auVar30,auVar29);
      uVar7 = (ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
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
      if (uVar7 != 0) {
        uVar13 = (uint)uVar7;
        do {
          uVar22 = 0;
          for (uVar25 = uVar13; (uVar25 & 1) == 0; uVar25 = uVar25 >> 1 | 0x80000000) {
            uVar22 = uVar22 + 1;
          }
          if (*(uint *)((ulonglong)uVar18 * 400 + lRam000000014ab7eba8 + 0x10 +
                       (ulonglong)uVar22 * 0x18) == uVar21) {
            uVar21 = uVar18 << 4 | uVar22;
            if (uVar21 == 0xffffffff) {
              return;
            }
            uVar21 = uVar21 >> 4;
            uVar22 = uVar22 & 0xf;
            lVar15 = lRam000000014ab7eba8;
            uVar13 = uVar21;
            goto code_r0x000142b0b5ff;
          }
          uVar13 = uVar13 - 1 & uVar13;
        } while (uVar13 != 0);
      }
      auVar30 = vpsignb_avx(auVar30,auVar30);
      if ((((((((((((((((SUB161(auVar30 >> 7,0) & 1) != 0 || (SUB161(auVar30 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar30 >> 0x17,0) & 1) != 0) || (SUB161(auVar30 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar30 >> 0x27,0) & 1) != 0) || (SUB161(auVar30 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar30 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar30 >> 0x3f,0) & 1) != 0) || (SUB161(auVar30 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar30 >> 0x4f,0) & 1) != 0) || (SUB161(auVar30 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar30 >> 0x5f,0) & 1) != 0) || (SUB161(auVar30 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar30 >> 0x6f,0) & 1) != 0) || (SUB161(auVar30 >> 0x77,0) & 1) != 0) ||
          auVar30[0xf] < '\0') {
        return;
      }
      uVar18 = uVar18 + 1;
    } while( true );
  }
  goto code_r0x000142b0b350;
code_r0x000142b0b472:
  uVar26 = uVar26 + 1;
  puVar3 = puVar16;
  if (uVar24 == uVar26) goto code_r0x000142b0b51e;
  goto code_r0x000142b0b447;
code_r0x000142b0b5ff:
  lVar28 = (ulonglong)uVar21 * 400;
  lVar27 = lVar15 + lVar28;
  auVar29 = vpsignb_avx(*(undefined1 (*) [16])(lVar15 + lVar28),
                        *(undefined1 (*) [16])(lVar15 + lVar28));
  uVar18 = 0;
  uVar24 = (uint)(ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar29[0xf] >> 7) << 0xf);
  for (uVar25 = uVar24; (uVar25 & 1) == 0; uVar25 = uVar25 >> 1 | 0x80000000) {
    uVar18 = uVar18 + 1;
  }
  if (uVar24 == 0) {
    uVar18 = 0x10;
  }
  if (uVar21 != uVar13) {
    if (uVar18 != 0) {
      puVar17 = (uint *)(lVar27 + 0x10);
      uVar26 = 0;
code_r0x000142b0b648:
      uVar25 = (*puVar17 >> 0x10 ^ *puVar17) * -0x7a143595;
      uVar25 = (uVar25 >> 0xd ^ uVar25) * -0x3d4d51cb;
      uVar25 = (uVar25 >> 7 ^ uVar25 >> 0x17) & iRam000000014ab7eba0 - 1U;
      iVar11 = 0;
      if (uVar13 < uVar25) {
        iVar11 = iRam000000014ab7eba0;
      }
      iVar20 = 0;
      if (uVar21 < uVar25) {
        iVar20 = iRam000000014ab7eba0;
      }
      if (iVar20 + (uVar21 - uVar25) < (uVar13 - uVar25) + iVar11) goto code_r0x000142b0b6a7;
      lVar15 = lVar15 + (ulonglong)uVar13 * 400;
      *(undefined1 *)((ulonglong)uVar22 + lVar15) = *(undefined1 *)(lVar27 + uVar26);
      puVar3 = (uint *)(lVar15 + 0x10 + (ulonglong)uVar22 * 0x18);
      *puVar3 = *puVar17;
      if ((*(short *)((longlong)puVar3 + 0x12) != 0) && (*(longlong *)(puVar3 + 2) != 0)) {
        FreeGameMemory();
      }
      *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar17 + 2);
      puVar3[4] = puVar17[4];
      puVar17[2] = 0;
      puVar17[3] = 0;
      puVar17[4] = 0;
      lVar27 = lRam000000014ab7eba8 + lVar28;
      auVar29 = vpsignb_avx(*(undefined1 (*) [16])(lRam000000014ab7eba8 + lVar28),
                            *(undefined1 (*) [16])(lRam000000014ab7eba8 + lVar28));
      uVar18 = 0;
      uVar22 = (uint)(ushort)((ushort)(SUB161(auVar29 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar29 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar29 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar29 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar29 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar29 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar29 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar29 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar29 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar29 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar29 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar29 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar29 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar29 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar29 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar29[0xf] >> 7) << 0xf);
      for (uVar13 = uVar22; (uVar13 & 1) == 0; uVar13 = uVar13 >> 1 | 0x80000000) {
        uVar18 = uVar18 + 1;
      }
      lVar15 = lRam000000014ab7eba8;
      if (uVar22 == 0) {
        uVar18 = 0x10;
      }
      goto code_r0x000142b0b73b;
    }
code_r0x000142b0b7ce:
    uVar26 = (ulonglong)uVar22;
    lVar15 = (ulonglong)uVar13 * 400 + lVar15;
    *(undefined1 *)(uVar26 + lVar15) = 0x80;
    if ((*(short *)(lVar15 + 0x22 + uVar26 * 0x18) != 0) &&
       (*(longlong *)(lVar15 + uVar26 * 0x18 + 0x18) != 0)) {
      FreeGameMemory();
    }
    iRam000000014ab7eba4 = iRam000000014ab7eba4 + -1;
    return;
  }
  uVar26 = (ulonglong)uVar22;
code_r0x000142b0b73b:
  uVar22 = uVar18 - 1;
  uVar13 = uVar21;
  if (uVar22 == (uint)uVar26) {
    uVar22 = (uint)uVar26;
  }
  else {
    uVar10 = (ulonglong)uVar22;
    puVar4 = (undefined4 *)(lVar27 + 0x10 + (uVar26 & 0xffffffff) * 0x18);
    *(undefined1 *)(lVar27 + (uVar26 & 0xffffffff)) = *(undefined1 *)(lVar27 + uVar10);
    *puVar4 = *(undefined4 *)(lVar27 + 0x10 + uVar10 * 0x18);
    if ((*(short *)((longlong)puVar4 + 0x12) != 0) && (*(longlong *)(puVar4 + 2) != 0)) {
      FreeGameMemory();
    }
    lVar15 = lVar27 + 0x10 + uVar10 * 0x18;
    *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(lVar15 + 8);
    puVar4[4] = *(undefined4 *)(lVar15 + 0x10);
    *(undefined8 *)(lVar15 + 8) = 0;
    *(undefined4 *)(lVar15 + 0x10) = 0;
    lVar15 = lRam000000014ab7eba8;
  }
code_r0x000142b0b7b4:
  if (uVar18 != 0x10) goto code_r0x000142b0b7ce;
  uVar21 = uVar21 + 1 & iRam000000014ab7eba0 - 1U;
  goto code_r0x000142b0b5ff;
code_r0x000142b0b6a7:
  uVar26 = uVar26 + 1;
  puVar17 = puVar17 + 6;
  if (uVar18 == uVar26) goto code_r0x000142b0b7b4;
  goto code_r0x000142b0b648;
}

