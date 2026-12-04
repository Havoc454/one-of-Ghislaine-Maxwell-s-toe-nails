/* 140c8b3a0 | Ghidra decompilation */

void FUN_140c8b3a0(undefined8 *param_1,uint param_2)

{
  int *piVar1;
  ulonglong uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  uint uVar6;
  longlong *plVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  undefined *puVar11;
  undefined *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  byte bVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  byte bVar21;
  uint uVar22;
  longlong lVar23;
  bool bVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined *puStack_50;
  uint uStack_48;
  uint uStack_44;
  undefined8 uStack_28;
  
  uVar16 = *(uint *)(param_1 + 1);
  if ((((~*(uint *)(plRam00000001498d79a8[5] + ((ulonglong)param_2 & 0xffff) * 4) &
        *(uint *)(plRam00000001498d79a8 + 6)) == 0) && (*plRam00000001498d79a8 != 0)) &&
     ((pbVar20 = (byte *)(*plRam00000001498d79a8 +
                         (ulonglong)
                         (uint)((int)((ulonglong)param_2 & 0xffff) * (int)plRam00000001498d79a8[1]))
      , (*pbVar20 & 1) != 0 ||
      ((*(uint *)(pbVar20 + 0x14) != uVar16 &&
       (((uVar16 >> 0xc & 1) == 0 || (*(uint *)(pbVar20 + 0x14) != 0)))))))) {
    uStack_28 = *(undefined8 *)(pbVar20 + 0x20);
    puStack_50 = &UNK_140c8b405;
    cVar8 = FUN_140c8b450(*param_1,&uStack_28,*(undefined4 *)(pbVar20 + 0x2c));
    if (cVar8 != '\0') {
      if ((uVar16 >> 0xc & 1) != 0) {
        FUN_1452fe070();
        FUN_14054ec00(pbVar20,0x1000);
        pbVar20[0x14] = 0;
        pbVar20[0x15] = 0;
        pbVar20[0x16] = 0;
        pbVar20[0x17] = 0;
        *pbVar20 = *pbVar20 & 0xd0;
        return;
      }
      uVar22 = *(uint *)(pbVar20 + 0x50);
      if ((short)uVar22 != 0x4000) {
        uVar18 = *(uint *)(pbVar20 + 0x30) & 0x3fffff;
        if (uVar18 != 0x3fffff) {
          uVar9 = uRam00000001498e6bb0;
          uStack_48 = *(uint *)(pbVar20 + 0x30);
          uStack_44 = uVar16;
          do {
            while( true ) {
              uVar10 = uVar9;
              uVar16 = uStack_44;
              if ((uVar10 & 0x10000ff) == 0) break;
              LOCK();
              bVar24 = uVar10 == uRam00000001498e6bb0;
              if (bVar24) {
                uVar9 = uVar10;
                uRam00000001498e6bb0 = uVar10 + 0x10000;
              }
              else {
                uVar9 = uRam00000001498e6bb0;
              }
              UNLOCK();
              if (bVar24) {
                uVar16 = (uint)((ulonglong)puRam00000001498e6bc0 >> 7) & 0xffffff;
                puVar12 = puRam00000001498e6bc0;
                if (((ulonglong)puRam00000001498e6bc0 >> 7 & 0xffffff) != 0) {
                  do {
                    if ((longlong)puVar12 < 0x100000000) {
                      puVar12 = puRam00000001498e6bc0;
                    }
                    else {
                      LOCK();
                      if (puVar12 == puRam00000001498e6bc0) {
                        puVar11 = puVar12;
                        puRam00000001498e6bc0 = puVar12 + -0x100000000;
                      }
                      else {
                        puVar11 = puRam00000001498e6bc0;
                      }
                      UNLOCK();
                      bVar24 = puVar12 == puVar11;
                      puVar12 = puVar11;
                      if (bVar24) goto code_r0x00014054ed25;
                    }
                    uVar16 = uVar16 - 1;
                  } while (uVar16 != 0);
                }
                puVar12 = puRam00000001498e6bc0;
                do {
                  puStack_50 = puVar12;
                  while ((longlong)puStack_50 < 0x100000000) {
                    cVar8 = FUN_140006180(0x1498e6bc0,1,&puStack_50);
                    if (cVar8 != '\0') goto code_r0x00014054ed25;
                  }
                  LOCK();
                  if (puStack_50 == puRam00000001498e6bc0) {
                    puVar12 = puStack_50;
                    puRam00000001498e6bc0 = puStack_50 + -0x100000000;
                  }
                  else {
                    puVar12 = puRam00000001498e6bc0;
                  }
                  UNLOCK();
                } while (puStack_50 != puVar12);
code_r0x00014054ed25:
                uVar9 = uVar10;
              }
            }
            LOCK();
            bVar24 = uVar10 == uRam00000001498e6bb0;
            if (bVar24) {
              uRam00000001498e6bb0 = uVar10 | 0x1000000;
            }
            else {
              uVar10 = uRam00000001498e6bb0;
            }
            UNLOCK();
            uVar9 = uVar10;
          } while (!bVar24);
          if (iRam00000001498e6bd0 != 0) {
            uVar9 = (uVar22 >> 0x10 ^ uVar22) * -0x7a143595;
            uVar9 = (uVar9 >> 0xd ^ uVar9) * -0x3d4d51cb;
            uVar9 = uVar9 >> 0x10 ^ uVar9;
            uVar10 = uVar9 >> 7;
            bVar15 = (byte)uVar9;
            bVar21 = bVar15 & 0x7f;
            auVar25._0_8_ =
                 CONCAT17(bVar15,CONCAT16(bVar15,CONCAT15(bVar15,CONCAT14(bVar15,CONCAT13(bVar15,
                                                  CONCAT12(bVar15,CONCAT11(bVar15,bVar15))))))) &
                 0x7f7f7f7f7f7f7f7f;
            auVar25[8] = bVar21;
            auVar25[9] = bVar21;
            auVar25[10] = bVar21;
            auVar25[0xb] = bVar21;
            auVar25[0xc] = bVar21;
            auVar25[0xd] = bVar21;
            auVar25[0xe] = bVar21;
            auVar25[0xf] = bVar21;
            while( true ) {
              uVar10 = uVar10 & iRam00000001498e6bd0 - 1U;
              auVar26 = *(undefined1 (*) [16])(lRam00000001498e6be0 + (ulonglong)uVar10 * 0x1510);
              auVar4 = vpcmpeqb_avx(auVar26,auVar25);
              uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
              if (uVar5 != 0) {
                uVar9 = (uint)uVar5;
                do {
                  uVar19 = 0;
                  for (uVar6 = uVar9; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
                    uVar19 = uVar19 + 1;
                  }
                  uVar6 = *(uint *)((ulonglong)uVar10 * 0x1510 + lRam00000001498e6be0 + 0x10 +
                                   (ulonglong)uVar19 * 0x150);
                  if ((uVar6 != 0xffff4000) && (uVar6 == uVar22)) {
                    uVar22 = uVar10 << 4 | uVar19;
                    if (uVar22 == 0xffffffff) goto code_r0x00014054eeb0;
                    lVar17 = lRam00000001498e6be0 + (ulonglong)(uVar22 >> 4) * 0x1510;
                    lVar13 = (ulonglong)(uVar19 & 0xf) * 0x150;
                    iVar3 = *(int *)(lVar13 + 0x20 + lVar17);
                    if (iVar3 == 0) goto code_r0x00014054eeb0;
                    lVar13 = *(longlong *)(lVar13 + lVar17 + 0x30);
                    uVar22 = uVar18 >> 7;
                    bVar15 = (byte)uStack_48;
                    bVar21 = bVar15 & 0x7f;
                    auVar26._0_8_ =
                         CONCAT17(bVar15,CONCAT16(bVar15,CONCAT15(bVar15,CONCAT14(bVar15,CONCAT13(
                                                  bVar15,CONCAT12(bVar15,CONCAT11(bVar15,bVar15)))))
                                                 )) & 0x7f7f7f7f7f7f7f7f;
                    auVar26[8] = bVar21;
                    auVar26[9] = bVar21;
                    auVar26[10] = bVar21;
                    auVar26[0xb] = bVar21;
                    auVar26[0xc] = bVar21;
                    auVar26[0xd] = bVar21;
                    auVar26[0xe] = bVar21;
                    auVar26[0xf] = bVar21;
                    goto code_r0x00014054ee3c;
                  }
                  uVar9 = uVar9 - 1 & uVar9;
                } while (uVar9 != 0);
              }
              auVar26 = vpsignb_avx(auVar26,auVar26);
              if ((((((((((((((((SUB161(auVar26 >> 7,0) & 1) != 0 ||
                               (SUB161(auVar26 >> 0xf,0) & 1) != 0) ||
                              (SUB161(auVar26 >> 0x17,0) & 1) != 0) ||
                             (SUB161(auVar26 >> 0x1f,0) & 1) != 0) ||
                            (SUB161(auVar26 >> 0x27,0) & 1) != 0) ||
                           (SUB161(auVar26 >> 0x2f,0) & 1) != 0) ||
                          (SUB161(auVar26 >> 0x37,0) & 1) != 0) ||
                         (SUB161(auVar26 >> 0x3f,0) & 1) != 0) ||
                        (SUB161(auVar26 >> 0x47,0) & 1) != 0) ||
                       (SUB161(auVar26 >> 0x4f,0) & 1) != 0) || (SUB161(auVar26 >> 0x57,0) & 1) != 0
                      ) || (SUB161(auVar26 >> 0x5f,0) & 1) != 0) ||
                    (SUB161(auVar26 >> 0x67,0) & 1) != 0) || (SUB161(auVar26 >> 0x6f,0) & 1) != 0)
                  || (SUB161(auVar26 >> 0x77,0) & 1) != 0) || auVar26[0xf] < '\0') break;
              uVar10 = uVar10 + 1;
            }
          }
code_r0x00014054eeb0:
          FUN_140465670(0x1498e6bb0);
        }
      }
      if ((*(short *)(pbVar20 + 0x1c) != -1) && (*(short *)(pbVar20 + 0x1e) != -1)) {
        FUN_14094fe60(pbVar20 + 0x1c,uVar16);
      }
      pbVar20[0x30] = 0xff;
      pbVar20[0x31] = 0xff;
      pbVar20[0x32] = 0x3f;
      pbVar20[0x33] = 0;
      pbVar20[0x50] = 0;
      pbVar20[0x51] = 0;
      pbVar20[0x52] = 0;
      pbVar20[0x53] = 0;
      pbVar20[0x54] = 0;
      pbVar20[0x55] = 0;
      pbVar20[0x56] = 0;
      pbVar20[0x57] = 0;
      pbVar20[0x58] = 0;
      pbVar20[0x59] = 0;
      pbVar20[0x5a] = 0;
      pbVar20[0x5b] = 0;
      FUN_140450c60(pbVar20,uVar16);
      *pbVar20 = *pbVar20 & 0xdf;
      FUN_1455900e0(pbVar20);
      FUN_1452f4b10(pbVar20);
      lVar13 = *(longlong *)(pbVar20 + 0x48);
      if (lVar13 != 0) {
        *(undefined4 *)(lVar13 + 300) = 0;
        if (*(longlong *)(lVar13 + 0x130) != 0) {
          FreeGameMemory(*(longlong *)(lVar13 + 0x130));
        }
        *(undefined4 *)(lVar13 + 0x128) = 0;
        *(undefined8 *)(lVar13 + 0x130) = 0;
        *(undefined4 *)(lVar13 + 0x11c) = 0;
        if (*(longlong *)(lVar13 + 0x120) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar13 + 0x118) = 0;
        *(undefined8 *)(lVar13 + 0x120) = 0;
        lVar17 = *(longlong *)(lVar13 + 0x110);
        uVar16 = *(uint *)(lVar13 + 0x10c);
        if ((ulonglong)uVar16 != 0) {
          lVar23 = 0;
          do {
            *(undefined4 *)(lVar17 + 0x6c + lVar23) = 0;
            if (*(longlong *)(lVar17 + 0x70 + lVar23) != 0) {
              FreeGameMemory();
            }
            *(undefined4 *)(lVar17 + 0x68 + lVar23) = 0;
            *(undefined8 *)(lVar17 + 0x70 + lVar23) = 0;
            FUN_145224170(*(undefined8 *)(lVar17 + 0x58 + lVar23));
            lVar23 = lVar23 + 0x78;
          } while ((ulonglong)uVar16 * 0x78 != lVar23);
          lVar17 = *(longlong *)(lVar13 + 0x110);
        }
        *(undefined4 *)(lVar13 + 0x10c) = 0;
        if (lVar17 != 0) {
          FreeGameMemory(lVar17);
        }
        *(undefined4 *)(lVar13 + 0x108) = 0;
        *(undefined8 *)(lVar13 + 0x110) = 0;
        *(undefined4 *)(lVar13 + 0xfc) = 0;
        if (*(longlong *)(lVar13 + 0x100) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar13 + 0xf8) = 0;
        *(undefined8 *)(lVar13 + 0x100) = 0;
        FUN_145224170(*(undefined8 *)(lVar13 + 0xe8));
        *(undefined4 *)(lVar13 + 0x84) = 0;
        if (*(longlong *)(lVar13 + 0x88) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar13 + 0x80) = 0;
        *(undefined8 *)(lVar13 + 0x88) = 0;
        *(undefined4 *)(lVar13 + 0x74) = 0;
        if (*(longlong *)(lVar13 + 0x78) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar13 + 0x70) = 0;
        *(undefined8 *)(lVar13 + 0x78) = 0;
        plVar7 = plRam00000001498d79b0;
        uVar14 = (ulonglong)(lVar13 - *plRam00000001498d79b0) /
                 (ulonglong)*(uint *)(plRam00000001498d79b0 + 1);
        uVar16 = (uint)uVar14;
        uVar22 = *(uint *)(plRam00000001498d79b0[5] + (uVar14 & 0xffffffff) * 4) & 0xfffe0000 |
                 uVar16;
        uVar16 = uVar16 & 0x1ffff | 0x20000;
        if (uVar22 < 0xfffe0000) {
          uVar16 = uVar22 + 0x20000;
        }
        uVar14 = plRam00000001498d79b0[4];
        LOCK();
        *(int *)(plRam00000001498d79b0 + 2) = (int)plRam00000001498d79b0[2] + -1;
        UNLOCK();
        do {
          *(uint *)(plVar7[5] + (ulonglong)(uVar16 & 0x1ffff) * 4) =
               (uint)uVar14 & 0x1ffff | uVar16 & 0xfffe0000;
          LOCK();
          uVar2 = plVar7[4];
          bVar24 = uVar14 == uVar2;
          if (bVar24) {
            plVar7[4] = (uVar14 & 0xffffffff00000000 | (ulonglong)(uVar16 & 0x1ffff)) + 0x100000000;
          }
          else {
            uVar14 = uVar2;
          }
          UNLOCK();
        } while (!bVar24);
        if (plVar7[3] != 0) {
          FUN_140189080(plVar7,lVar13);
        }
        pbVar20[0x48] = 0;
        pbVar20[0x49] = 0;
        pbVar20[0x4a] = 0;
        pbVar20[0x4b] = 0;
        pbVar20[0x4c] = 0;
        pbVar20[0x4d] = 0;
        pbVar20[0x4e] = 0;
        pbVar20[0x4f] = 0;
      }
      return;
    }
  }
  return;
code_r0x00014054ee3c:
  uVar22 = uVar22 & iVar3 - 1U;
  auVar25 = *(undefined1 (*) [16])(lVar13 + (ulonglong)uVar22 * 0x90);
  auVar4 = vpcmpeqb_avx(auVar25,auVar26);
  uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
          (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 | (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3
          | (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
          (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 | (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6
          | (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
          (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 | (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9
          | (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
          (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
          (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
          (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
          (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
  if (uVar5 != 0) {
    uVar9 = (uint)uVar5;
    do {
      uVar10 = 0;
      for (uVar19 = uVar9; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
        uVar10 = uVar10 + 1;
      }
      uVar19 = *(uint *)((ulonglong)uVar22 * 0x90 + lVar13 + 0x10 + (ulonglong)uVar10 * 8) &
               0x3fffff;
      if ((uVar19 != 0x3fffff) && (uVar18 == uVar19)) {
        uVar22 = uVar22 << 4 | uVar10;
        if (uVar22 != 0xffffffff) {
          piVar1 = (int *)(lVar13 + (ulonglong)(uVar22 >> 4) * 0x90 + 0x14 +
                          (ulonglong)(uVar10 & 0xf) * 8);
          *piVar1 = *piVar1 + -1;
        }
        goto code_r0x00014054eeb0;
      }
      uVar9 = uVar9 - 1 & uVar9;
    } while (uVar9 != 0);
  }
  auVar25 = vpsignb_avx(auVar25,auVar25);
  if ((((((((((((((((SUB161(auVar25 >> 7,0) & 1) != 0 || (SUB161(auVar25 >> 0xf,0) & 1) != 0) ||
                  (SUB161(auVar25 >> 0x17,0) & 1) != 0) || (SUB161(auVar25 >> 0x1f,0) & 1) != 0) ||
                (SUB161(auVar25 >> 0x27,0) & 1) != 0) || (SUB161(auVar25 >> 0x2f,0) & 1) != 0) ||
              (SUB161(auVar25 >> 0x37,0) & 1) != 0) || (SUB161(auVar25 >> 0x3f,0) & 1) != 0) ||
            (SUB161(auVar25 >> 0x47,0) & 1) != 0) || (SUB161(auVar25 >> 0x4f,0) & 1) != 0) ||
          (SUB161(auVar25 >> 0x57,0) & 1) != 0) || (SUB161(auVar25 >> 0x5f,0) & 1) != 0) ||
        (SUB161(auVar25 >> 0x67,0) & 1) != 0) || (SUB161(auVar25 >> 0x6f,0) & 1) != 0) ||
      (SUB161(auVar25 >> 0x77,0) & 1) != 0) || auVar25[0xf] < '\0') goto code_r0x00014054eeb0;
  uVar22 = uVar22 + 1;
  goto code_r0x00014054ee3c;
}

