/* 141e04130 | Ghidra decompilation */

void FUN_141e04130(longlong param_1,longlong param_2)

{
  int *piVar1;
  uint *puVar2;
  undefined1 (*pauVar3) [16];
  uint *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ushort uVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  uint uVar19;
  longlong lVar20;
  uint uVar21;
  ulonglong uVar22;
  uint *puVar23;
  undefined1 auVar24 [16];
  
  uVar22 = *(ulonglong *)(param_2 + 0x20);
  if ((uVar22 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
    return;
  }
  if (uRam0000000149283b90 != 0) {
    bVar9 = (byte)uVar22;
    bVar10 = bVar9 & 0x7f;
    uVar13 = uVar22 >> 7 & 0x1ffffff;
    auVar24._0_8_ =
         CONCAT17(bVar9,CONCAT16(bVar9,CONCAT15(bVar9,CONCAT14(bVar9,CONCAT13(bVar9,CONCAT12(bVar9,
                                                  CONCAT11(bVar9,bVar9))))))) & 0x7f7f7f7f7f7f7f7f;
    auVar24[8] = bVar10;
    auVar24[9] = bVar10;
    auVar24[10] = bVar10;
    auVar24[0xb] = bVar10;
    auVar24[0xc] = bVar10;
    auVar24[0xd] = bVar10;
    auVar24[0xe] = bVar10;
    auVar24[0xf] = bVar10;
    while( true ) {
      uVar19 = (uint)uVar13 & uRam0000000149283b90 - 1;
      auVar6 = *(undefined1 (*) [16])((ulonglong)uVar19 * 0x210 + 0x149283ba0);
      auVar7 = vpcmpeqb_avx(auVar6,auVar24);
      uVar8 = (ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar7[0xf] >> 7) << 0xf;
      if (uVar8 != 0) {
        uVar15 = (uint)uVar8;
        do {
          uVar11 = 0;
          for (uVar21 = uVar15; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
            uVar11 = uVar11 + 1;
          }
          if (*(ulonglong *)((ulonglong)uVar19 * 0x210 + 0x149283bb0 + (ulonglong)(uVar11 << 5)) ==
              uVar22) {
            uVar11 = uVar11 | uVar19 << 4;
            if (uVar11 == 0xffffffff) goto code_r0x000141e04204;
            uVar19 = uRam0000000149283b90 * 0x10;
            if (uVar11 != uVar19) goto code_r0x000141e042c8;
            uVar19 = uVar11;
            goto code_r0x000141e04206;
          }
          uVar15 = uVar15 - 1 & uVar15;
        } while (uVar15 != 0);
      }
      auVar6 = vpsignb_avx(auVar6,auVar6);
      if ((((((((((((((((SUB161(auVar6 >> 7,0) & 1) != 0 || (SUB161(auVar6 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar6 >> 0x17,0) & 1) != 0) || (SUB161(auVar6 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar6 >> 0x27,0) & 1) != 0) || (SUB161(auVar6 >> 0x2f,0) & 1) != 0)
                  || (SUB161(auVar6 >> 0x37,0) & 1) != 0) || (SUB161(auVar6 >> 0x3f,0) & 1) != 0) ||
                (SUB161(auVar6 >> 0x47,0) & 1) != 0) || (SUB161(auVar6 >> 0x4f,0) & 1) != 0) ||
              (SUB161(auVar6 >> 0x57,0) & 1) != 0) || (SUB161(auVar6 >> 0x5f,0) & 1) != 0) ||
            (SUB161(auVar6 >> 0x67,0) & 1) != 0) || (SUB161(auVar6 >> 0x6f,0) & 1) != 0) ||
          (SUB161(auVar6 >> 0x77,0) & 1) != 0) || auVar6[0xf] < '\0') break;
      uVar13 = (ulonglong)(uVar19 + 1);
    }
  }
  goto code_r0x000141e04204;
joined_r0x000141e0429d:
  if (uVar11 == uVar19) goto code_r0x000141e042f8;
  if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                              (ulonglong)(uVar11 >> 4) * 0x210 + 0x149283ba0))) {
    uVar19 = uVar11;
    goto code_r0x000141e042f8;
  }
  uVar11 = uVar11 + 1;
  goto joined_r0x000141e0429d;
code_r0x000141e0438d:
  uVar22 = uVar22 + 1;
  puVar23 = puVar23 + 8;
  if (uVar21 == uVar22) goto code_r0x000141e044d2;
  goto code_r0x000141e04358;
code_r0x000141e042f8:
  uVar15 = uVar19 & 0xf;
  uVar19 = uVar19 >> 4;
  uVar11 = uVar19;
  while( true ) {
    lVar14 = (ulonglong)uVar19 * 0x210;
    puVar2 = (uint *)(lVar14 + 0x149283bb0);
    pauVar3 = (undefined1 (*) [16])(lVar14 + 0x149283ba0);
    auVar24 = vpsignb_avx(*(undefined1 (*) [16])(lVar14 + 0x149283ba0),
                          *(undefined1 (*) [16])(lVar14 + 0x149283ba0));
    uVar21 = 0;
    uVar16 = (uint)(ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar24[0xf] >> 7) << 0xf);
    for (uVar12 = uVar16; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
      uVar21 = uVar21 + 1;
    }
    if (uVar16 == 0) {
      uVar21 = 0x10;
    }
    if (uVar19 != uVar11) break;
    uVar22 = (ulonglong)uVar15;
code_r0x000141e0443a:
    uVar15 = uVar21 - 1;
    uVar11 = uVar19;
    if (uVar15 == (uint)uVar22) {
      uVar15 = (uint)uVar22;
    }
    else {
      uVar13 = (ulonglong)uVar15;
      uVar22 = uVar22 & 0xffffffff;
      (*pauVar3)[uVar22] = (*pauVar3)[uVar13];
      *(undefined8 *)(puVar2 + uVar22 * 8) = *(undefined8 *)(puVar2 + uVar13 * 8);
      *(undefined8 *)(lVar14 + 0x149283bb8 + uVar22 * 0x20) = 4;
      uVar5 = *(undefined8 *)(lVar14 + 0x149283bb8 + uVar13 * 0x20);
      uVar12 = (uint)((ulonglong)uVar5 >> 0x20);
      if ((uint)uVar5 < 5 && uVar12 != 0) {
        if (4 < uVar12) {
          puVar2[uVar22 * 8 + 2] = uVar12;
        }
        Import_memcpy_145f40560
                  (puVar2 + uVar22 * 8 + 4,puVar2 + uVar13 * 8 + 4,(ulonglong)uVar12 << 2);
        uVar5 = *(undefined8 *)(puVar2 + uVar13 * 8 + 2);
      }
      *(undefined8 *)(puVar2 + uVar22 * 8 + 2) = uVar5;
      (puVar2 + uVar13 * 8 + 2)[0] = 4;
      (puVar2 + uVar13 * 8 + 2)[1] = 0;
    }
code_r0x000141e044d2:
    if (uVar21 != 0x10) goto code_r0x000141e044e9;
    uVar19 = uVar19 + 1 & uRam0000000149283b90 - 1;
  }
  if (uVar21 != 0) {
    uVar22 = 0;
    puVar23 = puVar2;
code_r0x000141e04358:
    uVar16 = *puVar23 >> 7 & uRam0000000149283b90 - 1;
    uVar12 = 0;
    if (uVar11 < uVar16) {
      uVar12 = uRam0000000149283b90;
    }
    uVar17 = 0;
    if (uVar19 < uVar16) {
      uVar17 = uRam0000000149283b90;
    }
    if (uVar17 + (uVar19 - uVar16) < (uVar11 - uVar16) + uVar12) goto code_r0x000141e0438d;
    lVar20 = (ulonglong)uVar11 * 0x210 + 0x149283b90;
    *(undefined1 *)((ulonglong)uVar15 + 0x10 + lVar20) = (*pauVar3)[uVar22];
    puVar4 = (uint *)((ulonglong)uVar15 * 0x20 + 0x20 + lVar20);
    *(undefined8 *)puVar4 = *(undefined8 *)puVar23;
    if (puVar23 != puVar4) {
      puVar4[2] = 4;
      puVar4[3] = 0;
      uVar5 = *(undefined8 *)(puVar23 + 2);
      uVar15 = (uint)((ulonglong)uVar5 >> 0x20);
      if ((uint)uVar5 < 5 && uVar15 != 0) {
        if (4 < uVar15) {
          puVar4[2] = uVar15;
        }
        Import_memcpy_145f40560(puVar4 + 4,puVar23 + 4,(ulonglong)uVar15 << 2);
        uVar5 = *(undefined8 *)(puVar23 + 2);
      }
      *(undefined8 *)(puVar4 + 2) = uVar5;
      puVar23[2] = 4;
      puVar23[3] = 0;
    }
    auVar24 = vpsignb_avx(*pauVar3,*pauVar3);
    uVar21 = 0;
    uVar11 = (uint)(ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar24 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar24 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar24 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar24 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar24 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar24 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar24 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar24[0xf] >> 7) << 0xf);
    for (uVar15 = uVar11; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
      uVar21 = uVar21 + 1;
    }
    if (uVar11 == 0) {
      uVar21 = 0x10;
    }
    goto code_r0x000141e0443a;
  }
