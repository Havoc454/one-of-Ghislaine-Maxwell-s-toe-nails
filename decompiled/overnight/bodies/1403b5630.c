/* 1403b5630 | Ghidra decompilation */

void FUN_1403b5630(longlong param_1,undefined8 param_2,int *param_3)

{
  longlong *plVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  bool bVar7;
  ushort uVar8;
  uint uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  longlong *plVar13;
  longlong lVar14;
  byte bVar16;
  byte bVar15;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  uint *puStack_58;
  undefined1 auStack_48 [8];
  
  if (*(int *)(param_1 + 0x78) != 1) {
    return;
  }
  iVar4 = *param_3;
  if ((*(byte *)(param_1 + 0xb28) & 1) == 0) {
    return;
  }
  plVar13 = (longlong *)(param_1 + 0xb20);
  do {
    plVar5 = (longlong *)*plVar13;
    iVar11 = (**(code **)(*plVar5 + 8))(plVar5);
    plVar13 = plVar5 + 1;
  } while (iVar11 != 0);
  if ((int)plVar5[0x12] == 0) {
    return;
  }
  plVar13 = plVar5 + 0x12;
  lVar14 = plVar5[0x13];
  uVar12 = 0x184f852;
  auVar21[8] = 0x13;
  auVar21._0_8_ = 0x1313131313131313;
  auVar21[9] = 0x13;
  auVar21[10] = 0x13;
  auVar21[0xb] = 0x13;
  auVar21[0xc] = 0x13;
  auVar21[0xd] = 0x13;
  auVar21[0xe] = 0x13;
  auVar21[0xf] = 0x13;
  do {
    uVar12 = uVar12 & (int)plVar5[0x12] - 1U;
    auVar22 = *(undefined1 (*) [16])(lVar14 + (ulonglong)uVar12 * 400);
    auVar23 = vpcmpeqb_avx(auVar22,auVar21);
    uVar8 = (ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
            (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
            (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
            (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
            (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
            (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
            (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
            (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
            (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
            (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
            (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
            (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
            (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
            (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
            (ushort)(byte)(auVar23[0xf] >> 7) << 0xf;
    if (uVar8 != 0) {
      uVar19 = (uint)uVar8;
      do {
        uVar18 = 0;
        for (uVar17 = uVar19; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
          uVar18 = uVar18 + 1;
        }
        if (*(int *)((ulonglong)uVar12 * 400 + lVar14 + 0x10 + (ulonglong)uVar18 * 0x18) == 9) {
          uVar12 = uVar12 << 4 | uVar18;
          if (uVar12 == 0xffffffff) {
            return;
          }
          lVar14 = lVar14 + (ulonglong)(uVar12 >> 4) * 400;
          uVar12 = *(int *)(lVar14 + 0x1c + (ulonglong)(uVar18 & 0xf) * 0x18) - 1;
          if ((int)uVar12 < 0) {
            return;
          }
          puVar3 = (uint *)(lVar14 + 0x10 + (ulonglong)(uVar18 & 0xf) * 0x18);
          uVar20 = (ulonglong)uVar12;
          puStack_58 = puVar3;
          goto code_r0x00014024cef2;
        }
        uVar19 = uVar19 - 1 & uVar19;
      } while (uVar19 != 0);
    }
    auVar22 = vpsignb_avx(auVar22,auVar22);
    if ((((((((((((((((SUB161(auVar22 >> 7,0) & 1) != 0 || (SUB161(auVar22 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar22 >> 0x17,0) & 1) != 0) || (SUB161(auVar22 >> 0x1f,0) & 1) != 0)
                  || (SUB161(auVar22 >> 0x27,0) & 1) != 0) || (SUB161(auVar22 >> 0x2f,0) & 1) != 0)
                || (SUB161(auVar22 >> 0x37,0) & 1) != 0) || (SUB161(auVar22 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar22 >> 0x47,0) & 1) != 0) || (SUB161(auVar22 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar22 >> 0x57,0) & 1) != 0) || (SUB161(auVar22 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar22 >> 0x67,0) & 1) != 0) || (SUB161(auVar22 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar22 >> 0x77,0) & 1) != 0) || auVar22[0xf] < '\0') {
      return;
    }
    uVar12 = uVar12 + 1;
  } while( true );
code_r0x00014024cef2:
  plVar1 = (longlong *)(*(longlong *)(puVar3 + 4) + uVar20 * 8);
  lVar14 = *plVar1;
  if (lVar14 == 0) {
    Import_memmove_145f40570
              (plVar1,plVar1 + 1,
               (*(longlong *)(puVar3 + 4) + (ulonglong)puVar3[3] * 8) - (longlong)(plVar1 + 1));
    puVar2 = puVar3 + 3;
    *puVar2 = *puVar2 - 1;
    if (*puVar2 == 0) {
      if ((int)*plVar13 != 0) {
        uVar12 = *puStack_58;
        uVar19 = (uVar12 >> 0x10 ^ uVar12) * -0x7a143595;
        uVar19 = (uVar19 >> 0xd ^ uVar19) * -0x3d4d51cb;
        uVar19 = uVar19 >> 0x10 ^ uVar19;
        uVar18 = uVar19 >> 7;
        bVar16 = (byte)uVar19;
        bVar15 = bVar16 & 0x7f;
        auVar22._0_8_ =
             CONCAT17(bVar16,CONCAT16(bVar16,CONCAT15(bVar16,CONCAT14(bVar16,CONCAT13(bVar16,
                                                  CONCAT12(bVar16,CONCAT11(bVar16,bVar16))))))) &
             0x7f7f7f7f7f7f7f7f;
        auVar22[8] = bVar15;
        auVar22[9] = bVar15;
        auVar22[10] = bVar15;
        auVar22[0xb] = bVar15;
        auVar22[0xc] = bVar15;
        auVar22[0xd] = bVar15;
        auVar22[0xe] = bVar15;
        auVar22[0xf] = bVar15;
        while( true ) {
          uVar18 = uVar18 & (int)*plVar13 - 1U;
          auVar21 = *(undefined1 (*) [16])(plVar5[0x13] + (ulonglong)uVar18 * 400);
          auVar23 = vpcmpeqb_avx(auVar21,auVar22);
          uVar8 = (ushort)(SUB161(auVar23 >> 7,0) & 1) | (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar23[0xf] >> 7) << 0xf;
          if (uVar8 != 0) {
            uVar19 = (uint)uVar8;
            do {
              uVar17 = 0;
              for (uVar9 = uVar19; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
                uVar17 = uVar17 + 1;
              }
              if (*(uint *)((ulonglong)uVar18 * 400 + plVar5[0x13] + 0x10 + (ulonglong)uVar17 * 0x18
                           ) == uVar12) {
                uVar17 = uVar17 | uVar18 << 4;
                puStack_58 = (uint *)0x0;
                goto code_r0x00014024d147;
              }
              uVar19 = uVar19 - 1 & uVar19;
            } while (uVar19 != 0);
          }
          auVar21 = vpsignb_avx(auVar21,auVar21);
          if ((((((((((((((((SUB161(auVar21 >> 7,0) & 1) != 0 || (SUB161(auVar21 >> 0xf,0) & 1) != 0
                           ) || (SUB161(auVar21 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar21 >> 0x1f,0) & 1) != 0) ||
                        (SUB161(auVar21 >> 0x27,0) & 1) != 0) ||
                       (SUB161(auVar21 >> 0x2f,0) & 1) != 0) || (SUB161(auVar21 >> 0x37,0) & 1) != 0
                      ) || (SUB161(auVar21 >> 0x3f,0) & 1) != 0) ||
                    (SUB161(auVar21 >> 0x47,0) & 1) != 0) || (SUB161(auVar21 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar21 >> 0x57,0) & 1) != 0) || (SUB161(auVar21 >> 0x5f,0) & 1) != 0)
                || (SUB161(auVar21 >> 0x67,0) & 1) != 0) || (SUB161(auVar21 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar21 >> 0x77,0) & 1) != 0) || auVar21[0xf] < '\0') break;
          uVar18 = uVar18 + 1;
        }
      }
      puStack_58 = (uint *)0x0;
    }
  }
  else if ((*(int *)(lVar14 + 8) == iVar4 || *(int *)(lVar14 + 8) == 0) &&
          (cVar10 = FUN_14024e320(9,lVar14,iVar4), cVar10 == '\0')) {
    FUN_140644b10(auStack_48,2);
    lVar14 = *plVar1;
    if (lVar14 != 0) {
      FUN_14131d9d0(lVar14);
      FreeGameMemory(lVar14,8);
    }
    FUN_140644920(auStack_48);
    *plVar1 = 0;
    lVar6 = *(longlong *)(puVar3 + 4);
    lVar14 = lVar6 + 8 + uVar20 * 8;
    Import_memmove_145f40570(lVar6 + uVar20 * 8,lVar14,(lVar6 + (ulonglong)puVar3[3] * 8) - lVar14);
    puVar2 = puVar3 + 3;
    *puVar2 = *puVar2 - 1;
    if ((*puVar2 == 0) && ((int)*plVar13 != 0)) {
      uVar12 = *puStack_58;
      uVar19 = (uVar12 >> 0x10 ^ uVar12) * -0x7a143595;
      uVar19 = (uVar19 >> 0xd ^ uVar19) * -0x3d4d51cb;
      uVar19 = uVar19 >> 0x10 ^ uVar19;
      uVar18 = uVar19 >> 7;
      bVar16 = (byte)uVar19;
      bVar15 = bVar16 & 0x7f;
      auVar23._0_8_ =
           CONCAT17(bVar16,CONCAT16(bVar16,CONCAT15(bVar16,CONCAT14(bVar16,CONCAT13(bVar16,CONCAT12(
                                                  bVar16,CONCAT11(bVar16,bVar16))))))) &
           0x7f7f7f7f7f7f7f7f;
      auVar23[8] = bVar15;
      auVar23[9] = bVar15;
      auVar23[10] = bVar15;
      auVar23[0xb] = bVar15;
      auVar23[0xc] = bVar15;
      auVar23[0xd] = bVar15;
      auVar23[0xe] = bVar15;
      auVar23[0xf] = bVar15;
      do {
        uVar18 = uVar18 & (int)*plVar13 - 1U;
        auVar21 = *(undefined1 (*) [16])(plVar5[0x13] + (ulonglong)uVar18 * 400);
        auVar22 = vpcmpeqb_avx(auVar21,auVar23);
        uVar8 = (ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar22 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar22 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar22 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar22[0xf] >> 7) << 0xf;
        if (uVar8 != 0) {
          uVar19 = (uint)uVar8;
code_r0x00014024d115:
          uVar17 = 0;
          for (uVar9 = uVar19; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
            uVar17 = uVar17 + 1;
          }
          if (*(uint *)((ulonglong)uVar18 * 400 + plVar5[0x13] + 0x10 + (ulonglong)uVar17 * 0x18) !=
              uVar12) goto code_r0x00014024d124;
          uVar17 = uVar17 | uVar18 << 4;
code_r0x00014024d147:
          if (uVar17 != 0xffffffff) {
            FUN_1413c8120(plVar13);
          }
          break;
        }
code_r0x00014024d0f8:
        auVar21 = vpsignb_avx(auVar21,auVar21);
        if ((((((((((((((((SUB161(auVar21 >> 7,0) & 1) != 0 || (SUB161(auVar21 >> 0xf,0) & 1) != 0)
                        || (SUB161(auVar21 >> 0x17,0) & 1) != 0) ||
                       (SUB161(auVar21 >> 0x1f,0) & 1) != 0) || (SUB161(auVar21 >> 0x27,0) & 1) != 0
                      ) || (SUB161(auVar21 >> 0x2f,0) & 1) != 0) ||
                    (SUB161(auVar21 >> 0x37,0) & 1) != 0) || (SUB161(auVar21 >> 0x3f,0) & 1) != 0)
                  || (SUB161(auVar21 >> 0x47,0) & 1) != 0) || (SUB161(auVar21 >> 0x4f,0) & 1) != 0)
                || (SUB161(auVar21 >> 0x57,0) & 1) != 0) || (SUB161(auVar21 >> 0x5f,0) & 1) != 0) ||
              (SUB161(auVar21 >> 0x67,0) & 1) != 0) || (SUB161(auVar21 >> 0x6f,0) & 1) != 0) ||
            (SUB161(auVar21 >> 0x77,0) & 1) != 0) || auVar21[0xf] < '\0') break;
        uVar18 = uVar18 + 1;
      } while( true );
    }
  }
  bVar7 = (longlong)uVar20 < 1;
  uVar20 = uVar20 - 1;
  if (bVar7) {
    return;
  }
  goto code_r0x00014024cef2;
code_r0x00014024d124:
  uVar19 = uVar19 - 1 & uVar19;
  if (uVar19 == 0) goto code_r0x00014024d0f8;
  goto code_r0x00014024d115;
}

