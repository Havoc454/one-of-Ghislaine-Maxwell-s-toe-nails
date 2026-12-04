/* 1431b2750 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1431b2750(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  longlong *plVar9;
  code *pcVar10;
  undefined1 auVar11 [16];
  ushort uVar12;
  undefined1 uVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  int *piVar23;
  byte bVar25;
  byte bVar24;
  longlong lVar26;
  longlong lVar27;
  longlong lVar28;
  longlong *plVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  longlong lVar33;
  longlong lVar34;
  longlong lVar35;
  longlong lVar36;
  ulonglong uVar37;
  undefined4 *puVar38;
  uint uVar39;
  uint uVar40;
  ulonglong uVar41;
  longlong *plVar42;
  undefined2 *puVar43;
  longlong unaff_GS_OFFSET;
  undefined1 auVar44 [16];
  ulonglong unaff_XMM6_Qa;
  undefined1 auVar45 [64];
  longlong unaff_XMM7_Qa;
  longlong unaff_XMM7_Qb;
  undefined1 auVar46 [64];
  undefined8 uStack_58;
  undefined8 uStack_50;
  longlong lStack_48;
  
  lVar6 = lRam0000000148009878;
  uVar30 = *(uint *)(param_2 + 0x20);
  auVar45 = ZEXT1664(CONCAT412(0x80808080,CONCAT48(0x80808080,0x8080808080808080)));
  auVar46 = ZEXT864(0);
  uStack_58 = unaff_XMM7_Qa;
  uStack_50 = unaff_XMM7_Qb;
code_r0x000144d9a2ad:
  lVar15 = lRam0000000148009888;
  uVar21 = 0;
  uVar31 = 0;
  if (uRam0000000148009880 != 0) {
    uVar21 = *(uint *)(lVar6 + (ulonglong)uVar30 * 4);
    bVar25 = (byte)uVar21;
    bVar24 = bVar25 & 0x7f;
    uVar20 = uVar21 >> 7;
    auVar44._0_8_ =
         CONCAT17(bVar25,CONCAT16(bVar25,CONCAT15(bVar25,CONCAT14(bVar25,CONCAT13(bVar25,CONCAT12(
                                                  bVar25,CONCAT11(bVar25,bVar25))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar44[8] = bVar24;
    auVar44[9] = bVar24;
    auVar44[10] = bVar24;
    auVar44[0xb] = bVar24;
    auVar44[0xc] = bVar24;
    auVar44[0xd] = bVar24;
    auVar44[0xe] = bVar24;
    auVar44[0xf] = bVar24;
    while( true ) {
      uVar20 = uVar20 & uRam0000000148009880 - 1;
      auVar8 = *(undefined1 (*) [16])(lRam0000000148009888 + (ulonglong)uVar20 * 0x1090);
      lVar16 = lRam0000000148009888 + (ulonglong)uVar20 * 0x1090;
      auVar11 = vpcmpeqb_avx(auVar8,auVar44);
      uVar12 = (ushort)(SUB161(auVar11 >> 7,0) & 1) | (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar11[0xf] >> 7) << 0xf;
      uVar31 = (uint)uVar12;
      if (uVar12 != 0) {
        do {
          uVar40 = 0;
          for (uVar39 = uVar31; (uVar39 & 1) == 0; uVar39 = uVar39 >> 1 | 0x80000000) {
            uVar40 = uVar40 + 1;
          }
          if (*(uint *)(lVar16 + 0x10 + (ulonglong)(uVar40 << 8) + (ulonglong)uVar40 * 8) == uVar21)
          {
            uVar30 = uRam0000000148009880 * 0x10;
            uVar40 = uVar40 | uVar20 << 4;
            if (uVar40 != uVar30) goto code_r0x000144d9be48;
            goto code_r0x000144d9bdf5;
          }
          uVar31 = uVar31 - 1 & uVar31;
        } while (uVar31 != 0);
      }
      auVar8 = vpsignb_avx(auVar8,auVar8);
      uVar12 = (ushort)(SUB161(auVar8 >> 7,0) & 1) | (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar8[0xf] >> 7) << 0xf;
      if (uVar12 != 0) break;
      uVar20 = uVar20 + 1;
    }
    uVar21 = uRam0000000148009880;
    uVar31 = uRam0000000148009884;
    if (uRam0000000148009884 != (uRam0000000148009880 * 0x570) / 100) goto code_r0x000144d9be74;
  }
  uVar37 = (ulonglong)(uVar31 * 2);
  if (uVar31 * 2 < 0x11) {
    uVar37 = 0x10;
  }
  uVar37 = (uVar37 * 100 + 0x56) / 0x57 - 1;
  uVar37 = uVar37 >> 1 | uVar37;
  uVar37 = uVar37 >> 2 | uVar37;
  uVar37 = uVar37 >> 4 | uVar37;
  uVar37 = uVar37 >> 8 | uVar37;
  uVar37 = (uVar37 >> 0x10 | uVar37) + 1 >> 4;
  lVar35 = uVar37 * 0x1090;
  lVar16 = AllocateGameMemoryAligned(0x10,lVar35);
  lVar22 = 0;
  uRam0000000148009880 = (uint)uVar37;
  lRam0000000148009888 = lVar16;
  do {
    *(undefined1 (*) [16])(lVar16 + lVar22) = auVar45._0_16_;
    lVar22 = lVar22 + 0x1090;
  } while (lVar35 != lVar22);
  if ((ulonglong)uVar21 != 0) {
    lVar16 = lVar15;
    do {
      lVar22 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar16 + lVar22))) {
          uVar31 = *(uint *)(lVar16 + 0x10 + lVar22 * 0x108);
          uVar37 = (ulonglong)(uVar31 >> 7 & uRam0000000148009880 - 1);
          lVar35 = uVar37 * 0x1090;
          auVar44 = vpsignb_avx(*(undefined1 (*) [16])(lRam0000000148009888 + lVar35),
                                *(undefined1 (*) [16])(lRam0000000148009888 + lVar35));
          uVar12 = (ushort)(SUB161(auVar44 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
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
          while (uVar12 == 0) {
            uVar37 = (ulonglong)((int)uVar37 + 1U & uRam0000000148009880 - 1);
            lVar35 = uVar37 * 0x1090;
            auVar44 = vpsignb_avx(*(undefined1 (*) [16])(lRam0000000148009888 + lVar35),
                                  *(undefined1 (*) [16])(lRam0000000148009888 + lVar35));
            uVar12 = (ushort)(SUB161(auVar44 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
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
          }
          lVar35 = lRam0000000148009888 + lVar35;
          uVar20 = 0;
          for (uVar40 = (uint)uVar12; (uVar40 & 1) == 0; uVar40 = uVar40 >> 1 | 0x80000000) {
            uVar20 = uVar20 + 1;
          }
          puVar38 = (undefined4 *)(lVar22 * 0x108 + lVar16 + 0x10);
          *(byte *)(lVar35 + (ulonglong)uVar20) = (byte)uVar31 & 0x7f;
          uVar37 = (ulonglong)(uVar20 << 8 | uVar20 * 8);
          lVar34 = lVar35 + 0x10 + uVar37;
          *(undefined4 *)(lVar35 + 0x10 + uVar37) = *puVar38;
          *(undefined1 (*) [16])(lVar35 + 0x18 + uVar37) = auVar46._0_16_;
          uVar31 = puVar38[3];
          if ((puVar38[2] & 0xfffffff) == 0 && (ulonglong)uVar31 != 0) {
            uVar41 = 1;
            if (0xd < uVar31) {
              uVar41 = ((ulonglong)uVar31 * 100 + 0x56) / 0x57 - 1;
              uVar41 = uVar41 >> 1 | uVar41;
              uVar41 = uVar41 >> 2 | uVar41;
              uVar41 = uVar41 >> 4 | uVar41;
              uVar41 = uVar41 >> 8 | uVar41;
              uVar41 = uVar41 >> 0x10 | uVar41;
              uVar41 = (uVar41 >> 0x20 | uVar41) + 1 >> 4;
            }
            lVar28 = (uVar41 & 0xffffffff) * 400;
            lVar17 = AllocateGameMemoryAligned(0x10,lVar28);
            *(longlong *)(lVar34 + 0x10) = lVar17;
            if (lVar17 == 0) {
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            piVar23 = (int *)(lVar35 + 0x18 + uVar37);
            *piVar23 = (int)uVar41;
            lVar35 = 0;
            do {
              *(undefined1 (*) [16])(lVar17 + lVar35) = auVar45._0_16_;
              lVar35 = lVar35 + 400;
            } while (lVar28 != lVar35);
            if ((ulonglong)(uint)puVar38[2] != 0) {
              lVar35 = *(longlong *)(puVar38 + 4);
              lVar17 = (ulonglong)(uint)puVar38[2] * 400 + lVar35;
              do {
                lVar28 = 0;
                do {
                  if (!SBORROW1('\0',*(char *)(lVar35 + lVar28))) {
                    uVar31 = *(uint *)(lVar35 + 0x10 + lVar28 * 0x18);
                    iVar14 = *piVar23;
                    puVar2 = (undefined4 *)(lVar35 + 0x10 + lVar28 * 0x18);
                    puVar5 = (undefined4 *)(lVar35 + 0x1c + lVar28 * 0x18);
                    uVar20 = iVar14 - 1U & uVar31 >> 7;
                    do {
                      auVar44 = *(undefined1 (*) [16])
                                 (*(longlong *)(lVar34 + 0x10) + (ulonglong)uVar20 * 400);
                      auVar44 = vpsignb_avx(auVar44,auVar44);
                      uVar12 = (ushort)(SUB161(auVar44 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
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
                      if (uVar12 != 0) {
                        lVar33 = *(longlong *)(lVar34 + 0x10) + (ulonglong)uVar20 * 400;
                        uVar40 = 0;
                        for (uVar39 = (uint)uVar12; (uVar39 & 1) == 0;
                            uVar39 = uVar39 >> 1 | 0x80000000) {
                          uVar40 = uVar40 + 1;
                        }
                        uVar37 = (ulonglong)uVar40;
                        lVar27 = lVar33 + 0x10 + uVar37 * 0x18;
                        *(byte *)(lVar33 + uVar37) = (byte)uVar31 & 0x7f;
                        *(undefined4 *)(lVar33 + 0x10 + uVar37 * 0x18) = *puVar2;
                        *(undefined1 (*) [16])(lVar33 + 0x18 + uVar37 * 0x18) = auVar46._0_16_;
                        uVar40 = puVar2[3];
                        if ((puVar2[2] & 0xfffffff) == 0 && (ulonglong)uVar40 != 0) {
                          uVar41 = 1;
                          if (0xd < uVar40) {
                            uVar41 = ((ulonglong)uVar40 * 100 + 0x56) / 0x57 - 1;
                            uVar41 = uVar41 >> 1 | uVar41;
                            uVar41 = uVar41 >> 2 | uVar41;
                            uVar41 = uVar41 >> 4 | uVar41;
                            uVar41 = uVar41 >> 8 | uVar41;
                            uVar41 = uVar41 >> 0x10 | uVar41;
                            uVar41 = (uVar41 >> 0x20 | uVar41) + 1 >> 4;
                          }
                          lVar18 = AllocateGameMemoryAligned(0x10);
                          *(longlong *)(lVar27 + 0x10) = lVar18;
                          if (lVar18 == 0) {
                            pcVar10 = (code *)swi(3);
                            (*pcVar10)();
                            return;
                          }
                          *(int *)(lVar33 + 0x18 + uVar37 * 0x18) = (int)uVar41;
                          lVar33 = 0;
                          do {
                            *(undefined1 (*) [16])(lVar18 + lVar33) = auVar45._0_16_;
                            lVar33 = lVar33 + 0x90;
                          } while ((uVar41 & 0xffffffff) * 0x90 != lVar33);
                          if ((ulonglong)(uint)puVar2[2] != 0) {
                            lVar33 = *(longlong *)(puVar2 + 4);
                            lVar18 = (ulonglong)(uint)puVar2[2] * 0x90 + lVar33;
                            do {
                              lVar26 = 0;
                              do {
                                if (!SBORROW1('\0',*(char *)(lVar33 + lVar26))) {
                                  uVar40 = *(uint *)(lVar33 + 0x10 + lVar26 * 8);
                                  uVar39 = uVar40 >> 7;
                                  while( true ) {
                                    uVar39 = uVar39 & *(int *)(lVar27 + 8) - 1U;
                                    lVar36 = (ulonglong)uVar39 * 0x90;
                                    auVar44 = *(undefined1 (*) [16])
                                               (*(longlong *)(lVar27 + 0x10) + lVar36);
                                    auVar44 = vpsignb_avx(auVar44,auVar44);
                                    uVar32 = (uint)(ushort)((ushort)(SUB161(auVar44 >> 7,0) & 1) |
                                                            (ushort)(SUB161(auVar44 >> 0xf,0) & 1)
                                                            << 1 | (ushort)(SUB161(auVar44 >> 0x17,0
                                                                                  ) & 1) << 2 |
                                                            (ushort)(SUB161(auVar44 >> 0x1f,0) & 1)
                                                            << 3 | (ushort)(SUB161(auVar44 >> 0x27,0
                                                                                  ) & 1) << 4 |
                                                            (ushort)(SUB161(auVar44 >> 0x2f,0) & 1)
                                                            << 5 | (ushort)(SUB161(auVar44 >> 0x37,0
                                                                                  ) & 1) << 6 |
                                                            (ushort)(SUB161(auVar44 >> 0x3f,0) & 1)
                                                            << 7 | (ushort)(SUB161(auVar44 >> 0x47,0
                                                                                  ) & 1) << 8 |
                                                            (ushort)(SUB161(auVar44 >> 0x4f,0) & 1)
                                                            << 9 | (ushort)(SUB161(auVar44 >> 0x57,0
                                                                                  ) & 1) << 10 |
                                                            (ushort)(SUB161(auVar44 >> 0x5f,0) & 1)
                                                            << 0xb | (ushort)(SUB161(auVar44 >> 0x67
                                                                                     ,0) & 1) << 0xc
                                                            | (ushort)(SUB161(auVar44 >> 0x6f,0) & 1
                                                                      ) << 0xd |
                                                            (ushort)(SUB161(auVar44 >> 0x77,0) & 1)
                                                            << 0xe | (ushort)(byte)(auVar44[0xf] >>
                                                                                   7) << 0xf);
                                    if (uVar32 != 0) break;
                                    uVar39 = uVar39 + 1;
                                  }
                                  uVar39 = 0;
                                  for (; (uVar32 & 1) == 0; uVar32 = uVar32 >> 1 | 0x80000000) {
                                    uVar39 = uVar39 + 1;
                                  }
                                  lVar36 = *(longlong *)(lVar27 + 0x10) + lVar36;
                                  *(byte *)(lVar36 + (ulonglong)uVar39) = (byte)uVar40 & 0x7f;
                                  *(undefined8 *)(lVar36 + 0x10 + (ulonglong)uVar39 * 8) =
                                       *(undefined8 *)(lVar33 + 0x10 + lVar26 * 8);
                                  *(undefined1 *)(lVar33 + lVar26) = 0x80;
                                }
                                lVar26 = lVar26 + 1;
                              } while (lVar26 != 0x10);
                              lVar33 = lVar33 + 0x90;
                            } while (lVar33 != lVar18);
                          }
                          *(undefined4 *)(lVar27 + 0xc) = *puVar5;
                          puVar19 = puVar5;
                        }
                        else {
                          *(undefined4 *)(lVar27 + 8) = puVar2[2];
                          *(uint *)(lVar27 + 0xc) = uVar40;
                          puVar2[3] = 0;
                          *(undefined8 *)(lVar27 + 0x10) = *(undefined8 *)(puVar2 + 4);
                          *(undefined8 *)(puVar2 + 4) = 0;
                          puVar19 = (undefined4 *)(lVar35 + 0x18 + lVar28 * 0x18);
                        }
                        *puVar19 = 0;
                        *(undefined1 *)(lVar35 + lVar28) = 0x80;
                        lVar33 = *(longlong *)(puVar2 + 4);
                        uVar40 = puVar2[2];
                        if ((ulonglong)uVar40 != 0) {
                          lVar27 = 0;
                          do {
                            if (!SBORROW1('\0',*(char *)(lVar33 + lVar27))) {
                              *(undefined1 *)(lVar33 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 1 + lVar27))) {
                              *(undefined1 *)(lVar33 + 1 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 2 + lVar27))) {
                              *(undefined1 *)(lVar33 + 2 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 3 + lVar27))) {
                              *(undefined1 *)(lVar33 + 3 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 4 + lVar27))) {
                              *(undefined1 *)(lVar33 + 4 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 5 + lVar27))) {
                              *(undefined1 *)(lVar33 + 5 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 6 + lVar27))) {
                              *(undefined1 *)(lVar33 + 6 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 7 + lVar27))) {
                              *(undefined1 *)(lVar33 + 7 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 8 + lVar27))) {
                              *(undefined1 *)(lVar33 + 8 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 9 + lVar27))) {
                              *(undefined1 *)(lVar33 + 9 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 10 + lVar27))) {
                              *(undefined1 *)(lVar33 + 10 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 0xb + lVar27))) {
                              *(undefined1 *)(lVar33 + 0xb + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 0xc + lVar27))) {
                              *(undefined1 *)(lVar33 + 0xc + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 0xd + lVar27))) {
                              *(undefined1 *)(lVar33 + 0xd + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 0xe + lVar27))) {
                              *(undefined1 *)(lVar33 + 0xe + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 0xf + lVar27))) {
                              *(undefined1 *)(lVar33 + 0xf + lVar27) = 0x80;
                            }
                            lVar27 = lVar27 + 0x90;
                          } while ((ulonglong)uVar40 * 0x90 != lVar27);
                          lVar33 = *(longlong *)(puVar2 + 4);
                        }
                        *puVar5 = 0;
                        if (lVar33 != 0) {
                          FreeGameMemory();
                        }
                        puVar2[2] = 0;
                        *(undefined8 *)(puVar2 + 4) = 0;
                        iVar14 = *piVar23;
                      }
                      uVar20 = uVar20 + 1 & iVar14 - 1U;
                    } while (uVar12 == 0);
                  }
                  lVar28 = lVar28 + 1;
                } while (lVar28 != 0x10);
                lVar35 = lVar35 + 400;
              } while (lVar35 != lVar17);
            }
            *(undefined4 *)(lVar34 + 0xc) = puVar38[3];
            puVar38[3] = 0;
          }
          else {
            *(undefined4 *)(lVar34 + 8) = puVar38[2];
            *(uint *)(lVar34 + 0xc) = uVar31;
            puVar38[3] = 0;
            *(undefined8 *)(lVar34 + 0x10) = *(undefined8 *)(puVar38 + 4);
            *(undefined8 *)(puVar38 + 4) = 0;
            puVar38[2] = 0;
          }
          *(undefined1 (*) [16])(lVar34 + 0x18) = auVar46._0_16_;
          uVar31 = puVar38[7];
          if ((puVar38[6] & 0xfffffff) == 0 && (ulonglong)uVar31 != 0) {
            uVar37 = 1;
            if (0xd < uVar31) {
              uVar37 = ((ulonglong)uVar31 * 100 + 0x56) / 0x57 - 1;
              uVar37 = uVar37 >> 1 | uVar37;
              uVar37 = uVar37 >> 2 | uVar37;
              uVar37 = uVar37 >> 4 | uVar37;
              uVar37 = uVar37 >> 8 | uVar37;
              uVar37 = uVar37 >> 0x10 | uVar37;
              uVar37 = (uVar37 >> 0x20 | uVar37) + 1 >> 4;
            }
            lVar17 = (uVar37 & 0xffffffff) * 400;
            lVar35 = AllocateGameMemoryAligned(0x10,lVar17);
            *(longlong *)(lVar34 + 0x20) = lVar35;
            if (lVar35 == 0) {
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            piVar23 = (int *)(lVar34 + 0x18);
            *piVar23 = (int)uVar37;
            lVar28 = 0;
            do {
              *(undefined1 (*) [16])(lVar35 + lVar28) = auVar45._0_16_;
              lVar28 = lVar28 + 400;
            } while (lVar17 != lVar28);
            if ((ulonglong)(uint)puVar38[6] != 0) {
              lVar35 = *(longlong *)(puVar38 + 8);
              lVar17 = (ulonglong)(uint)puVar38[6] * 400 + lVar35;
              do {
                lVar28 = 0;
                do {
                  if (!SBORROW1('\0',*(char *)(lVar35 + lVar28))) {
                    uVar31 = *(uint *)(lVar35 + 0x10 + lVar28 * 0x18);
                    iVar14 = *piVar23;
                    puVar2 = (undefined4 *)(lVar35 + 0x10 + lVar28 * 0x18);
                    puVar5 = (undefined4 *)(lVar35 + 0x1c + lVar28 * 0x18);
                    uVar20 = iVar14 - 1U & uVar31 >> 7;
                    do {
                      auVar44 = *(undefined1 (*) [16])
                                 (*(longlong *)(lVar34 + 0x20) + (ulonglong)uVar20 * 400);
                      auVar44 = vpsignb_avx(auVar44,auVar44);
                      uVar12 = (ushort)(SUB161(auVar44 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar44 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar44 >> 0x17,0) & 1) << 2 |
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
                      if (uVar12 != 0) {
                        lVar33 = *(longlong *)(lVar34 + 0x20) + (ulonglong)uVar20 * 400;
                        uVar40 = 0;
                        for (uVar39 = (uint)uVar12; (uVar39 & 1) == 0;
                            uVar39 = uVar39 >> 1 | 0x80000000) {
                          uVar40 = uVar40 + 1;
                        }
                        uVar37 = (ulonglong)uVar40;
                        lVar27 = lVar33 + 0x10 + uVar37 * 0x18;
                        *(byte *)(lVar33 + uVar37) = (byte)uVar31 & 0x7f;
                        *(undefined4 *)(lVar33 + 0x10 + uVar37 * 0x18) = *puVar2;
                        *(undefined1 (*) [16])(lVar33 + 0x18 + uVar37 * 0x18) = auVar46._0_16_;
                        uVar40 = puVar2[3];
                        if ((puVar2[2] & 0xfffffff) == 0 && (ulonglong)uVar40 != 0) {
                          uVar41 = 1;
                          if (0xd < uVar40) {
                            uVar41 = ((ulonglong)uVar40 * 100 + 0x56) / 0x57 - 1;
                            uVar41 = uVar41 >> 1 | uVar41;
                            uVar41 = uVar41 >> 2 | uVar41;
                            uVar41 = uVar41 >> 4 | uVar41;
                            uVar41 = uVar41 >> 8 | uVar41;
                            uVar41 = uVar41 >> 0x10 | uVar41;
                            uVar41 = (uVar41 >> 0x20 | uVar41) + 1 >> 4;
                          }
                          lVar18 = AllocateGameMemoryAligned(0x10);
                          *(longlong *)(lVar27 + 0x10) = lVar18;
                          if (lVar18 == 0) {
                            pcVar10 = (code *)swi(3);
                            (*pcVar10)();
                            return;
                          }
                          *(int *)(lVar33 + 0x18 + uVar37 * 0x18) = (int)uVar41;
                          lVar33 = 0;
                          do {
                            *(undefined1 (*) [16])(lVar18 + lVar33) = auVar45._0_16_;
                            lVar33 = lVar33 + 0x90;
                          } while ((uVar41 & 0xffffffff) * 0x90 != lVar33);
                          if ((ulonglong)(uint)puVar2[2] != 0) {
                            lVar33 = *(longlong *)(puVar2 + 4);
                            lVar18 = (ulonglong)(uint)puVar2[2] * 0x90 + lVar33;
                            do {
                              lVar26 = 0;
                              do {
                                if (!SBORROW1('\0',*(char *)(lVar33 + lVar26))) {
                                  uVar40 = *(uint *)(lVar33 + 0x10 + lVar26 * 8);
                                  uVar39 = uVar40 >> 7;
                                  while( true ) {
                                    uVar39 = uVar39 & *(int *)(lVar27 + 8) - 1U;
                                    lVar36 = (ulonglong)uVar39 * 0x90;
                                    auVar44 = *(undefined1 (*) [16])
                                               (*(longlong *)(lVar27 + 0x10) + lVar36);
                                    auVar44 = vpsignb_avx(auVar44,auVar44);
                                    uVar32 = (uint)(ushort)((ushort)(SUB161(auVar44 >> 7,0) & 1) |
                                                            (ushort)(SUB161(auVar44 >> 0xf,0) & 1)
                                                            << 1 | (ushort)(SUB161(auVar44 >> 0x17,0
                                                                                  ) & 1) << 2 |
                                                            (ushort)(SUB161(auVar44 >> 0x1f,0) & 1)
                                                            << 3 | (ushort)(SUB161(auVar44 >> 0x27,0
                                                                                  ) & 1) << 4 |
                                                            (ushort)(SUB161(auVar44 >> 0x2f,0) & 1)
                                                            << 5 | (ushort)(SUB161(auVar44 >> 0x37,0
                                                                                  ) & 1) << 6 |
                                                            (ushort)(SUB161(auVar44 >> 0x3f,0) & 1)
                                                            << 7 | (ushort)(SUB161(auVar44 >> 0x47,0
                                                                                  ) & 1) << 8 |
                                                            (ushort)(SUB161(auVar44 >> 0x4f,0) & 1)
                                                            << 9 | (ushort)(SUB161(auVar44 >> 0x57,0
                                                                                  ) & 1) << 10 |
                                                            (ushort)(SUB161(auVar44 >> 0x5f,0) & 1)
                                                            << 0xb | (ushort)(SUB161(auVar44 >> 0x67
                                                                                     ,0) & 1) << 0xc
                                                            | (ushort)(SUB161(auVar44 >> 0x6f,0) & 1
                                                                      ) << 0xd |
                                                            (ushort)(SUB161(auVar44 >> 0x77,0) & 1)
                                                            << 0xe | (ushort)(byte)(auVar44[0xf] >>
                                                                                   7) << 0xf);
                                    if (uVar32 != 0) break;
                                    uVar39 = uVar39 + 1;
                                  }
                                  uVar39 = 0;
                                  for (; (uVar32 & 1) == 0; uVar32 = uVar32 >> 1 | 0x80000000) {
                                    uVar39 = uVar39 + 1;
                                  }
                                  lVar36 = *(longlong *)(lVar27 + 0x10) + lVar36;
                                  *(byte *)(lVar36 + (ulonglong)uVar39) = (byte)uVar40 & 0x7f;
                                  *(undefined8 *)(lVar36 + 0x10 + (ulonglong)uVar39 * 8) =
                                       *(undefined8 *)(lVar33 + 0x10 + lVar26 * 8);
                                  *(undefined1 *)(lVar33 + lVar26) = 0x80;
                                }
                                lVar26 = lVar26 + 1;
                              } while (lVar26 != 0x10);
                              lVar33 = lVar33 + 0x90;
                            } while (lVar33 != lVar18);
                          }
                          *(undefined4 *)(lVar27 + 0xc) = *puVar5;
                          puVar19 = puVar5;
                        }
                        else {
                          *(undefined4 *)(lVar27 + 8) = puVar2[2];
                          *(uint *)(lVar27 + 0xc) = uVar40;
                          puVar2[3] = 0;
                          *(undefined8 *)(lVar27 + 0x10) = *(undefined8 *)(puVar2 + 4);
                          *(undefined8 *)(puVar2 + 4) = 0;
                          puVar19 = (undefined4 *)(lVar35 + 0x18 + lVar28 * 0x18);
                        }
                        *puVar19 = 0;
                        *(undefined1 *)(lVar35 + lVar28) = 0x80;
                        lVar33 = *(longlong *)(puVar2 + 4);
                        uVar40 = puVar2[2];
                        if ((ulonglong)uVar40 != 0) {
                          lVar27 = 0;
                          do {
                            if (!SBORROW1('\0',*(char *)(lVar33 + lVar27))) {
                              *(undefined1 *)(lVar33 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 1 + lVar27))) {
                              *(undefined1 *)(lVar33 + 1 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 2 + lVar27))) {
                              *(undefined1 *)(lVar33 + 2 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 3 + lVar27))) {
                              *(undefined1 *)(lVar33 + 3 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 4 + lVar27))) {
                              *(undefined1 *)(lVar33 + 4 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 5 + lVar27))) {
                              *(undefined1 *)(lVar33 + 5 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 6 + lVar27))) {
                              *(undefined1 *)(lVar33 + 6 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 7 + lVar27))) {
                              *(undefined1 *)(lVar33 + 7 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 8 + lVar27))) {
                              *(undefined1 *)(lVar33 + 8 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 9 + lVar27))) {
                              *(undefined1 *)(lVar33 + 9 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 10 + lVar27))) {
                              *(undefined1 *)(lVar33 + 10 + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 0xb + lVar27))) {
                              *(undefined1 *)(lVar33 + 0xb + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 0xc + lVar27))) {
                              *(undefined1 *)(lVar33 + 0xc + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 0xd + lVar27))) {
                              *(undefined1 *)(lVar33 + 0xd + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 0xe + lVar27))) {
                              *(undefined1 *)(lVar33 + 0xe + lVar27) = 0x80;
                            }
                            if (!SBORROW1('\0',*(char *)(lVar33 + 0xf + lVar27))) {
                              *(undefined1 *)(lVar33 + 0xf + lVar27) = 0x80;
                            }
                            lVar27 = lVar27 + 0x90;
                          } while ((ulonglong)uVar40 * 0x90 != lVar27);
                          lVar33 = *(longlong *)(puVar2 + 4);
                        }
                        *puVar5 = 0;
                        if (lVar33 != 0) {
                          FreeGameMemory();
                        }
                        puVar2[2] = 0;
                        *(undefined8 *)(puVar2 + 4) = 0;
                        iVar14 = *piVar23;
                      }
                      uVar20 = uVar20 + 1 & iVar14 - 1U;
                    } while (uVar12 == 0);
                  }
                  lVar28 = lVar28 + 1;
                } while (lVar28 != 0x10);
                lVar35 = lVar35 + 400;
              } while (lVar35 != lVar17);
            }
            *(undefined4 *)(lVar34 + 0x1c) = puVar38[7];
            puVar38[7] = 0;
          }
          else {
            *(undefined4 *)(lVar34 + 0x18) = puVar38[6];
            *(uint *)(lVar34 + 0x1c) = uVar31;
            puVar38[7] = 0;
            *(undefined8 *)(lVar34 + 0x20) = *(undefined8 *)(puVar38 + 8);
            *(undefined8 *)(puVar38 + 8) = 0;
            puVar38[6] = 0;
          }
          lVar35 = 0;
          do {
            *(undefined1 (*) [16])(lVar34 + 0x28 + lVar35 * 0x10) = auVar46._0_16_;
            puVar3 = (uint *)(lVar34 + 0x28 + lVar35 * 0x10);
            puVar2 = puVar38 + lVar35 * 4 + 10;
            uVar31 = puVar38[lVar35 * 4 + 0xb];
            if ((puVar38[lVar35 * 4 + 10] & 0xfffffff) == 0 && (ulonglong)uVar31 != 0) {
              if (uVar31 < 0xe) {
                uVar37 = 1;
              }
              else {
                uVar37 = ((ulonglong)uVar31 * 100 + 0x56) / 0x57 - 1;
                uVar37 = uVar37 >> 1 | uVar37;
                uVar37 = uVar37 >> 2 | uVar37;
                uVar37 = uVar37 >> 4 | uVar37;
                uVar37 = uVar37 >> 8 | uVar37;
                uVar37 = uVar37 >> 0x10 | uVar37;
                uVar37 = (uVar37 >> 0x20 | uVar37) + 1 >> 4;
              }
              lVar17 = AllocateGameMemoryAligned(0x10,uVar37 * 400);
              *(longlong *)(puVar3 + 2) = lVar17;
              if (lVar17 == 0) {
                pcVar10 = (code *)swi(3);
                (*pcVar10)();
                return;
              }
              lVar28 = 0;
              *puVar3 = (uint)uVar37;
              do {
                puVar4 = (undefined1 *)(lVar17 + lVar28);
                *puVar4 = 0x80;
                puVar4[1] = 0x80;
                puVar4[2] = 0x80;
                puVar4[3] = 0x80;
                puVar4[4] = 0x80;
                puVar4[5] = 0x80;
                puVar4[6] = 0x80;
                puVar4[7] = 0x80;
                puVar4[8] = 0x80;
                puVar4[9] = 0x80;
                puVar4[10] = 0x80;
                puVar4[0xb] = 0x80;
                puVar4[0xc] = 0x80;
                puVar4[0xd] = 0x80;
                puVar4[0xe] = 0x80;
                puVar4[0xf] = 0x80;
                lVar28 = lVar28 + 400;
              } while (uVar37 * 400 != lVar28);
              FUN_140003fc0(puVar3,puVar2);
            }
            else {
              *puVar3 = puVar38[lVar35 * 4 + 10];
              puVar3[1] = uVar31;
              puVar2[1] = 0;
              *(undefined8 *)(puVar3 + 2) = *(undefined8 *)(puVar2 + 2);
              *(undefined8 *)(puVar2 + 2) = 0;
              *puVar2 = 0;
            }
            lVar35 = lVar35 + 1;
          } while (lVar35 != 4);
          FUN_140003910(lVar34 + 0x68,puVar38 + 0x1a);
          FUN_140003940(lVar34 + 0x90,puVar38 + 0x24);
          FUN_140003910(lVar34 + 0xb8,puVar38 + 0x2e);
          FUN_140003940(lVar34 + 0xe0);
          *(undefined1 *)(lVar16 + lVar22) = 0x80;
          FUN_1400039c0(puVar38 + 0x38);
          lVar35 = *(longlong *)(puVar38 + 0x3e);
          if ((ulonglong)(uint)puVar38[0x3d] != 0) {
            lVar34 = (ulonglong)(uint)puVar38[0x3d] << 4;
            do {
              JumpTo_140003c80_140003c00(lVar35);
              lVar35 = lVar35 + 0x10;
              lVar34 = lVar34 + -0x10;
            } while (lVar34 != 0);
            lVar35 = *(longlong *)(puVar38 + 0x3e);
          }
          puVar38[0x3d] = 0;
          if (lVar35 != 0) {
            FreeGameMemory();
          }
          puVar38[0x3c] = 0;
          *(undefined8 *)(puVar38 + 0x3e) = 0;
          puVar38[0x39] = 0;
          if (*(longlong *)(puVar38 + 0x3a) != 0) {
            FreeGameMemory();
          }
          puVar38[0x38] = 0;
          *(undefined8 *)(puVar38 + 0x3a) = 0;
          FUN_140003970(puVar38 + 0x2e);
          lVar35 = *(longlong *)(puVar38 + 0x34);
          if ((ulonglong)(uint)puVar38[0x33] != 0) {
            lVar34 = (ulonglong)(uint)puVar38[0x33] << 4;
            do {
              JumpTo_144d9c190_144d9c180(lVar35);
              lVar35 = lVar35 + 0x10;
              lVar34 = lVar34 + -0x10;
            } while (lVar34 != 0);
            lVar35 = *(longlong *)(puVar38 + 0x34);
          }
          puVar38[0x33] = 0;
          if (lVar35 != 0) {
            FreeGameMemory();
          }
          puVar38[0x32] = 0;
          *(undefined8 *)(puVar38 + 0x34) = 0;
          puVar38[0x2f] = 0;
          if (*(longlong *)(puVar38 + 0x30) != 0) {
            FreeGameMemory();
          }
          puVar38[0x2e] = 0;
          *(undefined8 *)(puVar38 + 0x30) = 0;
          FUN_1400039c0(puVar38 + 0x24);
          lVar35 = *(longlong *)(puVar38 + 0x2a);
          if ((ulonglong)(uint)puVar38[0x29] != 0) {
            lVar34 = (ulonglong)(uint)puVar38[0x29] << 4;
            do {
              JumpTo_140003c80_140003c00(lVar35);
              lVar35 = lVar35 + 0x10;
              lVar34 = lVar34 + -0x10;
            } while (lVar34 != 0);
            lVar35 = *(longlong *)(puVar38 + 0x2a);
          }
          puVar38[0x29] = 0;
          if (lVar35 != 0) {
            FreeGameMemory();
          }
          puVar38[0x28] = 0;
          *(undefined8 *)(puVar38 + 0x2a) = 0;
          puVar38[0x25] = 0;
          if (*(longlong *)(puVar38 + 0x26) != 0) {
            FreeGameMemory();
          }
          puVar38[0x24] = 0;
          *(undefined8 *)(puVar38 + 0x26) = 0;
          FUN_140003970(puVar38 + 0x1a);
          lVar35 = *(longlong *)(puVar38 + 0x20);
          if ((ulonglong)(uint)puVar38[0x1f] != 0) {
            lVar34 = (ulonglong)(uint)puVar38[0x1f] << 4;
            do {
              JumpTo_144d9c190_144d9c180(lVar35);
              lVar35 = lVar35 + 0x10;
              lVar34 = lVar34 + -0x10;
            } while (lVar34 != 0);
            lVar35 = *(longlong *)(puVar38 + 0x20);
          }
          puVar38[0x1f] = 0;
          if (lVar35 != 0) {
            FreeGameMemory();
          }
          puVar38[0x1e] = 0;
          *(undefined8 *)(puVar38 + 0x20) = 0;
          puVar38[0x1b] = 0;
          if (*(longlong *)(puVar38 + 0x1c) != 0) {
            FreeGameMemory();
          }
          puVar38[0x1a] = 0;
          *(undefined8 *)(puVar38 + 0x1c) = 0;
          lVar35 = *(longlong *)(puVar38 + 0x18);
          if ((ulonglong)(uint)puVar38[0x16] != 0) {
            plVar29 = (longlong *)(lVar35 + 0x20);
            lVar34 = (ulonglong)(uint)puVar38[0x16] * 400 + lVar35;
            do {
              lVar17 = 0;
              plVar42 = plVar29;
              do {
                if (!SBORROW1('\0',*(char *)(lVar35 + lVar17))) {
                  *(undefined1 *)(lVar35 + lVar17) = 0x80;
                  plVar9 = (longlong *)*plVar42;
                  if (plVar9 != (longlong *)0x0) {
                    LOCK();
                    plVar1 = plVar9 + 1;
                    *(int *)plVar1 = (int)*plVar1 + -1;
                    UNLOCK();
                    if ((int)*plVar1 == 0) {
                      (**(code **)(*plVar9 + 8))(plVar9);
                      LOCK();
                      piVar23 = (int *)((longlong)plVar9 + 0xc);
                      *piVar23 = *piVar23 + -1;
                      UNLOCK();
                      if (*piVar23 == 0) {
                        (**(code **)(*plVar9 + 0x10))(plVar9);
                      }
                    }
                  }
                }
                lVar17 = lVar17 + 1;
                plVar42 = plVar42 + 3;
              } while (lVar17 != 0x10);
              lVar35 = lVar35 + 400;
              plVar29 = plVar29 + 0x32;
            } while (lVar35 != lVar34);
            lVar35 = *(longlong *)(puVar38 + 0x18);
          }
          puVar38[0x17] = 0;
          if (lVar35 != 0) {
            FreeGameMemory();
          }
          puVar38[0x16] = 0;
          *(undefined8 *)(puVar38 + 0x18) = 0;
          lVar35 = *(longlong *)(puVar38 + 0x14);
          if ((ulonglong)(uint)puVar38[0x12] != 0) {
            plVar29 = (longlong *)(lVar35 + 0x20);
            lVar34 = (ulonglong)(uint)puVar38[0x12] * 400 + lVar35;
            do {
              lVar17 = 0;
              plVar42 = plVar29;
              do {
                if (!SBORROW1('\0',*(char *)(lVar35 + lVar17))) {
                  *(undefined1 *)(lVar35 + lVar17) = 0x80;
                  plVar9 = (longlong *)*plVar42;
                  if (plVar9 != (longlong *)0x0) {
                    LOCK();
                    plVar1 = plVar9 + 1;
                    *(int *)plVar1 = (int)*plVar1 + -1;
                    UNLOCK();
                    if ((int)*plVar1 == 0) {
                      (**(code **)(*plVar9 + 8))(plVar9);
                      LOCK();
                      piVar23 = (int *)((longlong)plVar9 + 0xc);
                      *piVar23 = *piVar23 + -1;
                      UNLOCK();
                      if (*piVar23 == 0) {
                        (**(code **)(*plVar9 + 0x10))(plVar9);
                      }
                    }
                  }
                }
                lVar17 = lVar17 + 1;
                plVar42 = plVar42 + 3;
              } while (lVar17 != 0x10);
              lVar35 = lVar35 + 400;
              plVar29 = plVar29 + 0x32;
            } while (lVar35 != lVar34);
            lVar35 = *(longlong *)(puVar38 + 0x14);
          }
          puVar38[0x13] = 0;
          if (lVar35 != 0) {
            FreeGameMemory();
          }
          puVar38[0x12] = 0;
          *(undefined8 *)(puVar38 + 0x14) = 0;
          lVar35 = *(longlong *)(puVar38 + 0x10);
          if ((ulonglong)(uint)puVar38[0xe] != 0) {
            plVar29 = (longlong *)(lVar35 + 0x20);
            lVar34 = (ulonglong)(uint)puVar38[0xe] * 400 + lVar35;
            do {
              lVar17 = 0;
              plVar42 = plVar29;
              do {
                if (!SBORROW1('\0',*(char *)(lVar35 + lVar17))) {
                  *(undefined1 *)(lVar35 + lVar17) = 0x80;
                  plVar9 = (longlong *)*plVar42;
                  if (plVar9 != (longlong *)0x0) {
                    LOCK();
                    plVar1 = plVar9 + 1;
                    *(int *)plVar1 = (int)*plVar1 + -1;
                    UNLOCK();
                    if ((int)*plVar1 == 0) {
                      (**(code **)(*plVar9 + 8))(plVar9);
                      LOCK();
                      piVar23 = (int *)((longlong)plVar9 + 0xc);
                      *piVar23 = *piVar23 + -1;
                      UNLOCK();
                      if (*piVar23 == 0) {
                        (**(code **)(*plVar9 + 0x10))(plVar9);
                      }
                    }
                  }
                }
                lVar17 = lVar17 + 1;
                plVar42 = plVar42 + 3;
              } while (lVar17 != 0x10);
              lVar35 = lVar35 + 400;
              plVar29 = plVar29 + 0x32;
            } while (lVar35 != lVar34);
            lVar35 = *(longlong *)(puVar38 + 0x10);
          }
          puVar38[0xf] = 0;
          if (lVar35 != 0) {
            FreeGameMemory();
          }
          puVar38[0xe] = 0;
          *(undefined8 *)(puVar38 + 0x10) = 0;
          lVar35 = *(longlong *)(puVar38 + 0xc);
          if ((ulonglong)(uint)puVar38[10] != 0) {
            plVar29 = (longlong *)(lVar35 + 0x20);
            lVar34 = (ulonglong)(uint)puVar38[10] * 400 + lVar35;
            do {
              lVar17 = 0;
              plVar42 = plVar29;
              do {
                if (!SBORROW1('\0',*(char *)(lVar35 + lVar17))) {
                  *(undefined1 *)(lVar35 + lVar17) = 0x80;
                  plVar9 = (longlong *)*plVar42;
                  if (plVar9 != (longlong *)0x0) {
                    LOCK();
                    plVar1 = plVar9 + 1;
                    *(int *)plVar1 = (int)*plVar1 + -1;
                    UNLOCK();
                    if ((int)*plVar1 == 0) {
                      (**(code **)(*plVar9 + 8))(plVar9);
                      LOCK();
                      piVar23 = (int *)((longlong)plVar9 + 0xc);
                      *piVar23 = *piVar23 + -1;
                      UNLOCK();
                      if (*piVar23 == 0) {
                        (**(code **)(*plVar9 + 0x10))(plVar9);
                      }
                    }
                  }
                }
                lVar17 = lVar17 + 1;
                plVar42 = plVar42 + 3;
              } while (lVar17 != 0x10);
              lVar35 = lVar35 + 400;
              plVar29 = plVar29 + 0x32;
            } while (lVar35 != lVar34);
            lVar35 = *(longlong *)(puVar38 + 0xc);
          }
          puVar38[0xb] = 0;
          if (lVar35 != 0) {
            FreeGameMemory();
          }
          puVar38[10] = 0;
          *(undefined8 *)(puVar38 + 0xc) = 0;
          lVar35 = *(longlong *)(puVar38 + 8);
          if ((ulonglong)(uint)puVar38[6] != 0) {
            lVar34 = (ulonglong)(uint)puVar38[6] * 400 + lVar35;
            do {
              lVar17 = 0;
              do {
                if (!SBORROW1('\0',*(char *)(lVar35 + lVar17))) {
                  *(undefined1 *)(lVar35 + lVar17) = 0x80;
                  lVar28 = lVar35 + 0x10 + lVar17 * 0x18;
                  lVar33 = *(longlong *)(lVar35 + 0x20 + lVar17 * 0x18);
                  uVar37 = (ulonglong)*(uint *)(lVar35 + 0x18 + lVar17 * 0x18);
                  if (uVar37 != 0) {
                    lVar27 = 0;
                    do {
                      if (!SBORROW1('\0',*(char *)(lVar33 + lVar27))) {
                        *(undefined1 *)(lVar33 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 1 + lVar27))) {
                        *(undefined1 *)(lVar33 + 1 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 2 + lVar27))) {
                        *(undefined1 *)(lVar33 + 2 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 3 + lVar27))) {
                        *(undefined1 *)(lVar33 + 3 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 4 + lVar27))) {
                        *(undefined1 *)(lVar33 + 4 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 5 + lVar27))) {
                        *(undefined1 *)(lVar33 + 5 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 6 + lVar27))) {
                        *(undefined1 *)(lVar33 + 6 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 7 + lVar27))) {
                        *(undefined1 *)(lVar33 + 7 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 8 + lVar27))) {
                        *(undefined1 *)(lVar33 + 8 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 9 + lVar27))) {
                        *(undefined1 *)(lVar33 + 9 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 10 + lVar27))) {
                        *(undefined1 *)(lVar33 + 10 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 0xb + lVar27))) {
                        *(undefined1 *)(lVar33 + 0xb + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 0xc + lVar27))) {
                        *(undefined1 *)(lVar33 + 0xc + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 0xd + lVar27))) {
                        *(undefined1 *)(lVar33 + 0xd + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 0xe + lVar27))) {
                        *(undefined1 *)(lVar33 + 0xe + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 0xf + lVar27))) {
                        *(undefined1 *)(lVar33 + 0xf + lVar27) = 0x80;
                      }
                      lVar27 = lVar27 + 0x90;
                    } while (uVar37 * 0x90 != lVar27);
                    lVar33 = *(longlong *)(lVar28 + 0x10);
                  }
                  *(undefined4 *)(lVar28 + 0xc) = 0;
                  if (lVar33 != 0) {
                    FreeGameMemory();
                  }
                  *(undefined4 *)(lVar28 + 8) = 0;
                  *(undefined8 *)(lVar28 + 0x10) = 0;
                }
                lVar17 = lVar17 + 1;
              } while (lVar17 != 0x10);
              lVar35 = lVar35 + 400;
            } while (lVar35 != lVar34);
            lVar35 = *(longlong *)(puVar38 + 8);
          }
          puVar38[7] = 0;
          if (lVar35 != 0) {
            FreeGameMemory(lVar35);
          }
          puVar38[6] = 0;
          *(undefined8 *)(puVar38 + 8) = 0;
          lVar35 = *(longlong *)(puVar38 + 4);
          if ((ulonglong)(uint)puVar38[2] != 0) {
            lVar34 = (ulonglong)(uint)puVar38[2] * 400 + lVar35;
            do {
              lVar17 = 0;
              do {
                if (!SBORROW1('\0',*(char *)(lVar35 + lVar17))) {
                  *(undefined1 *)(lVar35 + lVar17) = 0x80;
                  lVar28 = lVar35 + 0x10 + lVar17 * 0x18;
                  lVar33 = *(longlong *)(lVar35 + 0x20 + lVar17 * 0x18);
                  uVar37 = (ulonglong)*(uint *)(lVar35 + 0x18 + lVar17 * 0x18);
                  if (uVar37 != 0) {
                    lVar27 = 0;
                    do {
                      if (!SBORROW1('\0',*(char *)(lVar33 + lVar27))) {
                        *(undefined1 *)(lVar33 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 1 + lVar27))) {
                        *(undefined1 *)(lVar33 + 1 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 2 + lVar27))) {
                        *(undefined1 *)(lVar33 + 2 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 3 + lVar27))) {
                        *(undefined1 *)(lVar33 + 3 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 4 + lVar27))) {
                        *(undefined1 *)(lVar33 + 4 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 5 + lVar27))) {
                        *(undefined1 *)(lVar33 + 5 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 6 + lVar27))) {
                        *(undefined1 *)(lVar33 + 6 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 7 + lVar27))) {
                        *(undefined1 *)(lVar33 + 7 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 8 + lVar27))) {
                        *(undefined1 *)(lVar33 + 8 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 9 + lVar27))) {
                        *(undefined1 *)(lVar33 + 9 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 10 + lVar27))) {
                        *(undefined1 *)(lVar33 + 10 + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 0xb + lVar27))) {
                        *(undefined1 *)(lVar33 + 0xb + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 0xc + lVar27))) {
                        *(undefined1 *)(lVar33 + 0xc + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 0xd + lVar27))) {
                        *(undefined1 *)(lVar33 + 0xd + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 0xe + lVar27))) {
                        *(undefined1 *)(lVar33 + 0xe + lVar27) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar33 + 0xf + lVar27))) {
                        *(undefined1 *)(lVar33 + 0xf + lVar27) = 0x80;
                      }
                      lVar27 = lVar27 + 0x90;
                    } while (uVar37 * 0x90 != lVar27);
                    lVar33 = *(longlong *)(lVar28 + 0x10);
                  }
                  *(undefined4 *)(lVar28 + 0xc) = 0;
                  if (lVar33 != 0) {
                    FreeGameMemory();
                  }
                  *(undefined4 *)(lVar28 + 8) = 0;
                  *(undefined8 *)(lVar28 + 0x10) = 0;
                }
                lVar17 = lVar17 + 1;
              } while (lVar17 != 0x10);
              lVar35 = lVar35 + 400;
            } while (lVar35 != lVar34);
            lVar35 = *(longlong *)(puVar38 + 4);
          }
          puVar38[3] = 0;
          if (lVar35 != 0) {
            FreeGameMemory(lVar35);
          }
          puVar38[2] = 0;
          *(undefined8 *)(puVar38 + 4) = 0;
        }
        lVar22 = lVar22 + 1;
      } while (lVar22 != 0x10);
      lVar16 = lVar16 + 0x1090;
    } while (lVar16 != (ulonglong)uVar21 * 0x1090 + lVar15);
  }
  if (lVar15 != 0) {
    FreeGameMemory();
  }
  goto code_r0x000144d9a2ad;
  while (uVar40 = uVar40 + 1, uVar30 != uVar40) {
code_r0x000144d9be48:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar40 & 0xf) +
                                (ulonglong)(uVar40 >> 4) * 0x1090 + lRam0000000148009888))) {
      uVar30 = uVar40;
      break;
    }
  }
code_r0x000144d9bdf5:
  uVar21 = uVar30 & 0xf;
  uVar37 = (ulonglong)(uVar30 >> 4);
  goto code_r0x000144d9bdfd;
code_r0x000144d9be74:
  uVar31 = 0;
  for (uVar21 = (uint)uVar12; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
    uVar31 = uVar31 + 1;
  }
  *(byte *)(lVar16 + (ulonglong)uVar31) = bVar24;
  lVar15 = lRam0000000148009888;
  uRam0000000148009884 = uRam0000000148009884 + 1;
  uVar31 = uVar20 << 4 | uVar31;
  uVar21 = uRam0000000148009880 * 0x10;
  if (uVar31 != uVar21) {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar31 & 0xf) +
                                  (ulonglong)(uVar31 >> 4) * 0x1090 + lRam0000000148009888)))
      goto code_r0x000144d9bea3;
      uVar31 = uVar31 + 1;
    } while (uVar21 != uVar31);
    uVar31 = uVar21;
  }
code_r0x000144d9bea3:
  uVar21 = uVar31 & 0xf;
  uVar37 = (ulonglong)(uVar31 >> 4);
  uVar41 = (ulonglong)(uVar21 * 0x108);
  lVar16 = uVar37 * 0x1090 + lRam0000000148009888;
  *(undefined4 *)(uVar41 + 0x10 + lVar16) = *(undefined4 *)(lVar6 + (ulonglong)uVar30 * 4);
  puVar7 = (undefined8 *)(uVar41 + 0x18 + lVar16);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  puVar7 = (undefined8 *)(uVar41 + 0x38 + lVar16);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  puVar7 = (undefined8 *)(uVar41 + 0x58 + lVar16);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  puVar7 = (undefined8 *)(uVar41 + 0x78 + lVar16);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  *(undefined4 *)(uVar41 + 0x98 + lVar16) = 3;
  *(undefined1 *)(uVar41 + 0x9c + lVar16) = 0;
  puVar7 = (undefined8 *)(uVar41 + 0xa0 + lVar16);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  *(undefined4 *)(uVar41 + 0xc0 + lVar16) = 3;
  *(undefined1 *)(uVar41 + 0xc4 + lVar16) = 0;
  puVar7 = (undefined8 *)(uVar41 + 200 + lVar16);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  *(undefined4 *)(uVar41 + 0xe8 + lVar16) = 3;
  *(undefined1 *)(uVar41 + 0xec + lVar16) = 0;
  puVar7 = (undefined8 *)(uVar41 + 0xf0 + lVar16);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[3] = 0;
  *(undefined4 *)(uVar41 + 0x110 + lVar16) = 3;
  *(undefined1 *)(uVar41 + 0x114 + lVar16) = 0;
code_r0x000144d9bdfd:
  lVar6 = (ulonglong)(uVar21 * 0x108) + 0x18 + uVar37 * 0x1090 + lVar15;
  lStack_48 = lVar6 + 0x60;
  FUN_140003d70(lStack_48,6,2);
  lVar15 = lRam0000000148009988;
  uVar30 = uRam0000000148009980 * 0x10;
  if (uVar30 == 0) {
    uVar21 = 0;
  }
  else {
    uVar21 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar21 & 0xf) +
                                  (ulonglong)(uVar21 >> 4) * 0xd0 + lRam0000000148009988)))
      goto code_r0x000144d9c262;
      uVar21 = uVar21 + 1;
    } while (uVar30 != uVar21);
    uVar21 = uVar30;
  }
code_r0x000144d9c262:
  lVar22 = (ulonglong)(uRam0000000148009980 & 0xfffffff) * 0xd0;
  lVar16 = (ulonglong)(uVar21 >> 4) * 0xd0;
  uVar37 = (ulonglong)((uVar21 & 0xf) * 0xc);
  if (lVar16 + uVar37 != lVar22) {
    lVar16 = lVar16 + 0x10 + uVar37;
    do {
      puVar43 = (undefined2 *)(lVar16 + lVar15);
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        FUN_1455db994();
        uStack_58._0_6_ = CONCAT24(*puVar43,(undefined4)uStack_58);
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) !=
            '\0') {
          uStack_58 = CONCAT26(puVar43[1],(undefined6)uStack_58);
          uVar13 = *(undefined1 *)(puVar43 + 2);
          goto code_r0x000144d9c2db;
        }
        FUN_1455db994();
        uStack_58 = CONCAT26(puVar43[1],(undefined6)uStack_58);
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) !=
            '\0') goto code_r0x000144d9c2d9;
        FUN_1455db994();
        uStack_50 = CONCAT71(uStack_50._1_7_,*(undefined1 *)(puVar43 + 2));
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
      }
      else {
        uStack_58._0_6_ = CONCAT24(*puVar43,(undefined4)uStack_58);
        uStack_58 = CONCAT26(puVar43[1],(undefined6)uStack_58);
code_r0x000144d9c2d9:
        uVar13 = *(undefined1 *)(puVar43 + 2);
code_r0x000144d9c2db:
        uStack_50 = CONCAT71(uStack_50._1_7_,uVar13);
      }
      uStack_50._0_2_ = CONCAT11(*(undefined1 *)((longlong)puVar43 + 5),(undefined1)uStack_50);
      uStack_50 = CONCAT44(*(undefined4 *)(puVar43 + 4),(undefined4)uStack_50);
      unaff_XMM6_Qa = unaff_XMM6_Qa & 0xffffffffffffff00;
      Call_1431b2760_140003d50(lVar6,(longlong)&uStack_58 + 4,0x148009990,lStack_48,unaff_XMM6_Qa);
      uVar31 = uVar30;
      if (uVar21 != uVar30) {
        do {
          while( true ) {
            uVar21 = uVar21 + 1;
            if (uVar30 <= uVar21) break;
            uVar31 = uVar21;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar21 & 0xf) +
                                        (ulonglong)(uVar21 >> 4) * 0xd0 + lVar15)))
            goto code_r0x000144d9c33f;
          }
        } while (uVar21 != uVar30);
        uVar31 = uVar30;
      }
code_r0x000144d9c33f:
      uVar21 = uVar31;
      lVar16 = (ulonglong)(uVar21 >> 4) * 0xd0 + 0x10 + (ulonglong)((uVar21 & 0xf) * 0xc);
    } while (lVar16 != lVar22 + 0x10);
  }
  FUN_140003d30(lStack_48,0,0);
  FUN_140003d40(lVar6 + 0x88,0);
  FUN_140003d30(lVar6 + 0xb0,0,0);
  *(undefined1 *)(lVar6 + 0xfc) = 0;
  uVar30 = *(uint *)(lVar6 + 0xdc);
  if (*(uint *)(lVar6 + 0xe8) < uVar30) {
    lVar15 = AllocateGameMemoryAligned(8,(ulonglong)uVar30 << 4);
    uVar37 = (ulonglong)*(uint *)(lVar6 + 0xec);
    if (uVar37 != 0) {
      lVar16 = *(longlong *)(lVar6 + 0xf0);
      lVar35 = uVar37 << 4;
      lVar22 = lVar16;
      uStack_58 = lVar15;
      do {
        if (lVar15 != 0) {
          FUN_14296ab20(lVar15,lVar22);
        }
        lVar22 = lVar22 + 0x10;
        lVar15 = lVar15 + 0x10;
        lVar35 = lVar35 + -0x10;
      } while (lVar35 != 0);
      lVar22 = uVar37 << 4;
      do {
        JumpTo_140003c80_140003c00(lVar16);
        lVar16 = lVar16 + 0x10;
        lVar22 = lVar22 + -0x10;
        lVar15 = uStack_58;
      } while (lVar22 != 0);
    }
    if (*(longlong *)(lVar6 + 0xf0) != 0) {
      FreeGameMemory();
    }
    *(longlong *)(lVar6 + 0xf0) = lVar15;
    *(uint *)(lVar6 + 0xe8) = uVar30;
    uVar30 = *(uint *)(lVar6 + 0xdc);
  }
  if (uVar30 != 0) {
    uVar37 = 0;
    do {
      uVar30 = *(uint *)(lVar6 + 0xec);
      if (uVar30 == *(uint *)(lVar6 + 0xe8)) {
        uVar21 = uVar30 >> 1;
        if (uVar30 < 2) {
          uVar21 = 1;
        }
        lVar15 = AllocateGameMemoryAligned(8,(ulonglong)(uVar21 + uVar30) << 4);
        if ((ulonglong)*(uint *)(lVar6 + 0xec) != 0) {
          uStack_58 = *(longlong *)(lVar6 + 0xf0);
          lVar22 = (ulonglong)*(uint *)(lVar6 + 0xec) << 4;
          lVar16 = lVar15;
          uStack_50 = uStack_58;
          lStack_48 = lVar22;
          do {
            if (lVar16 != 0) {
              FUN_14296ab20(lVar16,uStack_50);
            }
            uStack_50 = uStack_50 + 0x10;
            lVar16 = lVar16 + 0x10;
            lStack_48 = lStack_48 + -0x10;
          } while (lStack_48 != 0);
          do {
            lVar16 = uStack_58;
            JumpTo_140003c80_140003c00(uStack_58);
            uStack_58 = lVar16 + 0x10;
            lVar22 = lVar22 + -0x10;
          } while (lVar22 != 0);
        }
        if (*(longlong *)(lVar6 + 0xf0) != 0) {
          FreeGameMemory();
        }
        *(longlong *)(lVar6 + 0xf0) = lVar15;
        *(uint *)(lVar6 + 0xe8) = uVar21 + uVar30;
        uVar30 = *(uint *)(lVar6 + 0xec);
      }
      else {
        lVar15 = *(longlong *)(lVar6 + 0xf0);
      }
      *(uint *)(lVar6 + 0xec) = uVar30 + 1;
      lVar16 = (ulonglong)uVar30 * 0x10 + lVar15;
      if (lVar15 != 0) {
        FUN_1402d8ce0(lVar16);
      }
      FUN_1402d8d00(lVar16,*(undefined4 *)(*(longlong *)(lVar6 + 0xe0) + uVar37 * 4),
                    *(undefined4 *)(lVar6 + 0xf8),0,0xffff);
      uVar37 = uVar37 + 1;
    } while (uVar37 < *(uint *)(lVar6 + 0xdc));
  }
  return;
}

