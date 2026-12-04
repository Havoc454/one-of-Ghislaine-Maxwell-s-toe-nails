/* 1427a39b0 | Ghidra decompilation */

void FUN_1427a39b0(longlong *param_1,uint param_2)

{
  short *psVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auVar7 [16];
  ushort uVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  byte bVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  longlong lVar25;
  uint *puVar26;
  ulonglong uVar27;
  undefined1 auVar28 [16];
  longlong lStack_58;
  undefined8 uStack_50;
  char cStack_48;
  undefined1 auStack_47 [7];
  longlong lVar29;
  
  lVar29 = *param_1;
  bVar4 = *(byte *)(param_1[1] + 4);
  AcquireRecursiveGameLock(0x1498d4618);
  lVar17 = *(longlong *)(lVar29 + 0x80);
  uVar27 = (ulonglong)((uint)bVar4 * 0x30);
  uVar5 = *(uint *)(lVar17 + 0x18 + uVar27);
  lVar29 = lVar17 + uVar27;
  if (uVar5 == 0) {
    lVar14 = *(longlong *)(lVar29 + 0x20);
  }
  else {
    bVar4 = (byte)param_2;
    lVar14 = *(longlong *)(lVar29 + 0x20);
    bVar21 = bVar4 & 0x7f;
    uVar15 = param_2 >> 7;
    auVar28._0_8_ =
         CONCAT17(bVar4,CONCAT16(bVar4,CONCAT15(bVar4,CONCAT14(bVar4,CONCAT13(bVar4,CONCAT12(bVar4,
                                                  CONCAT11(bVar4,bVar4))))))) & 0x7f7f7f7f7f7f7f7f;
    auVar28[8] = bVar21;
    auVar28[9] = bVar21;
    auVar28[10] = bVar21;
    auVar28[0xb] = bVar21;
    auVar28[0xc] = bVar21;
    auVar28[0xd] = bVar21;
    auVar28[0xe] = bVar21;
    auVar28[0xf] = bVar21;
    while( true ) {
      uVar15 = uVar15 & uVar5 - 1;
      auVar3 = *(undefined1 (*) [16])(lVar14 + (ulonglong)uVar15 * 0xd0);
      auVar7 = vpcmpeqb_avx(auVar3,auVar28);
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
      uVar18 = (uint)uVar8;
      if (uVar8 != 0) {
        do {
          uVar22 = 0;
          for (uVar24 = uVar18; (uVar24 & 1) == 0; uVar24 = uVar24 >> 1 | 0x80000000) {
            uVar22 = uVar22 + 1;
          }
          if (*(uint *)((ulonglong)uVar15 * 0xd0 + lVar14 + 0x10 + (ulonglong)uVar22 * 0xc) ==
              param_2) {
            uVar22 = uVar22 | uVar15 << 4;
            if (uVar22 == 0xffffffff) goto code_r0x000143e49b30;
            uVar15 = uVar5 * 0x10;
            if (uVar22 != uVar15) goto code_r0x000143e49bdc;
            uVar15 = uVar22;
            goto code_r0x000143e49b33;
          }
          uVar18 = uVar18 - 1 & uVar18;
        } while (uVar18 != 0);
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
      uVar15 = uVar15 + 1;
    }
  }
  goto code_r0x000143e49b30;
code_r0x000143e49cb5:
  uVar27 = uVar27 + 1;
  puVar26 = puVar26 + 3;
  if (uVar24 == uVar27) goto code_r0x000143e49d7d;
  goto code_r0x000143e49c83;
  while (uVar22 = uVar22 + 1, uVar15 != uVar22) {
code_r0x000143e49bdc:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar22 & 0xf) +
                                (ulonglong)(uVar22 >> 4) * 0xd0 + lVar14)))
    goto code_r0x000143e49b33;
  }
code_r0x000143e49b30:
  uVar22 = uVar5 << 4;
  uVar15 = uVar22;
