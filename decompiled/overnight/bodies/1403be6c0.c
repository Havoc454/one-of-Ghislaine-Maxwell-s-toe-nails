/* 1403be6c0 | Ghidra decompilation */

void thunk_FUN_1403c8030(longlong param_1,uint *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  byte bVar10;
  byte bVar9;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [64];
  
  auVar19 = ZEXT1664(CONCAT115(0x80,CONCAT114(0x80,CONCAT113(0x80,CONCAT112(0x80,CONCAT111(0x80,
                                                  CONCAT110(0x80,CONCAT19(0x80,CONCAT18(0x80,
                                                  0x8080808080808080)))))))));
code_r0x0001403c8062:
  uVar5 = *(uint *)(param_1 + 0x180);
  lVar11 = *(longlong *)(param_1 + 0x188);
  uVar13 = 0;
  uVar14 = 0;
  if (uVar5 != 0) {
    uVar14 = *param_2;
    bVar10 = (byte)uVar14;
    bVar9 = bVar10 & 0x7f;
    uVar7 = uVar14 >> 7;
    auVar18._0_8_ =
         CONCAT17(bVar10,CONCAT16(bVar10,CONCAT15(bVar10,CONCAT14(bVar10,CONCAT13(bVar10,CONCAT12(
                                                  bVar10,CONCAT11(bVar10,bVar10))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar18[8] = bVar9;
    auVar18[9] = bVar9;
    auVar18[10] = bVar9;
    auVar18[0xb] = bVar9;
    auVar18[0xc] = bVar9;
    auVar18[0xd] = bVar9;
    auVar18[0xe] = bVar9;
    auVar18[0xf] = bVar9;
    while( true ) {
      uVar7 = uVar7 & uVar5 - 1;
      auVar1 = *(undefined1 (*) [16])(lVar11 + (ulonglong)uVar7 * 0x90);
      lVar6 = lVar11 + (ulonglong)uVar7 * 0x90;
      auVar2 = vpcmpeqb_avx(auVar1,auVar18);
      uVar3 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
      if (uVar3 != 0) {
        uVar17 = (uint)uVar3;
        do {
          uVar15 = 0;
          for (uVar4 = uVar17; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
            uVar15 = uVar15 + 1;
          }
          if (*(uint *)(lVar6 + 0x10 + (ulonglong)uVar15 * 8) == uVar14) {
            uVar15 = uVar15 | uVar7 << 4;
            goto joined_r0x0001403c8265;
          }
          uVar17 = uVar17 - 1 & uVar17;
        } while (uVar17 != 0);
      }
      auVar1 = vpsignb_avx(auVar1,auVar1);
      uVar3 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
      if (uVar3 != 0) break;
      uVar7 = uVar7 + 1;
    }
    uVar13 = (ulonglong)uVar5;
    uVar14 = *(uint *)(param_1 + 0x184);
    if (uVar14 != (uVar5 * 0x570) / 100) goto code_r0x0001403c82c8;
  }
  uVar12 = (ulonglong)(uVar14 * 2);
  if (uVar14 * 2 < 0x11) {
    uVar12 = 0x10;
  }
  uVar12 = (uVar12 * 100 + 0x56) / 0x57 - 1;
  uVar12 = uVar12 >> 1 | uVar12;
  uVar12 = uVar12 >> 2 | uVar12;
  uVar12 = uVar12 >> 4 | uVar12;
  uVar12 = uVar12 >> 8 | uVar12;
  uVar12 = (uVar12 >> 0x10 | uVar12) + 1;
  lVar6 = AllocateGameMemoryAligned();
  lVar8 = 0;
  *(longlong *)(param_1 + 0x188) = lVar6;
  *(int *)(param_1 + 0x180) = (int)(uVar12 >> 4);
  do {
    *(undefined1 (*) [16])(lVar6 + lVar8) = auVar19._0_16_;
    lVar8 = lVar8 + 0x90;
  } while ((uVar12 & 0xfffffffffffffff0) * 9 != lVar8);
  if (uVar13 != 0) {
    lVar6 = lVar11;
    do {
      lVar8 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar6 + lVar8))) {
          uVar5 = *(uint *)(lVar6 + 0x10 + lVar8 * 8);
          uVar14 = uVar5 >> 7;
          while( true ) {
            uVar14 = uVar14 & *(int *)(param_1 + 0x180) - 1U;
            lVar16 = (ulonglong)uVar14 * 0x90;
            auVar18 = *(undefined1 (*) [16])(*(longlong *)(param_1 + 0x188) + lVar16);
            auVar18 = vpsignb_avx(auVar18,auVar18);
            uVar3 = (ushort)(SUB161(auVar18 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar18 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar18 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar18 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar18 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar18 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar18 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar18 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar18 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar18 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar18 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar18 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar18 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar18[0xf] >> 7) << 0xf;
            if (uVar3 != 0) break;
            uVar14 = uVar14 + 1;
          }
          uVar14 = 0;
          for (uVar7 = (uint)uVar3; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
            uVar14 = uVar14 + 1;
          }
          lVar16 = *(longlong *)(param_1 + 0x188) + lVar16;
          *(byte *)(lVar16 + (ulonglong)uVar14) = (byte)uVar5 & 0x7f;
          *(undefined8 *)(lVar16 + 0x10 + (ulonglong)uVar14 * 8) =
               *(undefined8 *)(lVar6 + 0x10 + lVar8 * 8);
          *(undefined1 *)(lVar6 + lVar8) = 0x80;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x10);
      lVar6 = lVar6 + 0x90;
    } while (lVar6 != uVar13 * 0x90 + lVar11);
  }
  if (lVar11 != 0) {
    FreeGameMemory(lVar11);
  }
  goto code_r0x0001403c8062;
joined_r0x0001403c8265:
  uVar14 = uVar5 * 0x10;
  if (uVar15 == uVar5 * 0x10) goto code_r0x0001403c8294;
  if (!SBORROW1('\0',*(char *)((ulonglong)(uVar15 & 0xf) + (ulonglong)(uVar15 >> 4) * 0x90 + lVar11)
               )) {
    uVar14 = uVar15;
    goto code_r0x0001403c8294;
  }
  uVar15 = uVar15 + 1;
  goto joined_r0x0001403c8265;
code_r0x0001403c8294:
  uVar13 = (ulonglong)(uVar14 & 0xf);
  uVar12 = (ulonglong)(uVar14 >> 4);
  goto code_r0x0001403c829c;
code_r0x0001403c82c8:
  uVar5 = 0;
  for (uVar14 = (uint)uVar3; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
    uVar5 = uVar5 + 1;
  }
  *(byte *)(lVar6 + (ulonglong)uVar5) = bVar9;
  *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x184) + 1;
  uVar5 = uVar7 << 4 | uVar5;
  lVar11 = *(longlong *)(param_1 + 0x188);
  uVar14 = *(int *)(param_1 + 0x180) * 0x10;
  if (uVar5 != uVar14) {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar5 & 0xf) +
                                  (ulonglong)(uVar5 >> 4) * 0x90 + lVar11)))
      goto code_r0x0001403c831c;
      uVar5 = uVar5 + 1;
    } while (uVar14 != uVar5);
    uVar5 = uVar14;
  }
code_r0x0001403c831c:
  uVar13 = (ulonglong)(uVar5 & 0xf);
  uVar12 = (ulonglong)(uVar5 >> 4);
  lVar6 = uVar12 * 0x90 + lVar11;
  *(uint *)(lVar6 + 0x10 + uVar13 * 8) = *param_2;
  *(undefined4 *)(lVar6 + 0x14 + uVar13 * 8) = 0;
code_r0x0001403c829c:
  *(undefined4 *)(uVar12 * 0x90 + lVar11 + 0x14 + uVar13 * 8) = uRam000000014abbef44;
  return;
}

