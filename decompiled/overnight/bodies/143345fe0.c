/* 143345fe0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143345fe0(uint *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ushort uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int *piVar11;
  int iVar12;
  longlong lVar13;
  uint uVar14;
  byte bVar16;
  byte bVar15;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  longlong lVar21;
  longlong lVar22;
  uint *puVar23;
  longlong lVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  longlong lVar28;
  ulonglong uVar29;
  undefined1 auVar30 [16];
  
  piVar11 = _DAT_14856e340;
  if (param_1 == (uint *)0x0) {
    return;
  }
  uVar19 = *param_1;
  FUN_143346330(*_DAT_14856e340,*(undefined8 *)(_DAT_14856e340 + 2),uVar19);
  iVar12 = *piVar11;
  if (iVar12 == 0) {
    return;
  }
  lVar13 = *(longlong *)(piVar11 + 2);
  uVar14 = (uVar19 >> 0x10 ^ uVar19) * -0x7a143595;
  uVar14 = (uVar14 >> 0xd ^ uVar14) * -0x3d4d51cb;
  uVar14 = uVar14 >> 0x10 ^ uVar14;
  uVar18 = uVar14 >> 7;
  bVar16 = (byte)uVar14;
  bVar15 = bVar16 & 0x7f;
  auVar30._0_8_ =
       CONCAT17(bVar16,CONCAT16(bVar16,CONCAT15(bVar16,CONCAT14(bVar16,CONCAT13(bVar16,CONCAT12(
                                                  bVar16,CONCAT11(bVar16,bVar16))))))) &
       0x7f7f7f7f7f7f7f7f;
  auVar30[8] = bVar15;
  auVar30[9] = bVar15;
  auVar30[10] = bVar15;
  auVar30[0xb] = bVar15;
  auVar30[0xc] = bVar15;
  auVar30[0xd] = bVar15;
  auVar30[0xe] = bVar15;
  auVar30[0xf] = bVar15;
  do {
    uVar18 = uVar18 & iVar12 - 1U;
    auVar1 = *(undefined1 (*) [16])(lVar13 + (ulonglong)uVar18 * 0x610);
    auVar2 = vpcmpeqb_avx(auVar1,auVar30);
    uVar3 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
    if (uVar3 != 0) {
      uVar14 = (uint)uVar3;
      do {
        uVar20 = 0;
        for (uVar25 = uVar14; (uVar25 & 1) == 0; uVar25 = uVar25 >> 1 | 0x80000000) {
          uVar20 = uVar20 + 1;
        }
        if (*(uint *)((ulonglong)uVar18 * 0x610 + lVar13 + 0x10 + (ulonglong)(uVar20 * 0x60)) ==
            uVar19) {
          uVar19 = uVar18 << 4 | uVar20;
          if (uVar19 == 0xffffffff) {
            return;
          }
          uVar19 = uVar19 >> 4;
          uVar20 = uVar20 & 0xf;
          uVar14 = uVar19;
          goto code_r0x0001433460d9;
        }
        uVar14 = uVar14 - 1 & uVar14;
      } while (uVar14 != 0);
    }
    auVar1 = vpsignb_avx(auVar1,auVar1);
    if ((((((((((((((((SUB161(auVar1 >> 7,0) & 1) != 0 || (SUB161(auVar1 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar1 >> 0x17,0) & 1) != 0) || (SUB161(auVar1 >> 0x1f,0) & 1) != 0) ||
                  (SUB161(auVar1 >> 0x27,0) & 1) != 0) || (SUB161(auVar1 >> 0x2f,0) & 1) != 0) ||
                (SUB161(auVar1 >> 0x37,0) & 1) != 0) || (SUB161(auVar1 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar1 >> 0x47,0) & 1) != 0) || (SUB161(auVar1 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar1 >> 0x57,0) & 1) != 0) || (SUB161(auVar1 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar1 >> 0x67,0) & 1) != 0) || (SUB161(auVar1 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar1 >> 0x77,0) & 1) != 0) || auVar1[0xf] < '\0') {
      return;
    }
    uVar18 = uVar18 + 1;
  } while( true );
code_r0x0001433460d9:
  lVar21 = (ulonglong)uVar19 * 0x610;
  lVar28 = lVar13 + lVar21;
  auVar30 = vpsignb_avx(*(undefined1 (*) [16])(lVar13 + lVar21),
                        *(undefined1 (*) [16])(lVar13 + lVar21));
  uVar18 = 0;
  uVar17 = (uint)(ushort)((ushort)(SUB161(auVar30 >> 7,0) & 1) |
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
  for (uVar25 = uVar17; (uVar25 & 1) == 0; uVar25 = uVar25 >> 1 | 0x80000000) {
    uVar18 = uVar18 + 1;
  }
  if (uVar17 == 0) {
    uVar18 = 0x10;
  }
  if (uVar19 != uVar14) {
    if (uVar18 != 0) {
      puVar23 = (uint *)(lVar28 + 0x10);
      uVar29 = 0;
code_r0x000143346125:
      uVar25 = (*puVar23 >> 0x10 ^ *puVar23) * -0x7a143595;
      uVar25 = (uVar25 >> 0xd ^ uVar25) * -0x3d4d51cb;
      uVar25 = (uVar25 >> 7 ^ uVar25 >> 0x17) & iVar12 - 1U;
      iVar27 = 0;
      if (uVar14 < uVar25) {
        iVar27 = iVar12;
      }
      iVar26 = 0;
      if (uVar19 < uVar25) {
        iVar26 = iVar12;
      }
      if (iVar26 + (uVar19 - uVar25) < (uVar14 - uVar25) + iVar27) goto code_r0x000143346186;
      lVar22 = (ulonglong)uVar20 * 0x60;
      lVar13 = lVar13 + (ulonglong)uVar14 * 0x610;
      *(undefined1 *)((ulonglong)uVar20 + lVar13) = *(undefined1 *)(lVar28 + uVar29);
      lVar28 = lVar22 + 0x50 + lVar13;
      *(uint *)(lVar28 + -0x40) = *puVar23;
      uVar4 = *(undefined8 *)(puVar23 + 4);
      uVar5 = *(undefined8 *)(puVar23 + 6);
      uVar6 = *(undefined8 *)(puVar23 + 8);
      uVar7 = *(undefined8 *)(puVar23 + 8);
      uVar8 = *(undefined8 *)(puVar23 + 10);
      uVar9 = *(undefined8 *)(puVar23 + 0xc);
      uVar10 = *(undefined8 *)(puVar23 + 0xe);
      *(undefined8 *)(lVar28 + -0x38) = *(undefined8 *)(puVar23 + 2);
      *(undefined8 *)(lVar28 + -0x30) = uVar4;
      *(undefined8 *)(lVar28 + -0x28) = uVar5;
      *(undefined8 *)(lVar28 + -0x20) = uVar6;
      *(undefined8 *)(lVar28 + -0x20) = uVar7;
      *(undefined8 *)(lVar28 + -0x18) = uVar8;
      *(undefined8 *)(lVar28 + -0x10) = uVar9;
      *(undefined8 *)(lVar28 + -8) = uVar10;
      FUN_141c9ae40(lVar28,puVar23 + 0x10);
      FUN_141c9ae40(lVar22 + 0x60 + lVar13,puVar23 + 0x14);
      lVar13 = *(longlong *)(piVar11 + 2);
      lVar28 = lVar13 + lVar21;
      auVar30 = vpsignb_avx(*(undefined1 (*) [16])(lVar13 + lVar21),
                            *(undefined1 (*) [16])(lVar13 + lVar21));
      uVar18 = 0;
      uVar20 = (uint)(ushort)((ushort)(SUB161(auVar30 >> 7,0) & 1) |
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
      for (uVar14 = uVar20; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
        uVar18 = uVar18 + 1;
      }
      if (uVar20 == 0) {
        uVar18 = 0x10;
      }
      goto code_r0x00014334621b;
    }
code_r0x0001433462ab:
    lVar13 = (ulonglong)uVar14 * 0x610 + lVar13;
    *(undefined1 *)((ulonglong)uVar20 + lVar13) = 0x80;
    lVar21 = (ulonglong)uVar20 * 0x60;
    lVar28 = lVar21 + 0x60 + lVar13;
    lVar13 = lVar21 + 0x10 + lVar13;
    FUN_140c99be0(lVar28);
    if (*(longlong *)(lVar28 + 8) != 0) {
      FreeGameMemory();
    }
    *(undefined8 *)(lVar13 + 0x58) = 0;
    FUN_140c99be0(lVar13 + 0x40);
    if (*(longlong *)(lVar13 + 0x48) != 0) {
      FreeGameMemory();
    }
    *(undefined8 *)(lVar13 + 0x48) = 0;
    piVar11[1] = piVar11[1] + -1;
    return;
  }
  uVar29 = (ulonglong)uVar20;
code_r0x00014334621b:
  uVar25 = uVar18 - 1;
  uVar20 = (uint)uVar29;
  uVar14 = uVar19;
  if (uVar25 == uVar20) {
code_r0x00014334622a:
  }
  else {
    lVar22 = (ulonglong)uVar25 * 0x60;
    lVar24 = (uVar29 & 0xffffffff) * 0x60;
    *(undefined1 *)(lVar28 + (uVar29 & 0xffffffff)) = *(undefined1 *)(lVar28 + (ulonglong)uVar25);
    lVar13 = lVar28 + 0x50 + lVar22;
    lVar21 = lVar28 + 0x50 + lVar24;
    *(undefined4 *)(lVar21 + -0x40) = *(undefined4 *)(lVar13 + -0x40);
    uVar4 = *(undefined8 *)(lVar13 + -0x30);
    uVar5 = *(undefined8 *)(lVar13 + -0x28);
    uVar6 = *(undefined8 *)(lVar13 + -0x20);
    uVar7 = *(undefined8 *)(lVar13 + -0x20);
    uVar8 = *(undefined8 *)(lVar13 + -0x18);
    uVar9 = *(undefined8 *)(lVar13 + -0x10);
    uVar10 = *(undefined8 *)(lVar13 + -8);
    *(undefined8 *)(lVar21 + -0x38) = *(undefined8 *)(lVar13 + -0x38);
    *(undefined8 *)(lVar21 + -0x30) = uVar4;
    *(undefined8 *)(lVar21 + -0x28) = uVar5;
    *(undefined8 *)(lVar21 + -0x20) = uVar6;
    *(undefined8 *)(lVar21 + -0x20) = uVar7;
    *(undefined8 *)(lVar21 + -0x18) = uVar8;
    *(undefined8 *)(lVar21 + -0x10) = uVar9;
    *(undefined8 *)(lVar21 + -8) = uVar10;
    FUN_141c9ae40();
    FUN_141c9ae40(lVar28 + 0x60 + lVar24,lVar28 + 0x60 + lVar22);
    lVar13 = *(longlong *)(piVar11 + 2);
    uVar20 = uVar25;
  }
  if (uVar18 != 0x10) goto code_r0x0001433462ab;
  iVar12 = *piVar11;
  uVar19 = uVar19 + 1 & iVar12 - 1U;
  goto code_r0x0001433460d9;
code_r0x000143346186:
  uVar29 = uVar29 + 1;
  puVar23 = puVar23 + 0x18;
  if (uVar18 == uVar29) goto code_r0x00014334622a;
  goto code_r0x000143346125;
}