code_r0x000143e49b33:
  lVar25 = (ulonglong)(uVar22 >> 4) * 0xd0;
  uVar12 = (ulonglong)((uVar22 & 0xf) * 0xc);
  if (lVar25 + uVar12 != (ulonglong)(uVar5 & 0xfffffff) * 0xd0) {
    lVar25 = lVar25 + 0x10 + uVar12;
    psVar1 = (short *)(lVar14 + 8 + lVar25);
    *psVar1 = *psVar1 + -1;
    if (*psVar1 == 0) {
      uVar5 = *(uint *)(lVar14 + 4 + lVar25);
      for (; uVar22 != uVar15; uVar22 = uVar22 + 1) {
        if (!SBORROW1('\0',*(char *)((ulonglong)(uVar22 & 0xf) +
                                    (ulonglong)(uVar22 >> 4) * 0xd0 + lVar14))) {
          uVar15 = uVar22;
          break;
        }
      }
      piVar2 = (int *)(lVar17 + 0x18 + uVar27);
      uVar18 = uVar15 & 0xf;
      uVar15 = uVar15 >> 4;
      uVar22 = uVar15;
      while( true ) {
        lVar25 = (ulonglong)uVar15 * 0xd0;
        lVar17 = lVar14 + lVar25;
        auVar28 = vpsignb_avx(*(undefined1 (*) [16])(lVar14 + lVar25),
                              *(undefined1 (*) [16])(lVar14 + lVar25));
        uVar24 = 0;
        uVar23 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
        for (uVar19 = uVar23; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
          uVar24 = uVar24 + 1;
        }
        if (uVar23 == 0) {
          uVar24 = 0x10;
        }
        if (uVar15 != uVar22) break;
        uVar27 = (ulonglong)uVar18;
code_r0x000143e49d3d:
        uVar18 = uVar24 - 1;
        uVar22 = uVar15;
        if (uVar18 == (uint)uVar27) {
          uVar18 = (uint)uVar27;
        }
        else {
          uVar12 = (ulonglong)uVar18;
          uVar27 = uVar27 & 0xffffffff;
          *(undefined1 *)(lVar17 + uVar27) = *(undefined1 *)(lVar17 + uVar12);
          *(undefined4 *)(lVar17 + 0x18 + uVar27 * 0xc) =
               *(undefined4 *)(lVar17 + 0x18 + uVar12 * 0xc);
          *(undefined8 *)(lVar17 + 0x10 + uVar27 * 0xc) =
               *(undefined8 *)(lVar17 + 0x10 + uVar12 * 0xc);
          lVar14 = *(longlong *)(lVar29 + 0x20);
        }
code_r0x000143e49d7d:
        if (uVar24 != 0x10) goto code_r0x000143e49d94;
        uVar15 = uVar15 + 1 & *piVar2 - 1U;
      }
      if (uVar24 != 0) {
        iVar11 = *piVar2;
        puVar26 = (uint *)(lVar17 + 0x10);
        uVar27 = 0;
code_r0x000143e49c83:
        uVar19 = *puVar26 >> 7 & iVar11 + 0x1ffffffU;
        iVar10 = 0;
        if (uVar22 < uVar19) {
          iVar10 = iVar11;
        }
        iVar20 = 0;
        if (uVar15 < uVar19) {
          iVar20 = iVar11;
        }
        if ((uVar15 - uVar19) + iVar20 < iVar10 + (uVar22 - uVar19)) goto code_r0x000143e49cb5;
        uVar12 = (ulonglong)uVar18;
        lVar14 = lVar14 + (ulonglong)uVar22 * 0xd0;
        *(undefined1 *)(uVar12 + lVar14) = *(undefined1 *)(lVar17 + uVar27);
        *(uint *)(lVar14 + 0x18 + uVar12 * 0xc) = puVar26[2];
        *(undefined8 *)(lVar14 + 0x10 + uVar12 * 0xc) = *(undefined8 *)puVar26;
        lVar14 = *(longlong *)(lVar29 + 0x20);
        lVar17 = lVar14 + lVar25;
        auVar28 = vpsignb_avx(*(undefined1 (*) [16])(lVar14 + lVar25),
                              *(undefined1 (*) [16])(lVar14 + lVar25));
        uVar24 = 0;
        uVar22 = (uint)(ushort)((ushort)(SUB161(auVar28 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar28 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar28 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar28 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar28 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar28 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar28 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar28 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar28 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar28 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar28 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar28 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar28 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar28 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar28 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar28[0xf] >> 7) << 0xf);
        for (uVar18 = uVar22; (uVar18 & 1) == 0; uVar18 = uVar18 >> 1 | 0x80000000) {
          uVar24 = uVar24 + 1;
        }
        if (uVar22 == 0) {
          uVar24 = 0x10;
        }
        goto code_r0x000143e49d3d;
      }
code_r0x000143e49d94:
      *(undefined1 *)((ulonglong)uVar18 + (ulonglong)uVar22 * 0xd0 + lVar14) = 0x80;
      *(int *)(lVar29 + 0x1c) = *(int *)(lVar29 + 0x1c) + -1;
      iVar11 = *(int *)(lVar29 + 0xc);
      if (uVar5 != iVar11 - 1U) {
        uVar6 = *(undefined4 *)(*(longlong *)(lVar29 + 0x10) + (ulonglong)(iVar11 - 1U) * 0x50);
        FUN_14076b010(piVar2,&lStack_58);
        if (cStack_48 == '\0') {
          uVar27 = (ulonglong)(uStack_50._4_4_ & 0xf);
          uVar12 = (ulonglong)(uStack_50._4_4_ >> 4);
        }
        else {
          uVar27 = (ulonglong)(uStack_50._4_4_ & 0xf);
          uVar12 = (ulonglong)(uStack_50._4_4_ >> 4);
          *(undefined4 *)(uVar12 * 0xd0 + lStack_58 + 0x10 + uVar27 * 0xc) = uVar6;
        }
        *(uint *)(uVar12 * 0xd0 + lStack_58 + 0x14 + uVar27 * 0xc) = uVar5;
        lVar25 = *(longlong *)(lVar29 + 0x10);
        lVar16 = (ulonglong)uVar5 * 0x50;
        lVar17 = lVar25 + lVar16;
        lVar13 = (ulonglong)(*(int *)(lVar29 + 0xc) - 1) * 0x50;
        lVar14 = lVar25 + lVar13;
        *(undefined8 *)(lVar25 + lVar16) = *(undefined8 *)(lVar25 + lVar13);
        *(undefined1 *)(lVar25 + 8 + lVar16) = *(undefined1 *)(lVar25 + 8 + lVar13);
        uVar8 = *(ushort *)(lVar25 + 0x1a + lVar16);
        if (uVar8 != 0) {
          lVar25 = *(longlong *)(lVar17 + 0x10);
          lVar13 = 0;
          do {
            *(undefined4 *)(lVar25 + 0xc + lVar13) = 0;
            if (*(longlong *)(lVar25 + 0x10 + lVar13) != 0) {
              FreeGameMemory();
            }
            *(undefined4 *)(lVar25 + 8 + lVar13) = 0;
            *(undefined8 *)(lVar25 + 0x10 + lVar13) = 0;
            lVar13 = lVar13 + 0x18;
          } while ((ulonglong)uVar8 * 0x18 != lVar13);
          if (lVar25 != 0) {
            FreeGameMemory(lVar25);
          }
        }
        *(undefined8 *)(lVar17 + 0x10) = *(undefined8 *)(lVar14 + 0x10);
        *(undefined4 *)(lVar17 + 0x18) = *(undefined4 *)(lVar14 + 0x18);
        *(undefined8 *)(lVar14 + 0x10) = 0;
        *(undefined4 *)(lVar14 + 0x18) = 0;
        *(undefined1 *)(lVar14 + 8) = 1;
        *(undefined1 *)(lVar17 + 0x20) = *(undefined1 *)(lVar14 + 0x20);
        uVar8 = *(ushort *)(lVar17 + 0x32);
        if (uVar8 != 0) {
          lVar25 = *(longlong *)(lVar17 + 0x28);
          lVar13 = 0;
          do {
            *(undefined4 *)(lVar25 + 0xc + lVar13) = 0;
            if (*(longlong *)(lVar25 + 0x10 + lVar13) != 0) {
              FreeGameMemory();
            }
            *(undefined4 *)(lVar25 + 8 + lVar13) = 0;
            *(undefined8 *)(lVar25 + 0x10 + lVar13) = 0;
            lVar13 = lVar13 + 0x18;
          } while ((ulonglong)uVar8 * 0x18 != lVar13);
          if (lVar25 != 0) {
            FreeGameMemory(lVar25);
          }
        }
        *(undefined8 *)(lVar17 + 0x28) = *(undefined8 *)(lVar14 + 0x28);
        *(undefined4 *)(lVar17 + 0x30) = *(undefined4 *)(lVar14 + 0x30);
        *(undefined8 *)(lVar14 + 0x28) = 0;
        *(undefined4 *)(lVar14 + 0x30) = 0;
        *(undefined1 *)(lVar14 + 0x20) = 1;
        FUN_14209f6f0(lVar17 + 0x38,lVar14 + 0x38);
        *(undefined8 *)(lVar17 + 0x48) = *(undefined8 *)(lVar14 + 0x48);
        iVar11 = *(int *)(lVar29 + 0xc);
      }
      lVar17 = *(longlong *)(lVar29 + 0x10);
      *(uint *)(lVar29 + 0xc) = iVar11 - 1U;
      lVar14 = (ulonglong)(iVar11 - 1U) * 0x50;
      *(undefined4 *)(lVar17 + 0x3c + lVar14) = 0;
      lVar29 = lVar17 + lVar14;
      if (*(longlong *)(lVar17 + 0x40 + lVar14) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar29 + 0x38) = 0;
      *(undefined8 *)(lVar29 + 0x40) = 0;
      uVar8 = *(ushort *)(lVar29 + 0x32);
      if (uVar8 != 0) {
        lVar17 = *(longlong *)(lVar29 + 0x28);
        lVar14 = 0;
        do {
          *(undefined4 *)(lVar17 + 0xc + lVar14) = 0;
          if (*(longlong *)(lVar17 + 0x10 + lVar14) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar17 + 8 + lVar14) = 0;
          *(undefined8 *)(lVar17 + 0x10 + lVar14) = 0;
          lVar14 = lVar14 + 0x18;
        } while ((ulonglong)uVar8 * 0x18 != lVar14);
        if (lVar17 != 0) {
          FreeGameMemory(lVar17);
        }
      }
      uVar8 = *(ushort *)(lVar29 + 0x1a);
      if (uVar8 != 0) {
        lVar29 = *(longlong *)(lVar29 + 0x10);
        lVar17 = 0;
        do {
          *(undefined4 *)(lVar29 + 0xc + lVar17) = 0;
          if (*(longlong *)(lVar29 + 0x10 + lVar17) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar29 + 8 + lVar17) = 0;
          *(undefined8 *)(lVar29 + 0x10 + lVar17) = 0;
          lVar17 = lVar17 + 0x18;
        } while ((ulonglong)uVar8 * 0x18 != lVar17);
        if (lVar29 != 0) {
          FreeGameMemory(lVar29);
        }
      }
    }
  }
  iRam00000001498d4628 = iRam00000001498d4628 + -1;
  uVar27 = uRam00000001498d4618;
  if (iRam00000001498d4628 == 0) {
    do {
      uVar12 = uVar27;
      LOCK();
      if (uVar12 == uRam00000001498d4618) {
        uVar27 = uVar12;
        uRam00000001498d4618 = (ulonglong)((int)uVar12 - 1) | 0xffffffff00000000;
      }
      else {
        uVar27 = uRam00000001498d4618;
      }
      UNLOCK();
    } while (uVar12 != uVar27);
    if ((uVar12 & 0xfffffffe) != 0) {
      iRam00000001498d4628 = 0;
      lVar29 = lRam00000001498d4620;
      while( true ) {
        while (lVar29 < 0) {
          uStack_50 = &UNK_140019c89;
          cVar9 = FUN_1400062d0(0x1498d4620,1,auStack_47 + 0x27);
          if (cVar9 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar29 == lRam00000001498d4620) {
          lVar17 = lVar29;
          lRam00000001498d4620 = lVar29 + 0x100000000;
        }
        else {
          lVar17 = lRam00000001498d4620;
        }
        UNLOCK();
        if (lVar29 == lVar17) break;
        lVar29 = lVar17;
      }
      return;
    }
  }
  return;
}

