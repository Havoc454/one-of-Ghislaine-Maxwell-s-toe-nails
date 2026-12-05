/* 1423f9760 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1423f9760(void)

{
  undefined1 (*pauVar1) [16];
  longlong lVar2;
  undefined1 (*pauVar3) [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined1 auVar6 [16];
  ushort uVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  uint uVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  longlong lVar16;
  longlong *plVar17;
  longlong *plVar18;
  ulonglong uVar19;
  byte bVar21;
  byte bVar20;
  uint uVar22;
  uint uVar23;
  longlong lVar24;
  longlong lVar25;
  ulonglong uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  longlong *plVar30;
  undefined1 (*pauVar31) [16];
  undefined8 *puVar32;
  int iVar33;
  uint uVar34;
  bool bVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [32];
  undefined1 auVar38 [32];
  undefined1 in_ZMM4 [64];
  undefined1 auVar39 [32];
  
  _DAT_149e580f0 = &UNK_1461dcb50;
  if (uRam0000000149e58130 == 0) goto code_r0x00014259eefa;
  AcquireRecursiveGameLock(0x14764b4a0);
  uVar12 = uRam0000000149e58130;
  if (iRam000000014764b4c0 != 0) {
    uVar13 = iRam000000014764b4c0 - 1;
    bVar21 = (byte)uRam0000000149e58130;
    bVar20 = bVar21 & 0x7f;
    uVar11 = uRam0000000149e58130 >> 7;
    auVar36._0_8_ =
         CONCAT17(bVar21,CONCAT16(bVar21,CONCAT15(bVar21,CONCAT14(bVar21,CONCAT13(bVar21,CONCAT12(
                                                  bVar21,CONCAT11(bVar21,bVar21))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar36[8] = bVar20;
    auVar36[9] = bVar20;
    auVar36[10] = bVar20;
    auVar36[0xb] = bVar20;
    auVar36[0xc] = bVar20;
    auVar36[0xd] = bVar20;
    auVar36[0xe] = bVar20;
    auVar36[0xf] = bVar20;
    uVar22 = uVar11;
    while( true ) {
      uVar22 = uVar22 & uVar13;
      auVar4 = *(undefined1 (*) [16])(lRam000000014764b4c8 + (ulonglong)uVar22 * 0x510);
      auVar6 = vpcmpeqb_avx(auVar4,auVar36);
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
      uVar15 = (uint)uVar7;
      if (uVar7 != 0) {
        do {
          uVar34 = 0;
          for (uVar27 = uVar15; (uVar27 & 1) == 0; uVar27 = uVar27 >> 1 | 0x80000000) {
            uVar34 = uVar34 + 1;
          }
          if (*(uint *)((ulonglong)uVar22 * 0x510 + lRam000000014764b4c8 + 0x10 +
                       (ulonglong)(uVar34 * 0x50)) == uRam0000000149e58130) {
            uVar22 = uVar22 << 4 | uVar34;
            lVar2 = (ulonglong)((uVar34 & 0xf) * 0x50) + 0x10 +
                    lRam000000014764b4c8 + (ulonglong)(uVar22 >> 4) * 0x510;
            lVar16 = lVar2;
            if (uVar22 == 0xffffffff) {
              lVar16 = 0;
            }
            plVar17 = (longlong *)(lVar16 + 8);
            if (uVar22 == 0xffffffff) goto code_r0x00014259eeeb;
            uVar22 = *(uint *)(lVar2 + 0x48);
            lVar24 = (longlong)(int)uVar22;
            if (lVar24 < 1) goto code_r0x00014259eee6;
            plVar18 = plVar17;
            goto code_r0x00014259ee36;
          }
          uVar15 = uVar15 - 1 & uVar15;
        } while (uVar15 != 0);
      }
      auVar4 = vpsignb_avx(auVar4,auVar4);
      if ((((((((((((((((SUB161(auVar4 >> 7,0) & 1) != 0 || (SUB161(auVar4 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar4 >> 0x17,0) & 1) != 0) || (SUB161(auVar4 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar4 >> 0x27,0) & 1) != 0) || (SUB161(auVar4 >> 0x2f,0) & 1) != 0)
                  || (SUB161(auVar4 >> 0x37,0) & 1) != 0) || (SUB161(auVar4 >> 0x3f,0) & 1) != 0) ||
                (SUB161(auVar4 >> 0x47,0) & 1) != 0) || (SUB161(auVar4 >> 0x4f,0) & 1) != 0) ||
              (SUB161(auVar4 >> 0x57,0) & 1) != 0) || (SUB161(auVar4 >> 0x5f,0) & 1) != 0) ||
            (SUB161(auVar4 >> 0x67,0) & 1) != 0) || (SUB161(auVar4 >> 0x6f,0) & 1) != 0) ||
          (SUB161(auVar4 >> 0x77,0) & 1) != 0) || auVar4[0xf] < '\0') break;
      uVar22 = uVar22 + 1;
    }
  }
  goto code_r0x00014259eeeb;
code_r0x00014259efba:
  lVar24 = (ulonglong)uVar12 * 0x510;
  pauVar1 = (undefined1 (*) [16])(lVar2 + lVar24);
  auVar36 = vpsignb_avx(*(undefined1 (*) [16])(lVar2 + lVar24),
                        *(undefined1 (*) [16])(lVar2 + lVar24));
  uVar34 = 0;
  uVar23 = (uint)(ushort)((ushort)(SUB161(auVar36 >> 7,0) & 1) |
                          (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
                          (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
                          (ushort)(SUB161(auVar36 >> 0x1f,0) & 1) << 3 |
                          (ushort)(SUB161(auVar36 >> 0x27,0) & 1) << 4 |
                          (ushort)(SUB161(auVar36 >> 0x2f,0) & 1) << 5 |
                          (ushort)(SUB161(auVar36 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar36 >> 0x3f,0) & 1) << 7 |
                          (ushort)(SUB161(auVar36 >> 0x47,0) & 1) << 8 |
                          (ushort)(SUB161(auVar36 >> 0x4f,0) & 1) << 9 |
                          (ushort)(SUB161(auVar36 >> 0x57,0) & 1) << 10 |
                          (ushort)(SUB161(auVar36 >> 0x5f,0) & 1) << 0xb |
                          (ushort)(SUB161(auVar36 >> 0x67,0) & 1) << 0xc |
                          (ushort)(SUB161(auVar36 >> 0x6f,0) & 1) << 0xd |
                          (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar36[0xf] >> 7) << 0xf);
  for (uVar27 = uVar23; (uVar27 & 1) == 0; uVar27 = uVar27 >> 1 | 0x80000000) {
    uVar34 = uVar34 + 1;
  }
  if (uVar23 == 0) {
    uVar34 = 0x10;
  }
  if (uVar12 == uVar22) {
code_r0x00014259f0f4:
    uVar27 = uVar34 - 1;
    uVar22 = uVar12;
    if (uVar27 == uVar15) {
    }
    else {
      uVar26 = (ulonglong)uVar27;
      uVar19 = (ulonglong)uVar15;
      (*pauVar1)[uVar19] = (*pauVar1)[uVar26];
      *(undefined4 *)pauVar1[uVar19 * 5 + 1] = *(undefined4 *)pauVar1[uVar26 * 5 + 1];
      iVar33 = *(int *)(pauVar1[uVar26 * 5 + 5] + 8);
      *(int *)(pauVar1[uVar19 * 5 + 5] + 8) = iVar33;
      if ((longlong)iVar33 != 0) {
        lVar14 = 0;
        do {
          *(undefined8 *)(uVar19 * 0x50 + lVar16 + lVar24 + lVar14) =
               *(undefined8 *)(lVar24 + lVar16 + uVar26 * 0x50 + lVar14);
          lVar14 = lVar14 + 8;
        } while ((longlong)iVar33 * 8 != lVar14);
      }
      uVar15 = uVar27;
    }
  }
  else {
    if (uVar34 == 0) goto code_r0x00014259f179;
    pauVar31 = pauVar1 + 1;
    uVar19 = 0;
    puVar32 = (undefined8 *)(lVar16 + lVar24);
    do {
      uVar27 = *(uint *)*pauVar31 >> 7 & uVar13;
      iVar33 = 0;
      if (uVar22 < uVar27) {
        iVar33 = iVar29;
      }
      iVar28 = 0;
      if (uVar12 < uVar27) {
        iVar28 = iVar29;
      }
      if ((uVar22 - uVar27) + iVar33 <= iVar28 + (uVar12 - uVar27)) {
        lVar14 = lVar2 + (ulonglong)uVar22 * 0x510;
        *(undefined1 *)((ulonglong)uVar15 + lVar14) = (*pauVar1)[uVar19];
        lVar25 = (ulonglong)uVar15 * 0x50;
        pauVar3 = (undefined1 (*) [16])(lVar25 + 0x10 + lVar14);
        *(undefined4 *)*pauVar3 = *(undefined4 *)*pauVar31;
        if (pauVar3 != pauVar31) {
          iVar33 = *(int *)(pauVar31[4] + 8);
          *(int *)(pauVar3[4] + 8) = iVar33;
          if ((longlong)iVar33 != 0) {
            lVar14 = 0;
            do {
              uVar5 = *puVar32;
              puVar32 = puVar32 + 1;
              *(undefined8 *)(lVar25 + lVar16 + (ulonglong)uVar22 * 0x510 + lVar14) = uVar5;
              lVar14 = lVar14 + 8;
            } while ((longlong)iVar33 * 8 != lVar14);
          }
        }
        uVar15 = (uint)uVar19;
        auVar36 = vpsignb_avx(*pauVar1,*pauVar1);
        uVar34 = 0;
        uVar27 = (uint)(ushort)((ushort)(SUB161(auVar36 >> 7,0) & 1) |
                                (ushort)(SUB161(auVar36 >> 0xf,0) & 1) << 1 |
                                (ushort)(SUB161(auVar36 >> 0x17,0) & 1) << 2 |
                                (ushort)(SUB161(auVar36 >> 0x1f,0) & 1) << 3 |
                                (ushort)(SUB161(auVar36 >> 0x27,0) & 1) << 4 |
                                (ushort)(SUB161(auVar36 >> 0x2f,0) & 1) << 5 |
                                (ushort)(SUB161(auVar36 >> 0x37,0) & 1) << 6 |
                                (ushort)(SUB161(auVar36 >> 0x3f,0) & 1) << 7 |
                                (ushort)(SUB161(auVar36 >> 0x47,0) & 1) << 8 |
                                (ushort)(SUB161(auVar36 >> 0x4f,0) & 1) << 9 |
                                (ushort)(SUB161(auVar36 >> 0x57,0) & 1) << 10 |
                                (ushort)(SUB161(auVar36 >> 0x5f,0) & 1) << 0xb |
                                (ushort)(SUB161(auVar36 >> 0x67,0) & 1) << 0xc |
                                (ushort)(SUB161(auVar36 >> 0x6f,0) & 1) << 0xd |
                                (ushort)(SUB161(auVar36 >> 0x77,0) & 1) << 0xe |
                               (ushort)(byte)(auVar36[0xf] >> 7) << 0xf);
        for (uVar22 = uVar27; (uVar22 & 1) == 0; uVar22 = uVar22 >> 1 | 0x80000000) {
          uVar34 = uVar34 + 1;
        }
        if (uVar27 == 0) {
          uVar34 = 0x10;
        }
        goto code_r0x00014259f0f4;
      }
      uVar19 = uVar19 + 1;
      pauVar31 = pauVar31 + 5;
      puVar32 = puVar32 + 10;
    } while (uVar34 != uVar19);
  }
  if (uVar34 != 0x10) goto code_r0x00014259f179;
  uVar12 = uVar12 + 1 & uVar11;
  goto code_r0x00014259efba;
code_r0x00014259f179:
  *(undefined1 *)((ulonglong)uVar15 + lVar2 + (ulonglong)uVar22 * 0x510) = 0x80;
  iRam000000014764b4c4 = iRam000000014764b4c4 + -1;
  goto code_r0x00014259eeeb;
  while (plVar30 = plVar18 + 1, bVar35 = plVar18 != (longlong *)(lVar2 + lVar24 * 8),
        plVar18 = plVar30, bVar35) {
code_r0x00014259ee36:
    if (*plVar18 == 0x149e58128) {
      plVar30 = plVar18;
      break;
    }
  }
  if ((plVar30 != plVar17 + lVar24) &&
     (iVar29 = (int)((ulonglong)((longlong)plVar30 - (longlong)plVar17) >> 3), iVar29 != -1)) {
    uVar22 = uVar22 - 1;
    if (iVar29 < (int)uVar22) {
      auVar37._8_8_ = 0x8000000000000000;
      auVar37._0_8_ = 0x8000000000000000;
      auVar37._16_8_ = 0x8000000000000000;
      auVar37._24_8_ = 0x8000000000000000;
      auVar8 = vpcmpeqd_avx2(in_ZMM4._0_32_,in_ZMM4._0_32_);
      lVar24 = (ulonglong)uVar22 - (longlong)iVar29;
      lVar16 = lVar16 + 0x10 + (longlong)iVar29 * 8;
      uVar19 = 0;
      lVar14 = lVar24 + -1;
      auVar38._8_8_ = lVar14;
      auVar38._0_8_ = lVar14;
      auVar38._16_8_ = lVar14;
      auVar38._24_8_ = lVar14;
      auVar9 = vpmovsxbq_avx2(ZEXT416(0x3020100));
      do {
        auVar39._8_8_ = uVar19;
        auVar39._0_8_ = uVar19;
        auVar39._16_8_ = uVar19;
        auVar39._24_8_ = uVar19;
        auVar39 = vpor_avx2(auVar39,auVar9);
        auVar39 = vpcmpgtq_avx2(auVar39 ^ auVar37,auVar38 ^ auVar37);
        auVar10 = vpmaskmovq_avx2(auVar39 ^ auVar8,*(undefined1 (*) [32])(lVar16 + uVar19 * 8));
        auVar39 = vpmaskmovq_avx2(auVar39 ^ auVar8,auVar10);
        *(undefined1 (*) [32])(lVar16 + -8 + uVar19 * 8) = auVar39;
        uVar19 = uVar19 + 4;
      } while ((lVar24 + 3U & 0xfffffffffffffffc) != uVar19);
    }
    *(uint *)(lVar2 + 0x48) = uVar22;
code_r0x00014259eee6:
    lVar2 = lRam000000014764b4c8;
    iVar29 = iRam000000014764b4c0;
    if (uVar22 == 0) {
      while( true ) {
        uVar11 = uVar11 & uVar13;
        auVar4 = *(undefined1 (*) [16])(lRam000000014764b4c8 + (ulonglong)uVar11 * 0x510);
        auVar6 = vpcmpeqb_avx(auVar4,auVar36);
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
          uVar22 = (uint)uVar7;
          do {
            uVar15 = 0;
            for (uVar34 = uVar22; (uVar34 & 1) == 0; uVar34 = uVar34 >> 1 | 0x80000000) {
              uVar15 = uVar15 + 1;
            }
            if (*(uint *)((ulonglong)uVar11 * 0x510 + lRam000000014764b4c8 + 0x10 +
                         (ulonglong)(uVar15 * 0x50)) == uVar12) {
              uVar12 = uVar11 << 4 | uVar15;
              if (uVar12 == 0xffffffff) goto code_r0x00014259eeeb;
              uVar12 = uVar12 >> 4;
              lVar16 = lRam000000014764b4c8 + 0x18;
              uVar15 = uVar15 & 0xf;
              uVar11 = iRam000000014764b4c0 - 1;
              uVar13 = iRam000000014764b4c0 + 0x1ffffff;
              uVar22 = uVar12;
              goto code_r0x00014259efba;
            }
            uVar22 = uVar22 - 1 & uVar22;
          } while (uVar22 != 0);
        }
        auVar4 = vpsignb_avx(auVar4,auVar4);
        if ((((((((((((((((SUB161(auVar4 >> 7,0) & 1) != 0 || (SUB161(auVar4 >> 0xf,0) & 1) != 0) ||
                        (SUB161(auVar4 >> 0x17,0) & 1) != 0) || (SUB161(auVar4 >> 0x1f,0) & 1) != 0)
                      || (SUB161(auVar4 >> 0x27,0) & 1) != 0) || (SUB161(auVar4 >> 0x2f,0) & 1) != 0
                     ) || (SUB161(auVar4 >> 0x37,0) & 1) != 0) ||
                   (SUB161(auVar4 >> 0x3f,0) & 1) != 0) || (SUB161(auVar4 >> 0x47,0) & 1) != 0) ||
                 (SUB161(auVar4 >> 0x4f,0) & 1) != 0) || (SUB161(auVar4 >> 0x57,0) & 1) != 0) ||
               (SUB161(auVar4 >> 0x5f,0) & 1) != 0) || (SUB161(auVar4 >> 0x67,0) & 1) != 0) ||
             (SUB161(auVar4 >> 0x6f,0) & 1) != 0) || (SUB161(auVar4 >> 0x77,0) & 1) != 0) ||
            auVar4[0xf] < '\0') break;
        uVar11 = uVar11 + 1;
      }
    }
  }
code_r0x00014259eeeb:
  FUN_144d9dab0(0x14764b4a0);
code_r0x00014259eefa:
  if (cRam0000000149e58135 == '\x01') {
    LOCK();
    iRam000000014764b4d0 = iRam000000014764b4d0 + -1;
    UNLOCK();
  }
  return;
}

