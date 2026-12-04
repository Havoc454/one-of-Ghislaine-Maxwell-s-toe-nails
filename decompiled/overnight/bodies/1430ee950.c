/* 1430ee950 | Ghidra decompilation */

void FUN_1430ee950(undefined8 *param_1)

{
  byte *pbVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [32];
  uint *puVar5;
  undefined1 auVar6 [16];
  ushort uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  char cVar23;
  uint uVar24;
  ulonglong uVar25;
  longlong lVar26;
  uint uVar27;
  ulonglong uVar28;
  int iVar29;
  uint uVar30;
  byte bVar32;
  byte bVar31;
  uint uVar33;
  longlong lVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  longlong lVar39;
  uint *puVar40;
  bool bVar41;
  bool bVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [64];
  ulonglong uStack_70;
  uint uStack_64;
  undefined *puStack_60;
  undefined1 auStack_58 [24];
  
  puVar5 = (uint *)*param_1;
  puVar40 = (uint *)(param_1 + 1);
  pbVar1 = (byte *)((longlong)puVar5 + 0x19);
  *pbVar1 = *pbVar1 | 0x40;
  uVar30 = *puVar5;
  uVar27 = uRam000000014a9522f8;
  do {
    while (uVar24 = uVar27, (uVar24 & 0x10000ff) != 0) {
      LOCK();
      bVar42 = uVar24 == uRam000000014a9522f8;
      if (bVar42) {
        uVar27 = uVar24;
        uRam000000014a9522f8 = uVar24 + 0x10000;
      }
      else {
        uVar27 = uRam000000014a9522f8;
      }
      UNLOCK();
      if (bVar42) {
        uVar27 = (uint)(uRam000000014a952308 >> 7) & 0xffffff;
        uVar28 = uRam000000014a952308;
        if ((uRam000000014a952308 >> 7 & 0xffffff) != 0) {
          do {
            if ((longlong)uVar28 < 0x100000000) {
              uVar28 = uRam000000014a952308;
            }
            else {
              LOCK();
              if (uVar28 == uRam000000014a952308) {
                uVar25 = uVar28;
                uRam000000014a952308 = uVar28 - 0x100000000;
              }
              else {
                uVar25 = uRam000000014a952308;
              }
              UNLOCK();
              bVar42 = uVar28 == uVar25;
              uVar28 = uVar25;
              if (bVar42) goto code_r0x00014095085e;
            }
            uVar27 = uVar27 - 1;
          } while (uVar27 != 0);
        }
        uVar28 = uRam000000014a952308;
        do {
          uStack_70 = uVar28;
          while ((longlong)uStack_70 < 0x100000000) {
            cVar23 = FUN_140006180(0x14a952308,1,&uStack_70);
            if (cVar23 != '\0') goto code_r0x00014095085e;
          }
          LOCK();
          if (uStack_70 == uRam000000014a952308) {
            uVar28 = uStack_70;
            uRam000000014a952308 = uStack_70 - 0x100000000;
          }
          else {
            uVar28 = uRam000000014a952308;
          }
          UNLOCK();
        } while (uStack_70 != uVar28);
code_r0x00014095085e:
        uVar27 = uVar24;
      }
    }
    LOCK();
    bVar42 = uVar24 == uRam000000014a9522f8;
    if (bVar42) {
      uRam000000014a9522f8 = uVar24 | 0x1000000;
    }
    else {
      uVar24 = uRam000000014a9522f8;
    }
    UNLOCK();
    uVar27 = uVar24;
  } while (!bVar42);
  if ((puVar40 != (uint *)0x0) && ((~*puVar40 & 0x3fffff) != 0)) {
    uVar27 = (uVar30 >> 0x10 ^ uVar30) * -0x7a143595;
    uVar27 = (uVar27 >> 0xd ^ uVar27) * -0x3d4d51cb;
    uVar27 = uVar27 >> 0x10 ^ uVar27;
    bVar31 = (byte)uVar27;
    bVar32 = bVar31 & 0x7f;
    auVar45 = ZEXT1664(CONCAT115(bVar32,CONCAT114(bVar32,CONCAT113(bVar32,CONCAT112(bVar32,CONCAT111
                                                  (bVar32,CONCAT110(bVar32,CONCAT19(bVar32,CONCAT18(
                                                  bVar32,CONCAT17(bVar31,CONCAT16(bVar31,CONCAT15(
                                                  bVar31,CONCAT14(bVar31,CONCAT13(bVar31,CONCAT12(
                                                  bVar31,CONCAT11(bVar31,bVar31))))))) &
                                                  0x7f7f7f7f7f7f7f7f)))))))));
    do {
      if (iRam000000014a952330 == 0) {
        uVar24 = 0;
      }
      else {
        uVar33 = uVar27 >> 7;
        while( true ) {
          uVar33 = uVar33 & iRam000000014a952330 - 1U;
          auVar43 = *(undefined1 (*) [16])(lRam000000014a952338 + (ulonglong)uVar33 * 0x710);
          lVar26 = lRam000000014a952338 + (ulonglong)uVar33 * 0x710;
          auVar44 = vpcmpeqb_avx(auVar43,auVar45._0_16_);
          uVar7 = (ushort)(SUB161(auVar44 >> 7,0) & 1) | (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar44 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar44 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar44 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar44 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar44 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar44 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar44 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar44 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar44 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar44 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar44 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar44 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar44[0xf] >> 7) << 0xf;
          if (uVar7 != 0) {
            uVar24 = (uint)uVar7;
            do {
              uVar35 = 0;
              for (uVar37 = uVar24; (uVar37 & 1) == 0; uVar37 = uVar37 >> 1 | 0x80000000) {
                uVar35 = uVar35 + 1;
              }
              if (*(uint *)(lVar26 + 0x10 + (ulonglong)uVar35 * 0x70) == uVar30) {
                uVar35 = uVar35 | uVar33 << 4;
                goto joined_r0x000140950caa;
              }
              uVar24 = uVar24 - 1 & uVar24;
            } while (uVar24 != 0);
          }
          auVar43 = vpsignb_avx(auVar43,auVar43);
          uVar7 = (ushort)(SUB161(auVar43 >> 7,0) & 1) | (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar43 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar43 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar43 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar43 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar43 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar43 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar43 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar43 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar43 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar43 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar43 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar43 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar43[0xf] >> 7) << 0xf;
          if (uVar7 != 0) break;
          uVar33 = uVar33 + 1;
        }
        uVar24 = uRam000000014a952334;
        if (uRam000000014a952334 != (uint)(iRam000000014a952330 * 0x570) / 100)
        goto code_r0x000140950bf0;
      }
      FUN_141ff7f30(uVar24 * 2);
    } while( true );
  }
  if (iRam000000014a952330 != 0) {
    uVar27 = (uVar30 >> 0x10 ^ uVar30) * -0x7a143595;
    uVar27 = (uVar27 >> 0xd ^ uVar27) * -0x3d4d51cb;
    uVar27 = uVar27 >> 0x10 ^ uVar27;
    uVar24 = uVar27 >> 7;
    bVar32 = (byte)uVar27;
    bVar31 = bVar32 & 0x7f;
    auVar43._0_8_ =
         CONCAT17(bVar32,CONCAT16(bVar32,CONCAT15(bVar32,CONCAT14(bVar32,CONCAT13(bVar32,CONCAT12(
                                                  bVar32,CONCAT11(bVar32,bVar32))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar43[8] = bVar31;
    auVar43[9] = bVar31;
    auVar43[10] = bVar31;
    auVar43[0xb] = bVar31;
    auVar43[0xc] = bVar31;
    auVar43[0xd] = bVar31;
    auVar43[0xe] = bVar31;
    auVar43[0xf] = bVar31;
    while( true ) {
      uVar24 = uVar24 & iRam000000014a952330 - 1U;
      auVar44 = *(undefined1 (*) [16])(lRam000000014a952338 + (ulonglong)uVar24 * 0x710);
      auVar6 = vpcmpeqb_avx(auVar44,auVar43);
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
        uVar27 = (uint)uVar7;
        do {
          uVar33 = 0;
          for (uVar35 = uVar27; (uVar35 & 1) == 0; uVar35 = uVar35 >> 1 | 0x80000000) {
            uVar33 = uVar33 + 1;
          }
          if (*(uint *)((ulonglong)uVar24 * 0x710 + lRam000000014a952338 + 0x10 +
                       (ulonglong)uVar33 * 0x70) == uVar30) {
            uVar27 = uVar24 << 4 | uVar33;
            if (uVar27 == 0xffffffff) goto code_r0x000140950d1a;
            uVar27 = uVar27 >> 4;
            uVar33 = uVar33 & 0xf;
            lVar26 = lRam000000014a952338;
            uVar24 = uVar27;
            goto code_r0x00014095093b;
          }
          uVar27 = uVar27 - 1 & uVar27;
        } while (uVar27 != 0);
      }
      auVar44 = vpsignb_avx(auVar44,auVar44);
      if ((((((((((((((((SUB161(auVar44 >> 7,0) & 1) != 0 || (SUB161(auVar44 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar44 >> 0x17,0) & 1) != 0) || (SUB161(auVar44 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar44 >> 0x27,0) & 1) != 0) || (SUB161(auVar44 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar44 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar44 >> 0x3f,0) & 1) != 0) || (SUB161(auVar44 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar44 >> 0x4f,0) & 1) != 0) || (SUB161(auVar44 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar44 >> 0x5f,0) & 1) != 0) || (SUB161(auVar44 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar44 >> 0x6f,0) & 1) != 0) || (SUB161(auVar44 >> 0x77,0) & 1) != 0) ||
          auVar44[0xf] < '\0') break;
      uVar24 = uVar24 + 1;
    }
  }
  goto code_r0x000140950d1a;
joined_r0x000140950caa:
  uVar27 = iRam000000014a952330 * 0x10;
  if (uVar35 == iRam000000014a952330 * 0x10) goto code_r0x000140950cd9;
  if (!SBORROW1('\0',*(char *)((ulonglong)(uVar35 & 0xf) +
                              (ulonglong)(uVar35 >> 4) * 0x710 + lRam000000014a952338))) {
    uVar27 = uVar35;
    goto code_r0x000140950cd9;
  }
  uVar35 = uVar35 + 1;
  goto joined_r0x000140950caa;
code_r0x000140950cd9:
  uVar28 = (ulonglong)(uVar27 & 0xf);
  uVar25 = (ulonglong)(uVar27 >> 4);
  lVar26 = lRam000000014a952338;
  goto code_r0x000140950ce1;
code_r0x00014095093b:
  lVar39 = (ulonglong)uVar27 * 0x710;
  lVar34 = lVar26 + lVar39;
  auVar43 = vpsignb_avx(*(undefined1 (*) [16])(lVar26 + lVar39),
                        *(undefined1 (*) [16])(lVar26 + lVar39));
  uVar35 = 0;
  uVar36 = (uint)(ushort)((ushort)(SUB161(auVar43 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar43 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar43 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar43 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar43 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar43 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar43 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar43 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar43 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar43 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar43 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar43 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar43 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar43[0xf] >> 7) << 0xf);
  for (uVar37 = uVar36; (uVar37 & 1) == 0; uVar37 = uVar37 >> 1 | 0x80000000) {
    uVar35 = uVar35 + 1;
  }
  if (uVar36 == 0) {
    uVar35 = 0x10;
  }
  if (uVar27 == uVar24) {
    uVar28 = (ulonglong)uVar33;
code_r0x00014095096d:
    uVar37 = uVar35 - 1;
    uVar33 = (uint)uVar28;
    uVar24 = uVar27;
    if (uVar37 != uVar33) {
      lVar26 = (ulonglong)uVar37 * 0x70;
      *(undefined1 *)(lVar34 + (uVar28 & 0xffffffff)) = *(undefined1 *)(lVar34 + (ulonglong)uVar37);
      lVar39 = (uVar28 & 0xffffffff) * 0x70;
      puVar2 = (undefined8 *)(lVar34 + 0x10 + lVar26);
      uVar8 = *puVar2;
      uVar9 = puVar2[1];
      uVar10 = puVar2[2];
      uVar11 = puVar2[3];
      auVar4 = *(undefined1 (*) [32])(lVar34 + 0x30 + lVar26);
      puVar2 = (undefined8 *)(lVar34 + 0x50 + lVar26);
      uVar12 = *puVar2;
      uVar13 = puVar2[1];
      uVar14 = puVar2[2];
      uVar15 = puVar2[3];
      puVar2 = (undefined8 *)(lVar34 + 0x60 + lVar26);
      uVar16 = puVar2[1];
      uVar17 = puVar2[2];
      uVar18 = puVar2[3];
      puVar3 = (undefined8 *)(lVar34 + 0x60 + lVar39);
      *puVar3 = *puVar2;
      puVar3[1] = uVar16;
      puVar3[2] = uVar17;
      puVar3[3] = uVar18;
      puVar2 = (undefined8 *)(lVar34 + 0x50 + lVar39);
      *puVar2 = uVar12;
      puVar2[1] = uVar13;
      puVar2[2] = uVar14;
      puVar2[3] = uVar15;
      *(undefined1 (*) [32])(lVar34 + 0x30 + lVar39) = auVar4;
      puVar2 = (undefined8 *)(lVar34 + 0x10 + lVar39);
      *puVar2 = uVar8;
      puVar2[1] = uVar9;
      puVar2[2] = uVar10;
      puVar2[3] = uVar11;
      lVar26 = lRam000000014a952338;
      uVar33 = uVar37;
    }
code_r0x0001409509d2:
    if (uVar35 != 0x10) goto code_r0x000140950afc;
    uVar27 = uVar27 + 1 & iRam000000014a952330 - 1U;
    goto code_r0x00014095093b;
  }
  if (uVar35 != 0) {
    uStack_64 = iRam000000014a952330 - 1;
    puVar40 = (uint *)(lVar34 + 0x10);
    uVar28 = 0;
code_r0x000140950a10:
    uVar37 = (*puVar40 >> 0x10 ^ *puVar40) * -0x7a143595;
    uVar37 = (uVar37 >> 0xd ^ uVar37) * -0x3d4d51cb;
    uVar37 = (uVar37 >> 7 ^ uVar37 >> 0x17) & uStack_64;
    iVar29 = 0;
    if (uVar24 < uVar37) {
      iVar29 = iRam000000014a952330;
    }
    iVar38 = 0;
    if (uVar27 < uVar37) {
      iVar38 = iRam000000014a952330;
    }
    if (iVar38 + (uVar27 - uVar37) < iVar29 + (uVar24 - uVar37)) goto code_r0x000140950a72;
    lVar26 = lVar26 + (ulonglong)uVar24 * 0x710;
    *(undefined1 *)((ulonglong)uVar33 + lVar26) = *(undefined1 *)(lVar34 + uVar28);
    lVar34 = (ulonglong)uVar33 * 0x70;
    uVar8 = *(undefined8 *)puVar40;
    uVar9 = *(undefined8 *)(puVar40 + 2);
    uVar10 = *(undefined8 *)(puVar40 + 4);
    uVar11 = *(undefined8 *)(puVar40 + 6);
    auVar4 = *(undefined1 (*) [32])(puVar40 + 8);
    uVar12 = *(undefined8 *)(puVar40 + 0x10);
    uVar13 = *(undefined8 *)(puVar40 + 0x12);
    uVar14 = *(undefined8 *)(puVar40 + 0x14);
    uVar15 = *(undefined8 *)(puVar40 + 0x16);
    uVar16 = *(undefined8 *)(puVar40 + 0x16);
    uVar17 = *(undefined8 *)(puVar40 + 0x18);
    uVar18 = *(undefined8 *)(puVar40 + 0x1a);
    puVar2 = (undefined8 *)(lVar34 + 0x60 + lVar26);
    *puVar2 = *(undefined8 *)(puVar40 + 0x14);
    puVar2[1] = uVar16;
    puVar2[2] = uVar17;
    puVar2[3] = uVar18;
    puVar2 = (undefined8 *)(lVar34 + 0x50 + lVar26);
    *puVar2 = uVar12;
    puVar2[1] = uVar13;
    puVar2[2] = uVar14;
    puVar2[3] = uVar15;
    *(undefined1 (*) [32])(lVar34 + 0x30 + lVar26) = auVar4;
    puVar2 = (undefined8 *)(lVar34 + 0x10 + lVar26);
    *puVar2 = uVar8;
    puVar2[1] = uVar9;
    puVar2[2] = uVar10;
    puVar2[3] = uVar11;
    lVar34 = lRam000000014a952338 + lVar39;
    auVar43 = vpsignb_avx(*(undefined1 (*) [16])(lRam000000014a952338 + lVar39),
                          *(undefined1 (*) [16])(lRam000000014a952338 + lVar39));
    uVar35 = 0;
    uVar33 = (uint)(ushort)((ushort)(SUB161(auVar43 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar43 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar43 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar43 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar43 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar43 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar43 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar43 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar43 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar43 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar43 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar43 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar43 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar43 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar43 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar43[0xf] >> 7) << 0xf);
    for (uVar24 = uVar33; (uVar24 & 1) == 0; uVar24 = uVar24 >> 1 | 0x80000000) {
      uVar35 = uVar35 + 1;
    }
    lVar26 = lRam000000014a952338;
    if (uVar33 == 0) {
      uVar35 = 0x10;
    }
    goto code_r0x00014095096d;
  }
code_r0x000140950afc:
  *(undefined1 *)((ulonglong)uVar33 + (ulonglong)uVar24 * 0x710 + lVar26) = 0x80;
  uRam000000014a952334 = uRam000000014a952334 - 1;
  goto code_r0x000140950d1a;
code_r0x000140950a72:
  uVar28 = uVar28 + 1;
  puVar40 = puVar40 + 0x1c;
  if (uVar35 == uVar28) goto code_r0x0001409509d2;
  goto code_r0x000140950a10;
code_r0x000140950bf0:
  uVar27 = 0;
  for (uVar24 = (uint)uVar7; (uVar24 & 1) == 0; uVar24 = uVar24 >> 1 | 0x80000000) {
    uVar27 = uVar27 + 1;
  }
  *(byte *)(lVar26 + (ulonglong)uVar27) = bVar32;
  lVar26 = lRam000000014a952338;
  uRam000000014a952334 = uRam000000014a952334 + 1;
  uVar27 = uVar33 << 4 | uVar27;
  uVar24 = iRam000000014a952330 * 0x10;
  if (uVar27 != uVar24) {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar27 & 0xf) +
                                  (ulonglong)(uVar27 >> 4) * 0x710 + lRam000000014a952338)))
      goto code_r0x000140950c43;
      uVar27 = uVar27 + 1;
    } while (uVar24 != uVar27);
    uVar27 = uVar24;
  }
code_r0x000140950c43:
  uVar28 = (ulonglong)(uVar27 & 0xf);
  uVar25 = (ulonglong)(uVar27 >> 4);
  lVar39 = uVar28 * 0x70;
  lVar34 = uVar25 * 0x710 + lRam000000014a952338;
  *(uint *)(lVar39 + 0x10 + lVar34) = uVar30;
  puVar2 = (undefined8 *)(lVar39 + 0x14 + lVar34);
  *puVar2 = 0x3fffff;
  puVar2[1] = 0xffffffff00004000;
  puVar2[2] = 0xffffffffffffffff;
  puVar2[3] = 0xffffffff00000000;
  puVar2 = (undefined8 *)(lVar39 + 0x34 + lVar34);
  *puVar2 = 0xffffffff00000000;
  puVar2[1] = 0xffffffff00000000;
  puVar2[2] = 0xffffffff00000000;
  puVar2[3] = 0xffffffff00000000;
  puVar2 = (undefined8 *)(lVar39 + 0x54 + lVar34);
  *puVar2 = 0xffffffff00000000;
  puVar2[1] = 0xffffffff00000000;
  puVar2[2] = 0xffffffff00000000;
  puVar2[3] = 0xffffffff00000000;
  *(undefined4 *)(lVar39 + 0x74 + lVar34) = 0;
  *(undefined1 *)(lVar39 + 0x78 + lVar34) = 0;
  *(undefined4 *)(lVar39 + 0x7c + lVar34) = 0xffffffff;
code_r0x000140950ce1:
  uVar8 = *(undefined8 *)puVar40;
  uVar9 = param_1[2];
  uVar10 = param_1[3];
  uVar11 = param_1[4];
  uVar12 = param_1[5];
  uVar13 = param_1[6];
  uVar14 = param_1[7];
  uVar15 = param_1[8];
  uVar16 = param_1[9];
  uVar17 = param_1[10];
  uVar18 = param_1[0xb];
  uVar19 = param_1[0xc];
  uVar20 = *(undefined8 *)((longlong)param_1 + 0x5c);
  uVar21 = *(undefined8 *)((longlong)param_1 + 100);
  uVar22 = *(undefined8 *)((longlong)param_1 + 0x6c);
  lVar34 = uVar28 * 0x70;
  lVar26 = uVar25 * 0x710 + lVar26;
  puVar2 = (undefined8 *)(lVar34 + 0x60 + lVar26);
  *puVar2 = *(undefined8 *)((longlong)param_1 + 0x54);
  puVar2[1] = uVar20;
  puVar2[2] = uVar21;
  puVar2[3] = uVar22;
  puVar2 = (undefined8 *)(lVar34 + 0x54 + lVar26);
  *puVar2 = uVar16;
  puVar2[1] = uVar17;
  puVar2[2] = uVar18;
  puVar2[3] = uVar19;
  puVar2 = (undefined8 *)(lVar34 + 0x34 + lVar26);
  *puVar2 = uVar12;
  puVar2[1] = uVar13;
  puVar2[2] = uVar14;
  puVar2[3] = uVar15;
  puVar2 = (undefined8 *)(lVar34 + 0x14 + lVar26);
  *puVar2 = uVar8;
  puVar2[1] = uVar9;
  puVar2[2] = uVar10;
  puVar2[3] = uVar11;
code_r0x000140950d1a:
  if (iRam000000014a951d70 != 0) {
    uVar27 = (uVar30 & 0xffff) * -0x7a143595;
    uVar27 = (uVar27 >> 0xd ^ uVar27) * -0x3d4d51cb;
    uVar27 = uVar27 >> 0x10 ^ uVar27;
    uVar24 = uVar27 >> 7;
    bVar32 = (byte)uVar27;
    bVar31 = bVar32 & 0x7f;
    auVar44._0_8_ =
         CONCAT17(bVar32,CONCAT16(bVar32,CONCAT15(bVar32,CONCAT14(bVar32,CONCAT13(bVar32,CONCAT12(
                                                  bVar32,CONCAT11(bVar32,bVar32))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar44[8] = bVar31;
    auVar44[9] = bVar31;
    auVar44[10] = bVar31;
    auVar44[0xb] = bVar31;
    auVar44[0xc] = bVar31;
    auVar44[0xd] = bVar31;
    auVar44[0xe] = bVar31;
    auVar44[0xf] = bVar31;
    while( true ) {
      uVar24 = uVar24 & iRam000000014a951d70 - 1U;
      auVar43 = *(undefined1 (*) [16])(lRam000000014a951d78 + (ulonglong)uVar24 * 0x50);
      auVar6 = vpcmpeqb_avx(auVar43,auVar44);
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
        uVar27 = (uint)uVar7;
        do {
          uVar33 = 0;
          for (uVar35 = uVar27; (uVar35 & 1) == 0; uVar35 = uVar35 >> 1 | 0x80000000) {
            uVar33 = uVar33 + 1;
          }
          if (*(uint *)((ulonglong)uVar24 * 0x50 + lRam000000014a951d78 + 0x10 +
                       (ulonglong)uVar33 * 4) == (uVar30 & 0xffff)) {
            if ((uVar33 | uVar24 << 4) != 0xffffffff) {
              uRam000000014a952342 = 1;
            }
            goto FUN_140465670;
          }
          uVar27 = uVar27 - 1 & uVar27;
        } while (uVar27 != 0);
      }
      auVar43 = vpsignb_avx(auVar43,auVar43);
      if ((((((((((((((((SUB161(auVar43 >> 7,0) & 1) != 0 || (SUB161(auVar43 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar43 >> 0x17,0) & 1) != 0) || (SUB161(auVar43 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar43 >> 0x27,0) & 1) != 0) || (SUB161(auVar43 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar43 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar43 >> 0x3f,0) & 1) != 0) || (SUB161(auVar43 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar43 >> 0x4f,0) & 1) != 0) || (SUB161(auVar43 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar43 >> 0x5f,0) & 1) != 0) || (SUB161(auVar43 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar43 >> 0x6f,0) & 1) != 0) || (SUB161(auVar43 >> 0x77,0) & 1) != 0) ||
          auVar43[0xf] < '\0') break;
      uVar24 = uVar24 + 1;
    }
  }
FUN_140465670:
  uVar30 = uRam000000014a9522f8;
  do {
    LOCK();
    bVar42 = uVar30 == uRam000000014a9522f8;
    if (bVar42) {
      uRam000000014a9522f8 = uVar30 & 0xfeffffff;
    }
    else {
      uVar30 = uRam000000014a9522f8;
    }
    UNLOCK();
  } while (!bVar42);
  if ((uVar30 & 0xff0000) == 0) {
    if ((uVar30 & 0xff00) != 0) {
      uVar30 = uRam000000014a9522f8;
      do {
        LOCK();
        bVar42 = uVar30 == uRam000000014a9522f8;
        if (bVar42) {
          uRam000000014a9522f8 = uVar30 & 0xffff00ff;
        }
        else {
          uVar30 = uRam000000014a9522f8;
        }
        UNLOCK();
      } while (!bVar42);
      uVar30 = uVar30 >> 8 & 0xff;
      if (uVar30 != 0) {
        lVar26 = lRam000000014a952300;
        while( true ) {
          while (lVar26 < 0) {
            puStack_60 = &UNK_14046577c;
            cVar23 = FUN_1400062d0(0x14a952300,uVar30,auStack_58 + 0x20);
            if (cVar23 != '\0') {
              return;
            }
          }
          LOCK();
          if (lVar26 == lRam000000014a952300) {
            lVar34 = lVar26;
            lRam000000014a952300 = lVar26 + ((ulonglong)uVar30 << 0x20);
          }
          else {
            lVar34 = lRam000000014a952300;
          }
          UNLOCK();
          if (lVar26 == lVar34) break;
          lVar26 = lVar34;
        }
      }
    }
  }
  else {
    uVar30 = uVar30 & 0xfeffffff;
    do {
      if ((uVar30 & 0xff0000) == 0) {
        return;
      }
      LOCK();
      bVar42 = uVar30 == uRam000000014a9522f8;
      if (bVar42) {
        uVar27 = uVar30;
        uRam000000014a9522f8 = uVar30 - 0x10000;
      }
      else {
        uVar27 = uRam000000014a9522f8;
      }
      UNLOCK();
      uVar28 = uRam000000014a952308;
      if (bVar42) {
        do {
          while ((longlong)uVar28 < 0) {
            puStack_60 = &UNK_1404656ef;
            cVar23 = FUN_1400062d0(0x14a952308,1,auStack_58 + 0x20);
            if (cVar23 != '\0') goto code_r0x00014046570e;
          }
          LOCK();
          if (uVar28 == uRam000000014a952308) {
            uVar25 = uVar28;
            uRam000000014a952308 = uVar28 + 0x100000000;
          }
          else {
            uVar25 = uRam000000014a952308;
          }
          UNLOCK();
          bVar41 = uVar28 != uVar25;
          uVar28 = uVar25;
        } while (bVar41);
      }
      else {
        uVar30 = uVar27;
      }
code_r0x00014046570e:
    } while (!bVar42);
  }
  return;
}