code_r0x000141e044e9:
  lVar14 = (ulonglong)uVar11 * 0x210 + 0x149283b90;
  *(undefined1 *)((ulonglong)uVar15 + 0x10 + lVar14) = 0x80;
  *(undefined8 *)((ulonglong)uVar15 * 0x20 + 0x28 + lVar14) = 4;
  iRam0000000149283b94 = iRam0000000149283b94 + -1;
  return;
  while (uVar11 = uVar11 + 1, uVar19 != uVar11) {
code_r0x000141e042c8:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                (ulonglong)(uVar11 >> 4) * 0x210 + 0x149283ba0)))
    goto code_r0x000141e04206;
  }
code_r0x000141e04204:
  uVar11 = uRam0000000149283b90 << 4;
  uVar19 = uVar11;
code_r0x000141e04206:
  lVar14 = (ulonglong)(uVar11 >> 4) * 0x210;
  uVar22 = (ulonglong)((uVar11 & 0xf) << 5);
  if (lVar14 + uVar22 != (ulonglong)(uRam0000000149283b90 & 0xfffffff) * 0x210) {
    lVar14 = lVar14 + 0x10 + uVar22;
    uVar15 = *(uint *)(lVar14 + 0x149283bac);
    if ((ulonglong)uVar15 != 0) {
      lVar20 = (ulonglong)uVar15 << 2;
      piVar18 = (int *)(lVar14 + 0x149283bb0);
      do {
        if (*piVar18 == *(int *)(param_1 + 0x10)) {
          piVar1 = (int *)(lVar14 + 0x149283bb0) + (uVar15 - 1);
          if (piVar1 != piVar18) {
            *piVar18 = *piVar1;
            uVar15 = *(uint *)(lVar14 + 0x149283bac);
          }
          *(uint *)(lVar14 + 0x149283bac) = uVar15 - 1;
          if (uVar15 - 1 != 0) {
            return;
          }
          goto joined_r0x000141e0429d;
        }
        piVar18 = piVar18 + 1;
        lVar20 = lVar20 + -4;
      } while (lVar20 != 0);
    }
  }
  return;
}

