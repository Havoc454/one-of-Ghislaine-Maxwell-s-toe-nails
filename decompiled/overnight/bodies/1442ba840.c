/* 1442ba840 | Ghidra decompilation */

void FUN_1442ba840(longlong param_1)

{
  uint *puVar1;
  ulonglong *puVar2;
  byte *pbVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  uint uVar17;
  longlong *plVar18;
  undefined4 uVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  uint uVar23;
  uint uVar24;
  longlong lVar25;
  uint uVar26;
  bool bVar27;
  bool bVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  ulonglong uStack_68;
  undefined8 uStack_60;
  char cStack_58;
  int *piStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  bVar10 = *(byte *)(param_1 + 0x149);
  uStack_40 = &UNK_1442ba86e;
  lVar14 = FUN_144db7a60(*(undefined8 *)(param_1 + 0x10));
  if (lVar14 == 0) {
    return;
  }
  uVar19 = *(undefined4 *)(lVar14 + 0x9c);
  uStack_40 = &UNK_1442ba883;
  lVar15 = FUN_144d9f7c0(uVar19);
  if ((lVar15 != 0) && (*(longlong *)(lVar15 + 0x1eb0) != 0)) {
    *(undefined2 *)(*(longlong *)(lVar15 + 0x1eb0) + 0x495) = 0x101;
    uVar19 = *(undefined4 *)(lVar14 + 0x9c);
  }
  uStack_40 = &UNK_1442ba8aa;
  lVar14 = FUN_144e6ea40(uVar19);
  if (lVar14 == 0) {
    return;
  }
  uStack_40 = &UNK_1442ba8b7;
  lVar14 = AddressAt_40_144e6e9f0(lVar14);
  piStack_50 = (int *)&UNK_1465cf1a8;
  if ((bVar10 & 1) != 0) {
    piStack_50 = (int *)&UNK_1465cf1a4;
  }
  puVar1 = (uint *)(lVar14 + 0x4070);
  puVar2 = (ulonglong *)(lVar14 + 0x4080);
  uVar16 = *(uint *)(lVar14 + 0x4070);
  do {
    while( true ) {
      uVar23 = uVar16;
      if ((uVar23 & 0x10000ff) == 0) break;
      LOCK();
      uVar24 = *puVar1;
      if (uVar23 == uVar24) {
        *puVar1 = uVar23 + 0x10000;
        uVar16 = uVar23;
      }
      else {
        uVar16 = uVar24;
      }
      UNLOCK();
      if (uVar23 == uVar24) {
        uVar16 = (uint)(*puVar2 >> 7) & 0xffffff;
        uVar13 = *puVar2;
        if ((*puVar2 >> 7 & 0xffffff) != 0) {
          do {
            if ((longlong)uVar13 < 0x100000000) {
              uVar12 = *puVar2;
            }
            else {
              LOCK();
              if (uVar13 == *puVar2) {
                *puVar2 = uVar13 - 0x100000000;
                uVar12 = uVar13;
              }
              else {
                uVar12 = *puVar2;
              }
              UNLOCK();
              if (uVar13 == uVar12) goto code_r0x0001404b8a3b;
            }
            uVar16 = uVar16 - 1;
            uVar13 = uVar12;
          } while (uVar16 != 0);
        }
        uVar13 = *puVar2;
        do {
          uStack_68 = uVar13;
          while ((longlong)uStack_68 < 0x100000000) {
            cVar9 = FUN_140006180(puVar2,1,&uStack_68);
            if (cVar9 != '\0') goto code_r0x0001404b8a3b;
          }
          LOCK();
          if (uStack_68 == *puVar2) {
            *puVar2 = uStack_68 - 0x100000000;
            uVar13 = uStack_68;
          }
          else {
            uVar13 = *puVar2;
          }
          UNLOCK();
        } while (uStack_68 != uVar13);
code_r0x0001404b8a3b:
        uVar16 = uVar23;
      }
    }
    LOCK();
    uVar16 = *puVar1;
    bVar28 = uVar23 == uVar16;
    if (bVar28) {
      *puVar1 = uVar23 | 0x1000000;
    }
    else {
      uVar23 = uVar16;
    }
    UNLOCK();
    uVar16 = uVar23;
  } while (!bVar28);
  uStack_48 = 0xa68cadc3;
  if (*(int *)(lVar14 + 0x2570) != 0) {
    lVar15 = *(longlong *)(lVar14 + 0x2580);
    uVar16 = 0x173f160;
    auVar29[8] = 0x69;
    auVar29._0_8_ = 0x6969696969696969;
    auVar29[9] = 0x69;
    auVar29[10] = 0x69;
    auVar29[0xb] = 0x69;
    auVar29[0xc] = 0x69;
    auVar29[0xd] = 0x69;
    auVar29[0xe] = 0x69;
    auVar29[0xf] = 0x69;
    while( true ) {
      uVar16 = uVar16 & *(int *)(lVar14 + 0x2570) - 1U;
      auVar30 = *(undefined1 (*) [16])(lVar15 + (ulonglong)uVar16 * 0x110);
      auVar31 = vpcmpeqb_avx(auVar30,auVar29);
      uVar7 = (ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar31[0xf] >> 7) << 0xf;
      if (uVar7 != 0) {
        lVar21 = (ulonglong)uVar16 * 0x110 + lVar15;
        uVar23 = (uint)uVar7;
        do {
          uVar24 = 0;
          for (uVar17 = uVar23; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
            uVar24 = uVar24 + 1;
          }
          if ((*(int *)(lVar21 + 0x14 + (ulonglong)(uVar24 << 4)) == 0) &&
             (*(int *)(lVar21 + 0x10 + (ulonglong)(uVar24 << 4)) == -0x5973523d)) {
            uVar16 = uVar16 << 4 | uVar24;
            if (uVar16 == 0xffffffff) goto code_r0x0001404b8bf0;
            uVar13 = (ulonglong)((uVar24 & 0xf) << 4);
            iVar5 = *piStack_50;
            lVar15 = lVar15 + (ulonglong)(uVar16 >> 4) * 0x110;
            sVar4 = *(short *)(uVar13 + 0x1e + lVar15);
            iVar6 = *(int *)(uVar13 + 0x18 + lVar15);
            *(int *)(uVar13 + 0x18 + lVar15) = iVar5;
            *(undefined2 *)(uVar13 + 0x1e + lVar15) = 1;
            bVar10 = *(byte *)(uVar13 + 0x1c + lVar15);
            *(byte *)(uVar13 + 0x1c + lVar15) = bVar10 & 0xfe;
            if ((bVar10 & 6) == 0) goto FUN_140465670;
            bVar10 = 6;
            if (sVar4 != 0) {
              bVar10 = (iVar6 != iVar5) << 3 | 4;
            }
            if ((ulonglong)*(uint *)(lVar14 + 4) == 0) goto FUN_140465670;
            lVar15 = *(longlong *)(lVar14 + 8);
            lVar21 = 0;
            goto code_r0x0001404b8bbe;
          }
          uVar23 = uVar23 - 1 & uVar23;
        } while (uVar23 != 0);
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
          auVar30[0xf] < '\0') break;
      uVar16 = uVar16 + 1;
    }
  }
code_r0x0001404b8bf0:
  FUN_1431bd710(lVar14 + 0x2570,&uStack_68,&uStack_48);
  if (cStack_58 == '\x01') {
    uVar13 = (ulonglong)((uStack_60._4_4_ & 0xf) << 4);
    lVar15 = (ulonglong)(uStack_60._4_4_ >> 4) * 0x110 + uStack_68;
    *(undefined8 *)(uVar13 + 0x10 + lVar15) = 0xa68cadc3;
    *(int *)(uVar13 + 0x18 + lVar15) = *piStack_50;
    *(undefined2 *)(uVar13 + 0x1e + lVar15) = 1;
    pbVar3 = (byte *)(uVar13 + 0x1c + lVar15);
    *pbVar3 = *pbVar3 & 0xc0;
  }
  uVar16 = *(uint *)(lVar14 + 0x880);
  uVar23 = 0;
  if (uVar16 != 0) {
    lVar15 = *(longlong *)(lVar14 + 0x890);
    uVar23 = uVar16 * 0x10;
    uVar24 = 0x14d195b;
    auVar30[8] = 0x43;
    auVar30._0_8_ = 0x4343434343434343;
    auVar30[9] = 0x43;
    auVar30[10] = 0x43;
    auVar30[0xb] = 0x43;
    auVar30[0xc] = 0x43;
    auVar30[0xd] = 0x43;
    auVar30[0xe] = 0x43;
    auVar30[0xf] = 0x43;
    while( true ) {
      uVar24 = uVar24 & uVar16 - 1;
      auVar29 = *(undefined1 (*) [16])(lVar15 + (ulonglong)uVar24 * 0x90);
      auVar31 = vpcmpeqb_avx(auVar29,auVar30);
      uVar7 = (ushort)(SUB161(auVar31 >> 7,0) & 1) | (ushort)(SUB161(auVar31 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar31 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar31 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar31 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar31 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar31 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar31 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar31 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar31 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar31 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar31 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar31 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar31 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar31 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar31[0xf] >> 7) << 0xf;
      if (uVar7 != 0) {
        uVar17 = (uint)uVar7;
        do {
          uVar11 = 0;
          for (uVar26 = uVar17; (uVar26 & 1) == 0; uVar26 = uVar26 >> 1 | 0x80000000) {
            uVar11 = uVar11 + 1;
          }
          if (*(int *)((ulonglong)uVar24 * 0x90 + lVar15 + 0x10 + (ulonglong)uVar11 * 8) ==
              -0x5973523d) {
            uVar11 = uVar11 | uVar24 << 4;
            if (!(uVar11 == uVar23 || uVar11 == 0xffffffff)) goto code_r0x0001404b8cf0;
            goto code_r0x0001404b8d1b;
          }
          uVar17 = uVar17 - 1 & uVar17;
        } while (uVar17 != 0);
      }
      auVar29 = vpsignb_avx(auVar29,auVar29);
      if ((((((((((((((((SUB161(auVar29 >> 7,0) & 1) != 0 || (SUB161(auVar29 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar29 >> 0x17,0) & 1) != 0) || (SUB161(auVar29 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar29 >> 0x27,0) & 1) != 0) || (SUB161(auVar29 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar29 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar29 >> 0x3f,0) & 1) != 0) || (SUB161(auVar29 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar29 >> 0x4f,0) & 1) != 0) || (SUB161(auVar29 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar29 >> 0x5f,0) & 1) != 0) || (SUB161(auVar29 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar29 >> 0x6f,0) & 1) != 0) || (SUB161(auVar29 >> 0x77,0) & 1) != 0) ||
          auVar29[0xf] < '\0') break;
      uVar24 = uVar24 + 1;
    }
  }
  goto code_r0x0001404b8d1b;
  while (lVar21 = lVar21 + 0x18, (ulonglong)*(uint *)(lVar14 + 4) * 0x18 != lVar21) {
code_r0x0001404b8bbe:
    if (((*(int *)(lVar15 + lVar21) == -0x5973523d) && ((*(byte *)(lVar15 + 5 + lVar21) & 1) != 0))
       && ((*(byte *)(lVar15 + 4 + lVar21) >> 3 & bVar10) != 0)) goto code_r0x0001404b8ef8;
  }
  goto FUN_140465670;
  while (uVar26 = uVar26 + 1, uVar24 != uVar26) {
code_r0x0001404b8de9:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar26 & 0xf) +
                                (ulonglong)(uVar26 >> 4) * 0x90 + lRam0000000149aa41a0))) {
      uVar24 = uVar26;
      break;
    }
  }
  goto code_r0x0001404b8e14;
code_r0x0001404b8ef8:
  FUN_140437e10(lVar14,0xa68cadc3,0);
  goto FUN_140465670;
  while (uVar11 = uVar11 + 1, uVar23 != uVar11) {
code_r0x0001404b8cf0:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                (ulonglong)(uVar11 >> 4) * 0x90 + lVar15))) {
      uVar23 = uVar11;
      break;
    }
  }
code_r0x0001404b8d1b:
  uVar24 = 0;
  if (uRam0000000149aa4190 != 0) {
    uVar24 = uRam0000000149aa4190 * 0x10;
    uVar17 = 0x14d195b;
    auVar31[8] = 0x43;
    auVar31._0_8_ = 0x4343434343434343;
    auVar31[9] = 0x43;
    auVar31[10] = 0x43;
    auVar31[0xb] = 0x43;
    auVar31[0xc] = 0x43;
    auVar31[0xd] = 0x43;
    auVar31[0xe] = 0x43;
    auVar31[0xf] = 0x43;
    while( true ) {
      uVar17 = uVar17 & uRam0000000149aa4190 - 1;
      auVar29 = *(undefined1 (*) [16])(lRam0000000149aa41a0 + (ulonglong)uVar17 * 0x90);
      auVar30 = vpcmpeqb_avx(auVar29,auVar31);
      uVar7 = (ushort)(SUB161(auVar30 >> 7,0) & 1) | (ushort)(SUB161(auVar30 >> 0xf,0) & 1) << 1 |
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
              (ushort)(byte)(auVar30[0xf] >> 7) << 0xf;
      if (uVar7 != 0) {
        uVar11 = (uint)uVar7;
        do {
          uVar26 = 0;
          for (uVar8 = uVar11; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
            uVar26 = uVar26 + 1;
          }
          if (*(int *)((ulonglong)uVar17 * 0x90 + lRam0000000149aa41a0 + 0x10 +
                      (ulonglong)uVar26 * 8) == -0x5973523d) {
            uVar26 = uVar26 | uVar17 << 4;
            if (uVar26 != uVar24 && uVar26 != 0xffffffff) goto code_r0x0001404b8de9;
            goto code_r0x0001404b8e14;
          }
          uVar11 = uVar11 - 1 & uVar11;
        } while (uVar11 != 0);
      }
      auVar29 = vpsignb_avx(auVar29,auVar29);
      if ((((((((((((((((SUB161(auVar29 >> 7,0) & 1) != 0 || (SUB161(auVar29 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar29 >> 0x17,0) & 1) != 0) || (SUB161(auVar29 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar29 >> 0x27,0) & 1) != 0) || (SUB161(auVar29 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar29 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar29 >> 0x3f,0) & 1) != 0) || (SUB161(auVar29 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar29 >> 0x4f,0) & 1) != 0) || (SUB161(auVar29 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar29 >> 0x5f,0) & 1) != 0) || (SUB161(auVar29 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar29 >> 0x6f,0) & 1) != 0) || (SUB161(auVar29 >> 0x77,0) & 1) != 0) ||
          auVar29[0xf] < '\0') break;
      uVar17 = uVar17 + 1;
    }
  }
code_r0x0001404b8e14:
  lVar15 = (ulonglong)(uVar23 >> 4) * 0x90 + 0x10 + (ulonglong)(uVar23 & 0xf) * 8;
  lVar20 = (ulonglong)(uVar16 & 0xfffffff) * 0x90 + 0x10;
  lVar22 = (ulonglong)(uRam0000000149aa4190 & 0xfffffff) * 0x90 + 0x10;
  lVar21 = (ulonglong)(uVar24 >> 4) * 0x90 + 0x10 + (ulonglong)(uVar24 & 0xf) * 8;
  if (cStack_58 != '\0') {
    uVar13 = (ulonglong)((uStack_60._4_4_ & 0xf) << 4);
    lVar25 = (ulonglong)(uStack_60._4_4_ >> 4) * 0x110 + uStack_68;
    *(byte *)(uVar13 + 0x1c + lVar25) =
         (lVar21 != lVar22) << 2 |
         *(byte *)(uVar13 + 0x1c + lVar25) & 0xf9 | (lVar15 != lVar20) * '\x02';
  }
  if (((lVar15 != lVar20) || (lVar21 != lVar22)) && ((ulonglong)*(uint *)(lVar14 + 4) != 0)) {
    lVar15 = *(longlong *)(lVar14 + 8);
    lVar21 = 0;
    do {
      if (((*(int *)(lVar15 + lVar21) == -0x5973523d) && ((*(byte *)(lVar15 + 5 + lVar21) & 1) != 0)
          ) && ((*(byte *)(lVar15 + 4 + lVar21) & 0x30) != 0)) goto code_r0x0001404b8ef8;
      lVar21 = lVar21 + 0x18;
    } while ((ulonglong)*(uint *)(lVar14 + 4) * 0x18 != lVar21);
  }
FUN_140465670:
  uVar16 = *puVar1;
  do {
    LOCK();
    uVar23 = *puVar1;
    bVar28 = uVar16 == uVar23;
    if (bVar28) {
      *puVar1 = uVar16 & 0xfeffffff;
    }
    else {
      uVar16 = uVar23;
    }
    UNLOCK();
  } while (!bVar28);
  if ((uVar16 & 0xff0000) == 0) {
    if ((uVar16 & 0xff00) != 0) {
      uVar16 = *puVar1;
      do {
        LOCK();
        uVar23 = *puVar1;
        bVar28 = uVar16 == uVar23;
        if (bVar28) {
          *puVar1 = uVar16 & 0xffff00ff;
        }
        else {
          uVar16 = uVar23;
        }
        UNLOCK();
      } while (!bVar28);
      uVar16 = uVar16 >> 8 & 0xff;
      if (uVar16 != 0) {
        plVar18 = (longlong *)(lVar14 + 0x4078);
        lVar14 = *(longlong *)(lVar14 + 0x4078);
        while( true ) {
          while (lVar14 < 0) {
            uStack_60 = &UNK_14046577c;
            cVar9 = FUN_1400062d0(plVar18,uVar16,(longlong)register0x00000020 + -0x38);
            if (cVar9 != '\0') {
              return;
            }
          }
          LOCK();
          if (lVar14 == *plVar18) {
            *plVar18 = lVar14 + ((ulonglong)uVar16 << 0x20);
            lVar15 = lVar14;
          }
          else {
            lVar15 = *plVar18;
          }
          UNLOCK();
          if (lVar14 == lVar15) break;
          lVar14 = lVar15;
        }
      }
    }
  }
  else {
    uVar16 = uVar16 & 0xfeffffff;
    plVar18 = (longlong *)(lVar14 + 0x4080);
    do {
      if ((uVar16 & 0xff0000) == 0) {
        return;
      }
      LOCK();
      bVar28 = uVar16 == *puVar1;
      if (bVar28) {
        *puVar1 = uVar16 - 0x10000;
        uVar23 = uVar16;
      }
      else {
        uVar23 = *puVar1;
      }
      UNLOCK();
      if (bVar28) {
        lVar14 = *plVar18;
        do {
          while (-1 < lVar14) {
            LOCK();
            if (lVar14 == *plVar18) {
              *plVar18 = lVar14 + 0x100000000;
              lVar15 = lVar14;
            }
            else {
              lVar15 = *plVar18;
            }
            UNLOCK();
            bVar27 = lVar14 == lVar15;
            lVar14 = lVar15;
            if (bVar27) goto code_r0x00014046570e;
          }
          uStack_60 = &UNK_1404656ef;
          cVar9 = FUN_1400062d0(plVar18,1,(longlong)register0x00000020 + -0x38);
        } while (cVar9 == '\0');
      }
      else {
        uVar16 = uVar23;
      }
code_r0x00014046570e:
    } while (!bVar28);
  }
  return;
}

