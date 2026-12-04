/* 142592c40 | Ghidra decompilation */

void thunk_FUN_142592c50(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  ushort uVar8;
  char cVar9;
  byte bVar11;
  byte bVar10;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint *puVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  uint *puVar19;
  ulonglong *puVar20;
  uint uVar21;
  longlong lVar22;
  longlong lVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  ulonglong uVar30;
  bool bVar31;
  undefined1 auVar32 [16];
  longlong alStackX_8 [4];
  undefined1 uStack0000000000000208;
  undefined1 uStack000000000000020c;
  undefined1 uStack0000000000000210;
  undefined1 uStack0000000000000214;
  undefined1 uStack0000000000000218;
  undefined8 uStack_48;
  
  uStack_48 = &UNK_142592c66;
  lVar13 = FUN_145647140();
  lVar13 = -lVar13;
  *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142592c76;
  FUN_144fab4b0(0x40);
  if (*(char *)(param_1 + 2) == '\0') {
    lVar22 = (longlong)alStackX_8 + lVar13 + 0x68;
    *(undefined8 **)((longlong)alStackX_8 + lVar13 + 8) = param_1;
    *(undefined8 **)((longlong)alStackX_8 + lVar13 + 0x18) = param_1 + 3;
    *(undefined8 **)((longlong)alStackX_8 + lVar13 + 0x20) = param_1 + 0x17cf;
    *(undefined8 **)((longlong)alStackX_8 + lVar13 + 0x38) = param_1 + 0x16;
    *(undefined8 **)((longlong)alStackX_8 + lVar13 + 0x30) = param_1 + 0x43;
    *(undefined8 **)((longlong)alStackX_8 + lVar13 + 0x10) = param_1 + 0x45;
    *(undefined8 **)((longlong)alStackX_8 + lVar13 + 0x28) = param_1 + 0x46;
    *(undefined8 **)((longlong)alStackX_8 + lVar13) = param_1 + 0x177e;
    do {
      LOCK();
      bVar10 = *(byte *)(param_1 + 0x177d);
      *(byte *)(param_1 + 0x177d) = 0;
      UNLOCK();
      *(ulonglong *)((longlong)alStackX_8 + lVar13 + 0x40) = (ulonglong)bVar10;
      *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142592d01;
      cVar9 = FUN_142590e60(*(undefined8 *)((longlong)alStackX_8 + lVar13 + 0x38));
      if (cVar9 != '\0') {
        *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142592d0f;
        FUN_142590e60(*(undefined8 *)((longlong)alStackX_8 + lVar13 + 0x18));
      }
      *(undefined8 *)(&uStack0000000000000210 + lVar13) = 0x800;
      *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142592d23;
      FUN_14507af40(param_1);
      *(undefined4 *)((longlong)param_1 + 0xbe74) = 0;
      uVar21 = *(uint *)((longlong)param_1 + 0x15c);
      if ((ulonglong)uVar21 != 0) {
        lVar16 = param_1[0x2c];
        lVar23 = 0;
        do {
          puVar5 = *(undefined4 **)(lVar16 + lVar23);
          *(undefined1 *)((longlong)alStackX_8 + lVar13 + 0x68) = 0;
          *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142592d69;
          FUN_142593560(param_1,puVar5,&uStack0000000000000210 + lVar13,lVar22);
          if (*(char *)((longlong)alStackX_8 + lVar13 + 0x68) == '\x01') {
            uVar24 = *(uint *)((longlong)param_1 + 0xbe74);
            uVar4 = *puVar5;
            *(uint *)((longlong)param_1 + 0xbe74) = uVar24 + 1;
            *(undefined4 *)((longlong)param_1 + (ulonglong)uVar24 * 4 + 0xbe78) = uVar4;
          }
          lVar23 = lVar23 + 8;
        } while ((ulonglong)uVar21 * 8 != lVar23);
      }
      uVar4 = *(undefined4 *)(&uStack0000000000000214 + lVar13);
      *(undefined1 **)((longlong)alStackX_8 + lVar13 + 0x58) = &uStack0000000000000218 + lVar13;
      *(undefined4 *)((longlong)alStackX_8 + lVar13 + 0x60) = uVar4;
      *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142592dc3;
      FUN_142593450((longlong)alStackX_8 + lVar13 + 0x58);
      uVar21 = *(uint *)(param_1 + 0x29);
      if ((ulonglong)*(uint *)((longlong)param_1 + 0xbe74) != 0) {
        puVar19 = *(uint **)((longlong)alStackX_8 + lVar13 + 0x20);
        *(uint **)((longlong)alStackX_8 + lVar13 + 0x50) =
             puVar19 + *(uint *)((longlong)param_1 + 0xbe74);
code_r0x000142592deb:
        lVar22 = param_1[0x2a];
        if (uVar21 != 0) {
          uVar25 = *puVar19 & 0xfffffff;
          uVar24 = uVar25;
          if (uVar25 == 0xfffffff) {
            uVar24 = 0xffffffff;
          }
          uVar27 = uVar24 >> 7;
          bVar11 = (byte)uVar24;
          bVar10 = bVar11 & 0x7f;
          auVar32._0_8_ =
               CONCAT17(bVar11,CONCAT16(bVar11,CONCAT15(bVar11,CONCAT14(bVar11,CONCAT13(bVar11,
                                                  CONCAT12(bVar11,CONCAT11(bVar11,bVar11))))))) &
               0x7f7f7f7f7f7f7f7f;
          auVar32[8] = bVar10;
          auVar32[9] = bVar10;
          auVar32[10] = bVar10;
          auVar32[0xb] = bVar10;
          auVar32[0xc] = bVar10;
          auVar32[0xd] = bVar10;
          auVar32[0xe] = bVar10;
          auVar32[0xf] = bVar10;
          while( true ) {
            uVar27 = uVar27 & uVar21 - 1;
            auVar3 = *(undefined1 (*) [16])(lVar22 + (ulonglong)uVar27 * 0x150);
            auVar7 = vpcmpeqb_avx(auVar3,auVar32);
            uVar8 = (ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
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
            uVar24 = (uint)uVar8;
            if (uVar8 != 0) {
              do {
                uVar26 = 0;
                for (uVar29 = uVar24; (uVar29 & 1) == 0; uVar29 = uVar29 >> 1 | 0x80000000) {
                  uVar26 = uVar26 + 1;
                }
                uVar29 = *(uint *)((ulonglong)uVar27 * 0x150 + lVar22 + 0x10 +
                                  (ulonglong)uVar26 * 0x14) & 0xfffffff;
                bVar31 = uVar25 == 0xfffffff;
                if (uVar29 != 0xfffffff) {
                  bVar31 = uVar25 == uVar29 && uVar25 != 0xfffffff;
                }
                if (bVar31) {
                  uVar26 = uVar26 | uVar27 << 4;
                  if (uVar26 == 0xffffffff) goto code_r0x000142592ee8;
                  uVar24 = uVar21 * 0x10;
                  if (uVar26 == uVar24) goto code_r0x000142592f1f;
                  goto code_r0x000142592ec0;
                }
                uVar24 = uVar24 - 1 & uVar24;
              } while (uVar24 != 0);
            }
            auVar3 = vpsignb_avx(auVar3,auVar3);
            if ((((((((((((((((SUB161(auVar3 >> 7,0) & 1) != 0 || (SUB161(auVar3 >> 0xf,0) & 1) != 0
                             ) || (SUB161(auVar3 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar3 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar3 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar3 >> 0x2f,0) & 1) != 0) || (SUB161(auVar3 >> 0x37,0) & 1) != 0
                        ) || (SUB161(auVar3 >> 0x3f,0) & 1) != 0) ||
                      (SUB161(auVar3 >> 0x47,0) & 1) != 0) || (SUB161(auVar3 >> 0x4f,0) & 1) != 0)
                    || (SUB161(auVar3 >> 0x57,0) & 1) != 0) || (SUB161(auVar3 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar3 >> 0x67,0) & 1) != 0) || (SUB161(auVar3 >> 0x6f,0) & 1) != 0) ||
                (SUB161(auVar3 >> 0x77,0) & 1) != 0) || auVar3[0xf] < '\0') break;
            uVar27 = uVar27 + 1;
          }
        }
code_r0x000142592ee8:
        uVar26 = uVar21 << 4;
        goto code_r0x000142592f1f;
      }
code_r0x0001425930da:
      uVar25 = uVar21 * 0x10;
      *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_1425930f7;
      Import_memset_145f40580((longlong)alStackX_8 + lVar13 + 0x68,0,0x1a0);
      lVar22 = param_1[0x2a];
      uVar24 = 0;
      if (uVar25 != 0) {
        uVar24 = 0;
        do {
          if (!SBORROW1('\0',*(char *)((ulonglong)(uVar24 & 0xf) +
                                      (ulonglong)(uVar24 >> 4) * 0x150 + lVar22)))
          goto code_r0x000142593130;
          uVar24 = uVar24 + 1;
        } while (uVar25 != uVar24);
        uVar24 = uVar25;
      }
code_r0x000142593130:
      lVar23 = (ulonglong)(uVar21 & 0xfffffff) * 0x150;
      lVar16 = (ulonglong)(uVar24 >> 4) * 0x150;
      uVar30 = (ulonglong)((uVar24 & 0xf) * 0x14);
      if (lVar16 + uVar30 != lVar23) {
        lVar16 = lVar16 + 0x10 + uVar30;
        do {
          lVar18 = lVar22 + 4 + lVar16;
          *(undefined8 *)((longlong)alStackX_8 + lVar13 + -0x18) = 2;
          *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142593182;
          lVar17 = FUN_14507b460(lVar18);
          uVar21 = *(uint *)((longlong)alStackX_8 + lVar13 + -0x14);
          *(uint *)((longlong)alStackX_8 + lVar13 + -0x14) = uVar21 + 1;
          *(longlong *)((longlong)alStackX_8 + (ulonglong)uVar21 * 8 + lVar13 + -0x10) = lVar17 + 8;
          if (*(short *)(lVar18 + 0xe) != 0x800) {
            *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_1425931a8;
            lVar18 = FUN_14154f2d0(lVar18);
            uVar21 = *(uint *)((longlong)alStackX_8 + lVar13 + -0x14);
            *(uint *)((longlong)alStackX_8 + lVar13 + -0x14) = uVar21 + 1;
            *(longlong *)((longlong)alStackX_8 + (ulonglong)uVar21 * 8 + lVar13 + -0x10) =
                 lVar18 + 8;
          }
          uVar4 = *(undefined4 *)(lVar16 + lVar22 + 0xc);
          *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_1425931d6;
          FUN_1455aecd0((longlong)alStackX_8 + lVar13 + 0x68,uVar4);
          uVar21 = uVar25;
          if (uVar24 != uVar25) {
            do {
              while( true ) {
                uVar24 = uVar24 + 1;
                if (uVar25 <= uVar24) break;
                uVar21 = uVar24;
                if (!SBORROW1('\0',*(char *)((ulonglong)(uVar24 & 0xf) +
                                            (ulonglong)(uVar24 >> 4) * 0x150 + lVar22)))
                goto code_r0x00014259320e;
              }
            } while (uVar24 != uVar25);
            uVar21 = uVar25;
          }
code_r0x00014259320e:
          uVar24 = uVar21;
          lVar16 = (ulonglong)(uVar24 >> 4) * 0x150 + 0x10 + (ulonglong)((uVar24 & 0xf) * 0x14);
        } while (lVar16 != lVar23 + 0x10);
      }
      *(undefined4 *)(&uStack0000000000000208 + lVar13) = *(undefined4 *)((longlong)param_1 + 0x14c)
      ;
      *(undefined4 *)(&uStack000000000000020c + lVar13) = *(undefined4 *)(param_1 + 5);
      *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142593254;
      FUN_1401b2b00();
      *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142593259;
      FUN_140ac3f30();
      puVar19 = *(uint **)((longlong)alStackX_8 + lVar13 + 0x30);
      puVar20 = *(ulonglong **)((longlong)alStackX_8 + lVar13 + 0x10);
      lVar22 = (longlong)alStackX_8 + lVar13 + 0x68;
      lVar16 = (longlong)alStackX_8 + lVar13 + -0x18;
      uVar21 = *(uint *)(param_1 + 0x43);
      do {
        while (uVar24 = uVar21, (uVar24 & 0x10000ff) != 0) {
          LOCK();
          uVar25 = *puVar19;
          if (uVar24 == uVar25) {
            *puVar19 = uVar24 + 0x10000;
            uVar21 = uVar24;
          }
          else {
            uVar21 = uVar25;
          }
          UNLOCK();
          if (uVar24 == uVar25) {
            uVar21 = (uint)(*puVar20 >> 7) & 0xffffff;
            uVar30 = *puVar20;
            if ((*puVar20 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar30 < 0x100000000) {
                  uVar14 = *puVar20;
                }
                else {
                  LOCK();
                  if (uVar30 == *puVar20) {
                    *puVar20 = uVar30 - 0x100000000;
                    uVar14 = uVar30;
                  }
                  else {
                    uVar14 = *puVar20;
                  }
                  UNLOCK();
                  if (uVar30 == uVar14) goto code_r0x00014259332f;
                }
                uVar21 = uVar21 - 1;
                uVar30 = uVar14;
              } while (uVar21 != 0);
            }
            uVar30 = *puVar20;
            do {
              *(ulonglong *)((longlong)alStackX_8 + lVar13 + -0x18) = uVar30;
              while ((longlong)uVar30 < 0x100000000) {
                *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142593305;
                cVar9 = FUN_140006180(puVar20,1,lVar16);
                puVar20 = *(ulonglong **)((longlong)alStackX_8 + lVar13 + 0x10);
                if (cVar9 != '\0') goto code_r0x00014259332f;
                uVar30 = *(ulonglong *)((longlong)alStackX_8 + lVar13 + -0x18);
              }
              LOCK();
              if (uVar30 == *puVar20) {
                *puVar20 = uVar30 - 0x100000000;
              }
              else {
                uVar30 = *puVar20;
              }
              UNLOCK();
            } while (*(ulonglong *)((longlong)alStackX_8 + lVar13 + -0x18) != uVar30);
code_r0x00014259332f:
            uVar21 = uVar24;
          }
        }
        LOCK();
        uVar21 = *puVar19;
        bVar31 = uVar24 == uVar21;
        if (bVar31) {
          *puVar19 = uVar24 | 0x1000000;
        }
        else {
          uVar24 = uVar21;
        }
        UNLOCK();
        uVar21 = uVar24;
      } while (!bVar31);
      *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142593349;
      Import_memcpy_145f40560(*(undefined8 *)((longlong)alStackX_8 + lVar13 + 0x28),lVar22,0x1a0);
      *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142593351;
      FUN_140465670(puVar19);
      if (*(char *)((longlong)alStackX_8 + lVar13 + 0x40) != '\0') {
        lVar23 = **(longlong **)((longlong)alStackX_8 + lVar13);
        do {
          *(longlong *)((longlong)alStackX_8 + lVar13 + -0x18) = lVar23;
          while (lVar23 < 0) {
            *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142593389;
            cVar9 = FUN_1400062d0(*(undefined8 *)((longlong)alStackX_8 + lVar13),1,lVar16);
            if (cVar9 != '\0') goto code_r0x0001425933b3;
            lVar23 = *(longlong *)((longlong)alStackX_8 + lVar13 + -0x18);
          }
          LOCK();
          lVar18 = **(longlong **)((longlong)alStackX_8 + lVar13);
          if (lVar23 == lVar18) {
            **(longlong **)((longlong)alStackX_8 + lVar13) = lVar23 + 0x100000000;
          }
          else {
            lVar23 = lVar18;
          }
          UNLOCK();
        } while (*(longlong *)((longlong)alStackX_8 + lVar13 + -0x18) != lVar23);
      }
code_r0x0001425933b3:
      if (((param_1[0x4f] == 0) && (param_1[0x5e] == 0)) && (param_1[0x73] == 0)) {
        uVar6 = *param_1;
        *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_1425933da;
        FUN_142219570(uVar6);
      }
    } while (*(char *)(param_1 + 2) == '\0');
  }
  do {
    *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_1425933f2;
    cVar9 = FUN_142590e60(param_1 + 3);
  } while (cVar9 == '\0');
  do {
    *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142593405;
    cVar9 = FUN_142590e60(param_1 + 0x16);
  } while (cVar9 == '\0');
  *(undefined4 *)((longlong)alStackX_8 + lVar13 + -0x28) = 1;
  *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_14259342c;
  FUN_140054df0(&uStack0000000000000210 + lVar13,0,0,1);
  *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142593431;
  JumpTo_1400065c0_144da86d0();
  *(undefined **)((longlong)alStackX_8 + lVar13 + -0x50) = &UNK_142593439;
  FUN_1450498a0(&uStack0000000000000210 + lVar13);
  return;
  while (uVar26 = uVar26 + 1, uVar24 != uVar26) {
code_r0x000142592ec0:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar26 & 0xf) +
                                (ulonglong)(uVar26 >> 4) * 0x150 + lVar22)))
    goto joined_r0x000142592ef4;
  }
code_r0x000142592f1c:
  uVar26 = uVar24;
code_r0x000142592f1f:
  uVar24 = uVar26 & 0xf;
  uVar26 = uVar26 >> 4;
  uVar25 = uVar26;
code_r0x000142592f2d:
  lVar23 = (ulonglong)uVar26 * 0x150;
  lVar16 = lVar22 + lVar23;
  auVar32 = vpsignb_avx(*(undefined1 (*) [16])(lVar22 + lVar23),
                        *(undefined1 (*) [16])(lVar22 + lVar23));
  uVar27 = 0;
  uVar12 = (uint)(ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar32[0xf] >> 7) << 0xf);
  for (uVar29 = uVar12; (uVar29 & 1) == 0; uVar29 = uVar29 >> 1 | 0x80000000) {
    uVar27 = uVar27 + 1;
  }
  if (uVar12 == 0) {
    uVar27 = 0x10;
  }
  if (uVar26 == uVar25) {
    uVar30 = (ulonglong)uVar24;
code_r0x000142592f60:
    uVar21 = uVar27 - 1;
    uVar24 = (uint)uVar30;
    uVar25 = uVar26;
    if (uVar21 != uVar24) {
      uVar14 = (ulonglong)uVar21;
      uVar30 = uVar30 & 0xffffffff;
      *(undefined1 *)(lVar16 + uVar30) = *(undefined1 *)(lVar16 + uVar14);
      *(undefined4 *)(lVar16 + 0x20 + uVar30 * 0x14) =
           *(undefined4 *)(lVar16 + 0x20 + uVar14 * 0x14);
      puVar1 = (undefined8 *)(lVar16 + 0x10 + uVar14 * 0x14);
      uVar6 = puVar1[1];
      puVar2 = (undefined8 *)(lVar16 + 0x10 + uVar30 * 0x14);
      *puVar2 = *puVar1;
      puVar2[1] = uVar6;
      lVar22 = param_1[0x2a];
      uVar24 = uVar21;
    }
    goto code_r0x000142592fa6;
  }
  if (uVar27 != 0) {
    puVar15 = (uint *)(lVar16 + 0x10);
    uVar30 = 0;
    *(ulonglong *)((longlong)alStackX_8 + lVar13 + 0x48) = (ulonglong)uVar27;
code_r0x000142592fe4:
    uVar29 = (*puVar15 & 0xfffffff) >> 7;
    if ((*puVar15 & 0xfffffff) == 0xfffffff) {
      uVar29 = 0x1ffffff;
    }
    uVar29 = uVar29 & uVar21 - 1;
    uVar12 = 0;
    if (uVar25 < uVar29) {
      uVar12 = uVar21;
    }
    uVar28 = 0;
    if (uVar26 < uVar29) {
      uVar28 = uVar21;
    }
    if ((uVar26 - uVar29) + uVar28 < (uVar25 - uVar29) + uVar12) goto code_r0x000142593029;
    uVar14 = (ulonglong)uVar24;
    param_1 = *(undefined8 **)((longlong)alStackX_8 + lVar13 + 8);
    lVar22 = lVar22 + (ulonglong)uVar25 * 0x150;
    *(undefined1 *)(uVar14 + lVar22) = *(undefined1 *)(lVar16 + uVar30);
    *(uint *)(lVar22 + 0x20 + uVar14 * 0x14) = puVar15[4];
    uVar6 = *(undefined8 *)(puVar15 + 2);
    puVar1 = (undefined8 *)(lVar22 + 0x10 + uVar14 * 0x14);
    *puVar1 = *(undefined8 *)puVar15;
    puVar1[1] = uVar6;
    lVar22 = param_1[0x2a];
    lVar16 = lVar22 + lVar23;
    auVar32 = vpsignb_avx(*(undefined1 (*) [16])(lVar22 + lVar23),
                          *(undefined1 (*) [16])(lVar22 + lVar23));
    uVar27 = 0;
    uVar24 = (uint)(ushort)((ushort)(SUB161(auVar32 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar32 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar32 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar32 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar32 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar32 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar32 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar32 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar32 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar32 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar32 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar32 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar32 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar32 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar32 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar32[0xf] >> 7) << 0xf);
    for (uVar21 = uVar24; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
      uVar27 = uVar27 + 1;
    }
    if (uVar24 == 0) {
      uVar27 = 0x10;
    }
    goto code_r0x000142592f60;
  }
code_r0x0001425930a6:
  puVar19 = puVar19 + 1;
  *(undefined1 *)((ulonglong)uVar24 + (ulonglong)uVar25 * 0x150 + lVar22) = 0x80;
  *(int *)((longlong)param_1 + 0x14c) = *(int *)((longlong)param_1 + 0x14c) + -1;
  uVar21 = *(uint *)(param_1 + 0x29);
  if (puVar19 == *(uint **)((longlong)alStackX_8 + lVar13 + 0x50)) goto code_r0x0001425930da;
  goto code_r0x000142592deb;
joined_r0x000142592ef4:
  if (uVar26 == uVar24) goto code_r0x000142592f1c;
  if (!SBORROW1('\0',*(char *)((ulonglong)(uVar26 & 0xf) + (ulonglong)(uVar26 >> 4) * 0x150 + lVar22
                              ))) goto code_r0x000142592f1f;
  uVar26 = uVar26 + 1;
  goto joined_r0x000142592ef4;
code_r0x000142593029:
  uVar30 = uVar30 + 1;
  puVar15 = puVar15 + 5;
  if (*(ulonglong *)((longlong)alStackX_8 + lVar13 + 0x48) == uVar30) goto code_r0x00014259303a;
  goto code_r0x000142592fe4;
code_r0x00014259303a:
  param_1 = *(undefined8 **)((longlong)alStackX_8 + lVar13 + 8);
code_r0x000142592fa6:
  if (uVar27 != 0x10) goto code_r0x0001425930a6;
  uVar21 = *(uint *)(param_1 + 0x29);
  uVar26 = uVar26 + 1 & uVar21 - 1;
  goto code_r0x000142592f2d;
}

