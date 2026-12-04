/* 145a06b00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145a06b00(undefined8 param_1,uint *param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  byte bVar6;
  longlong *plVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  bool bVar17;
  byte bVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  
  plVar7 = _DAT_147528468;
  uVar2 = *param_2;
  uVar12 = *(uint *)(_DAT_147528468 + 1);
  bVar6 = (byte)uVar2;
  bVar18 = bVar6 & 0x7f;
  if (uVar12 == 0) {
    auVar20 = ZEXT1664(CONCAT115(bVar18,CONCAT114(bVar18,CONCAT113(bVar18,CONCAT112(bVar18,CONCAT111
                                                  (bVar18,CONCAT110(bVar18,CONCAT19(bVar18,CONCAT18(
                                                  bVar18,CONCAT17(bVar6,CONCAT16(bVar6,CONCAT15(
                                                  bVar6,CONCAT14(bVar6,CONCAT13(bVar6,CONCAT12(bVar6
                                                  ,CONCAT11(bVar6,bVar6))))))) & 0x7f7f7f7f7f7f7f7f)
                                                  ))))))));
  }
  else {
    lVar11 = _DAT_147528468[2];
    auVar19._0_8_ =
         CONCAT17(bVar6,CONCAT16(bVar6,CONCAT15(bVar6,CONCAT14(bVar6,CONCAT13(bVar6,CONCAT12(bVar6,
                                                  CONCAT11(bVar6,bVar6))))))) & 0x7f7f7f7f7f7f7f7f;
    auVar19[8] = bVar18;
    auVar19[9] = bVar18;
    auVar19[10] = bVar18;
    auVar19[0xb] = bVar18;
    auVar19[0xc] = bVar18;
    auVar19[0xd] = bVar18;
    auVar19[0xe] = bVar18;
    auVar19[0xf] = bVar18;
    auVar20 = ZEXT1664(auVar19);
    uVar9 = uVar2 >> 7;
    while( true ) {
      uVar9 = uVar9 & uVar12 - 1;
      auVar1 = *(undefined1 (*) [16])(lVar11 + (ulonglong)uVar9 * 0x110);
      auVar3 = vpcmpeqb_avx(auVar1,auVar19);
      uVar4 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
      if (uVar4 != 0) {
        uVar14 = (uint)uVar4;
        do {
          uVar15 = 0;
          for (uVar5 = uVar14; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar15 = uVar15 + 1;
          }
          if (*(uint *)((ulonglong)uVar9 * 0x110 + lVar11 + 0x10 + (ulonglong)(uVar15 << 4)) ==
              uVar2) {
            uVar9 = uVar9 << 4 | uVar15;
            if ((uVar9 != 0xffffffff) &&
               (*(longlong *)
                 ((ulonglong)((uVar15 & 0xf) << 4) + 0x18 + lVar11 + (ulonglong)(uVar9 >> 4) * 0x110
                 ) != 0)) {
              return;
            }
            goto code_r0x000141cc390e;
          }
          uVar14 = uVar14 - 1 & uVar14;
        } while (uVar14 != 0);
      }
      auVar1 = vpsignb_avx(auVar1,auVar1);
      if ((((((((((((((((SUB161(auVar1 >> 7,0) & 1) != 0 || (SUB161(auVar1 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar1 >> 0x17,0) & 1) != 0) || (SUB161(auVar1 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar1 >> 0x27,0) & 1) != 0) || (SUB161(auVar1 >> 0x2f,0) & 1) != 0)
                  || (SUB161(auVar1 >> 0x37,0) & 1) != 0) || (SUB161(auVar1 >> 0x3f,0) & 1) != 0) ||
                (SUB161(auVar1 >> 0x47,0) & 1) != 0) || (SUB161(auVar1 >> 0x4f,0) & 1) != 0) ||
              (SUB161(auVar1 >> 0x57,0) & 1) != 0) || (SUB161(auVar1 >> 0x5f,0) & 1) != 0) ||
            (SUB161(auVar1 >> 0x67,0) & 1) != 0) || (SUB161(auVar1 >> 0x6f,0) & 1) != 0) ||
          (SUB161(auVar1 >> 0x77,0) & 1) != 0) || auVar1[0xf] < '\0') break;
      uVar9 = uVar9 + 1;
    }
  }
code_r0x000141cc390e:
  auVar21 = ZEXT1664(CONCAT115(0x80,CONCAT114(0x80,CONCAT113(0x80,CONCAT112(0x80,CONCAT111(0x80,
                                                  CONCAT110(0x80,CONCAT19(0x80,CONCAT18(0x80,
                                                  0x8080808080808080)))))))));
  do {
    lVar11 = plVar7[2];
    uVar9 = 0;
    if (uVar12 != 0) {
      uVar14 = uVar2 >> 7;
      while( true ) {
        uVar14 = uVar14 & uVar12 - 1;
        auVar19 = *(undefined1 (*) [16])(lVar11 + (ulonglong)uVar14 * 0x110);
        lVar8 = lVar11 + (ulonglong)uVar14 * 0x110;
        auVar1 = vpcmpeqb_avx(auVar19,auVar20._0_16_);
        uVar4 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
        if (uVar4 != 0) {
          uVar9 = (uint)uVar4;
          do {
            uVar15 = 0;
            for (uVar5 = uVar9; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
              uVar15 = uVar15 + 1;
            }
            if (*(uint *)(lVar8 + 0x10 + (ulonglong)(uVar15 << 4)) == uVar2) {
              uVar15 = uVar15 | uVar14 << 4;
              if (uVar15 == uVar12 * 0x10) goto code_r0x000141cc3c0c;
              goto code_r0x000141cc3b18;
            }
            uVar9 = uVar9 - 1 & uVar9;
          } while (uVar9 != 0);
        }
        auVar19 = vpsignb_avx(auVar19,auVar19);
        uVar4 = (ushort)(SUB161(auVar19 >> 7,0) & 1) | (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar19[0xf] >> 7) << 0xf;
        if (uVar4 != 0) break;
        uVar14 = uVar14 + 1;
      }
      uVar9 = *(uint *)((longlong)plVar7 + 0xc);
      if (uVar9 != (uVar12 * 0x570) / 100) goto code_r0x000141cc3b95;
    }
    uVar13 = (ulonglong)(uVar9 * 2);
    if (uVar9 * 2 < 0x11) {
      uVar13 = 0x10;
    }
    uVar13 = (uVar13 * 100 + 0x56) / 0x57 - 1;
    uVar13 = uVar13 >> 1 | uVar13;
    uVar13 = uVar13 >> 2 | uVar13;
    uVar13 = uVar13 >> 4 | uVar13;
    uVar13 = uVar13 >> 8 | uVar13;
    uVar13 = (uVar13 >> 0x10 | uVar13) + 1 >> 4;
    lVar16 = uVar13 * 0x110;
    lVar8 = AllocateGameMemoryAligned(0x10,lVar16);
    lVar10 = 0;
    plVar7[2] = lVar8;
    *(int *)(plVar7 + 1) = (int)uVar13;
    do {
      *(undefined1 (*) [16])(lVar8 + lVar10) = auVar21._0_16_;
      lVar10 = lVar10 + 0x110;
    } while (lVar16 != lVar10);
    if (uVar12 != 0) {
      lVar8 = lVar11;
      do {
        lVar10 = 0;
        do {
          if (!SBORROW1('\0',*(char *)(lVar8 + lVar10))) {
            uVar9 = *(uint *)(lVar8 + 0x10 + lVar10 * 0x10);
            uVar14 = uVar9 >> 7;
            while( true ) {
              uVar14 = uVar14 & (int)plVar7[1] - 1U;
              lVar16 = (ulonglong)uVar14 * 0x110;
              auVar19 = *(undefined1 (*) [16])(plVar7[2] + lVar16);
              auVar19 = vpsignb_avx(auVar19,auVar19);
              uVar4 = (ushort)(SUB161(auVar19 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar19 >> 0xf,0) & 1) << 1 |
                      (ushort)(SUB161(auVar19 >> 0x17,0) & 1) << 2 |
                      (ushort)(SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
                      (ushort)(SUB161(auVar19 >> 0x27,0) & 1) << 4 |
                      (ushort)(SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
                      (ushort)(SUB161(auVar19 >> 0x37,0) & 1) << 6 |
                      (ushort)(SUB161(auVar19 >> 0x3f,0) & 1) << 7 |
                      (ushort)(SUB161(auVar19 >> 0x47,0) & 1) << 8 |
                      (ushort)(SUB161(auVar19 >> 0x4f,0) & 1) << 9 |
                      (ushort)(SUB161(auVar19 >> 0x57,0) & 1) << 10 |
                      (ushort)(SUB161(auVar19 >> 0x5f,0) & 1) << 0xb |
                      (ushort)(SUB161(auVar19 >> 0x67,0) & 1) << 0xc |
                      (ushort)(SUB161(auVar19 >> 0x6f,0) & 1) << 0xd |
                      (ushort)(SUB161(auVar19 >> 0x77,0) & 1) << 0xe |
                      (ushort)(byte)(auVar19[0xf] >> 7) << 0xf;
              if (uVar4 != 0) break;
              uVar14 = uVar14 + 1;
            }
            uVar14 = 0;
            for (uVar15 = (uint)uVar4; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
              uVar14 = uVar14 + 1;
            }
            lVar16 = plVar7[2] + lVar16;
            *(byte *)(lVar16 + (ulonglong)uVar14) = (byte)uVar9 & 0x7f;
            *(undefined1 (*) [16])(lVar16 + 0x10 + (ulonglong)(uVar14 << 4)) =
                 *(undefined1 (*) [16])(lVar10 * 0x10 + lVar8 + 0x10);
            *(undefined1 *)(lVar8 + lVar10) = 0x80;
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 != 0x10);
        lVar8 = lVar8 + 0x110;
      } while (lVar8 != (ulonglong)uVar12 * 0x110 + lVar11);
    }
    if (lVar11 != 0) {
      FreeGameMemory(lVar11);
    }
    uVar12 = *(uint *)(plVar7 + 1);
  } while( true );
  while (bVar17 = uVar12 * 0x10 - 1 != uVar15, uVar15 = uVar15 + 1, bVar17) {
code_r0x000141cc3b18:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar15 & 0xf) +
                                (ulonglong)(uVar15 >> 4) * 0x110 + lVar11))) break;
  }
  goto code_r0x000141cc3c0c;
code_r0x000141cc3b95:
  uVar12 = 0;
  for (uVar9 = (uint)uVar4; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
    uVar12 = uVar12 + 1;
  }
  uVar9 = uVar14 << 4 | uVar12;
  *(byte *)(lVar8 + (ulonglong)uVar12) = bVar18;
  *(int *)((longlong)plVar7 + 0xc) = *(int *)((longlong)plVar7 + 0xc) + 1;
  uVar12 = (int)plVar7[1] * 0x10;
  if (uVar9 == uVar12) {
  }
  else {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar9 & 0xf) +
                                  (ulonglong)(uVar9 >> 4) * 0x110 + plVar7[2])))
      goto code_r0x000141cc3bee;
      uVar9 = uVar9 + 1;
    } while (uVar12 != uVar9);
    uVar9 = uVar12;
  }
code_r0x000141cc3bee:
  uVar13 = (ulonglong)((uVar9 & 0xf) << 4);
  lVar11 = plVar7[2] + (ulonglong)(uVar9 >> 4) * 0x110;
  *(uint *)(uVar13 + 0x10 + lVar11) = uVar2;
  *(uint **)(uVar13 + 0x18 + lVar11) = param_2;
code_r0x000141cc3c0c:
                    /* WARNING: Could not recover jumptable at 0x000141cc3c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar7 + 8))(plVar7,uVar2,param_2);
  return;
}

