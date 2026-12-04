/* 143631ae0 | Ghidra decompilation */

void FUN_143631ae0(longlong param_1,uint param_2)

{
  uint *puVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  int iVar4;
  code *pcVar5;
  undefined1 auVar6 [16];
  ushort uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  byte bVar16;
  byte bVar15;
  uint uVar17;
  uint uVar18;
  int iVar19;
  ulonglong uVar20;
  longlong lVar21;
  uint uVar22;
  longlong lVar23;
  undefined1 auVar24 [16];
  
  if (param_1 == 0) {
    return;
  }
  uVar11 = *(uint *)(param_1 + 0x28);
  if (uVar11 == 0) {
    lVar9 = *(longlong *)(param_1 + 0x30);
  }
  else {
    lVar9 = *(longlong *)(param_1 + 0x30);
    bVar16 = (byte)param_2;
    bVar15 = bVar16 & 0x7f;
    uVar12 = param_2 >> 7;
    auVar24._0_8_ =
         CONCAT17(bVar16,CONCAT16(bVar16,CONCAT15(bVar16,CONCAT14(bVar16,CONCAT13(bVar16,CONCAT12(
                                                  bVar16,CONCAT11(bVar16,bVar16))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar24[8] = bVar15;
    auVar24[9] = bVar15;
    auVar24[10] = bVar15;
    auVar24[0xb] = bVar15;
    auVar24[0xc] = bVar15;
    auVar24[0xd] = bVar15;
    auVar24[0xe] = bVar15;
    auVar24[0xf] = bVar15;
    while( true ) {
      uVar12 = uVar12 & uVar11 - 1;
      auVar3 = *(undefined1 (*) [16])(lVar9 + (ulonglong)uVar12 * 0x710);
      auVar6 = vpcmpeqb_avx(auVar3,auVar24);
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
        uVar17 = (uint)uVar7;
        do {
          uVar22 = 0;
          for (uVar18 = uVar17; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
            uVar22 = uVar22 + 1;
          }
          if (*(uint *)((ulonglong)uVar12 * 0x710 + lVar9 + 0x10 + (ulonglong)uVar22 * 0x70) ==
              param_2) {
            uVar22 = uVar22 | uVar12 << 4;
            if (uVar22 == 0xffffffff) goto code_r0x000143631b89;
            uVar12 = uVar11 * 0x10;
            if (uVar22 != uVar12) goto code_r0x000143631e77;
            uVar12 = uVar22;
            goto code_r0x000143631b8c;
          }
          uVar17 = uVar17 - 1 & uVar17;
        } while (uVar17 != 0);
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
  goto code_r0x000143631b89;
  while (uVar22 = uVar22 + 1, uVar12 != uVar22) {
code_r0x000143631e77:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar22 & 0xf) +
                                (ulonglong)(uVar22 >> 4) * 0x710 + lVar9)))
    goto code_r0x000143631b8c;
  }
code_r0x000143631b89:
  uVar22 = uVar11 << 4;
  uVar12 = uVar22;
code_r0x000143631b8c:
  lVar8 = (ulonglong)(uVar22 >> 4) * 0x710;
  uVar20 = (ulonglong)((uVar22 & 0xf) * 0x70);
  if (lVar8 + uVar20 == (ulonglong)(uVar11 & 0xfffffff) * 0x710) {
    return;
  }
  uVar20 = lVar9 + lVar8 + 0x27 + uVar20;
  (**(code **)(uVar20 + 0x41))(uVar20 & 0xfffffffffffffff0);
  FUN_14055bf90(param_1,*(undefined4 *)(uVar20 - 0x17));
  for (; uVar22 != uVar12; uVar22 = uVar22 + 1) {
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar22 & 0xf) +
                                (ulonglong)(uVar22 >> 4) * 0x710 + lVar9))) {
      uVar12 = uVar22;
      break;
    }
  }
  uVar11 = uVar12 & 0xf;
  uVar12 = uVar12 >> 4;
  uVar17 = uVar12;
  do {
    lVar8 = *(longlong *)(param_1 + 0x30);
    lVar23 = (ulonglong)uVar12 * 0x710;
    lVar9 = lVar8 + lVar23;
    auVar24 = vpsignb_avx(*(undefined1 (*) [16])(lVar8 + lVar23),
                          *(undefined1 (*) [16])(lVar8 + lVar23));
    uVar22 = 0;
    uVar10 = (uint)(ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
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
    for (uVar18 = uVar10; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
      uVar22 = uVar22 + 1;
    }
    if (uVar10 == 0) {
      uVar22 = 0x10;
    }
    if (uVar12 != uVar17) {
      if (uVar22 != 0) {
        iVar4 = *(int *)(param_1 + 0x28);
        puVar13 = (uint *)(lVar9 + 0x10);
        uVar20 = 0;
code_r0x000143631c99:
        uVar18 = *puVar13 >> 7 & iVar4 + 0x1ffffffU;
        iVar14 = 0;
        if (uVar17 < uVar18) {
          iVar14 = iVar4;
        }
        iVar19 = 0;
        if (uVar12 < uVar18) {
          iVar19 = iVar4;
        }
        if (iVar19 + (uVar12 - uVar18) < (uVar17 - uVar18) + iVar14) break;
        lVar8 = lVar8 + (ulonglong)uVar17 * 0x710;
        lVar21 = (ulonglong)uVar11 * 0x70;
        *(undefined1 *)((ulonglong)uVar11 + lVar8) = *(undefined1 *)(lVar9 + uVar20);
        puVar1 = (uint *)(lVar21 + 0x10 + lVar8);
        *puVar1 = *puVar13;
        if (puVar13 != puVar1) {
          lVar8 = lVar21 + 0x18 + lVar8;
          if (*(code **)(puVar1 + 0x1a) != (code *)0x0) {
            (**(code **)(puVar1 + 0x1a))(lVar8 + 0xfU & 0xfffffffffffffff0);
          }
          pcVar5 = *(code **)(puVar13 + 0x18);
          if (pcVar5 != (code *)0x0) {
            (*pcVar5)(lVar8 + 0xfU & 0xfffffffffffffff0,
                      (longlong)puVar13 + 0x17U & 0xfffffffffffffff0);
          }
          *(undefined8 *)(puVar1 + 0x16) = *(undefined8 *)(puVar13 + 0x16);
          *(code **)(puVar1 + 0x18) = pcVar5;
          *(undefined8 *)(puVar1 + 0x1a) = *(undefined8 *)(puVar13 + 0x1a);
        }
        auVar24 = *(undefined1 (*) [16])(*(longlong *)(param_1 + 0x30) + lVar23);
        lVar9 = *(longlong *)(param_1 + 0x30) + lVar23;
        auVar24 = vpsignb_avx(auVar24,auVar24);
        uVar22 = 0;
        uVar17 = (uint)(ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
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
        for (uVar11 = uVar17; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
          uVar22 = uVar22 + 1;
        }
        if (uVar17 == 0) {
          uVar22 = 0x10;
        }
        goto code_r0x000143631d82;
      }
      goto code_r0x000143631e32;
    }
    uVar20 = (ulonglong)uVar11;
code_r0x000143631d82:
    uVar11 = uVar22 - 1;
    uVar17 = uVar12;
    if (uVar11 == (uint)uVar20) {
      uVar11 = (uint)uVar20;
    }
    else {
      lVar21 = (ulonglong)uVar11 * 0x70;
      lVar23 = (uVar20 & 0xffffffff) * 0x70;
      *(undefined1 *)(lVar9 + (uVar20 & 0xffffffff)) = *(undefined1 *)(lVar9 + (ulonglong)uVar11);
      lVar8 = lVar9 + 0x18 + lVar23;
      *(undefined4 *)(lVar8 + -8) = *(undefined4 *)(lVar9 + 0x10 + lVar21);
      if (*(code **)(lVar8 + 0x60) != (code *)0x0) {
        (**(code **)(lVar8 + 0x60))(lVar8 + 0xfU & 0xfffffffffffffff0);
      }
      lVar2 = lVar9 + 0x10 + lVar21;
      pcVar5 = *(code **)(lVar2 + 0x60);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(lVar8 + 0xfU & 0xfffffffffffffff0,lVar9 + lVar21 + 0x27U & 0xfffffffffffffff0);
      }
      lVar23 = lVar9 + 0x10 + lVar23;
      *(undefined8 *)(lVar23 + 0x58) = *(undefined8 *)(lVar2 + 0x58);
      *(code **)(lVar23 + 0x60) = pcVar5;
      *(undefined8 *)(lVar23 + 0x68) = *(undefined8 *)(lVar2 + 0x68);
    }
code_r0x000143631e1a:
    if (uVar22 != 0x10) {
      lVar8 = *(longlong *)(param_1 + 0x30);
code_r0x000143631e32:
      lVar8 = (ulonglong)uVar17 * 0x710 + lVar8;
      lVar9 = (ulonglong)uVar11 * 0x70;
      *(undefined1 *)((ulonglong)uVar11 + lVar8) = 0x80;
      pcVar5 = *(code **)(lVar9 + 0x78 + lVar8);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(lVar9 + lVar8 + 0x27U & 0xfffffffffffffff0);
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
      return;
    }
    uVar12 = uVar12 + 1 & *(int *)(param_1 + 0x28) - 1U;
  } while( true );
  uVar20 = uVar20 + 1;
  puVar13 = puVar13 + 0x1c;
  if (uVar22 == uVar20) goto code_r0x000143631e1a;
  goto code_r0x000143631c99;
}

