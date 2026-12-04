/* 14464db70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14464db70(longlong *param_1)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  byte bVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  longlong lVar19;
  byte bVar20;
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  
  uVar7 = _DAT_14abbef40;
  lVar2 = *param_1;
  if ((lVar2 != 0) && (uVar8 = *(uint *)(param_1 + 1), uVar8 != 0x1ffff)) {
    uVar9 = *(uint *)(_DAT_14ab7f648[5] + (ulonglong)(uVar8 & 0x1ffff) * 4);
    if (((uVar8 ^ uVar9) < 0x20000) &&
       (((uVar9 & *(uint *)(_DAT_14ab7f648 + 6)) == *(uint *)(_DAT_14ab7f648 + 6) &&
        (*_DAT_14ab7f648 != 0)))) {
      uVar9 = ((uVar8 & 0x1ffff) * *(uint *)(_DAT_14ab7f648 + 1)) / *(uint *)(_DAT_14ab7f648 + 1) &
              0x1ffff;
      uVar9 = *(uint *)(_DAT_14ab7f648[5] + (ulonglong)uVar9 * 4) & 0xfffe0000 | uVar9;
      auVar22 = ZEXT1664(CONCAT115(0x80,CONCAT114(0x80,CONCAT113(0x80,CONCAT112(0x80,CONCAT111(0x80,
                                                  CONCAT110(0x80,CONCAT19(0x80,CONCAT18(0x80,
                                                  0x8080808080808080)))))))));
      uVar8 = (uVar9 >> 0x10 ^ uVar9) * -0x7a143595;
      uVar8 = (uVar8 >> 0xd ^ uVar8) * -0x3d4d51cb;
      uVar8 = uVar8 >> 0x10 ^ uVar8;
      bVar6 = (byte)uVar8;
      bVar20 = bVar6 & 0x7f;
      auVar21 = ZEXT1664(CONCAT115(bVar20,CONCAT114(bVar20,CONCAT113(bVar20,CONCAT112(bVar20,
                                                  CONCAT111(bVar20,CONCAT110(bVar20,CONCAT19(bVar20,
                                                  CONCAT18(bVar20,CONCAT17(bVar6,CONCAT16(bVar6,
                                                  CONCAT15(bVar6,CONCAT14(bVar6,CONCAT13(bVar6,
                                                  CONCAT12(bVar6,CONCAT11(bVar6,bVar6))))))) &
                                                  0x7f7f7f7f7f7f7f7f)))))))));
code_r0x0001437cf0b1:
      uVar15 = *(uint *)(lVar2 + 0x68);
      lVar14 = *(longlong *)(lVar2 + 0x70);
      uVar18 = 0;
      uVar17 = 0;
      if (uVar15 != 0) {
        uVar11 = uVar8 >> 7;
        while( true ) {
          uVar11 = uVar11 & uVar15 - 1;
          auVar1 = *(undefined1 (*) [16])(lVar14 + (ulonglong)uVar11 * 0x90);
          lVar10 = lVar14 + (ulonglong)uVar11 * 0x90;
          auVar3 = vpcmpeqb_avx(auVar1,auVar21._0_16_);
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
            uVar18 = (uint)uVar4;
            do {
              uVar17 = 0;
              for (uVar5 = uVar18; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
                uVar17 = uVar17 + 1;
              }
              if (*(uint *)(lVar10 + 0x10 + (ulonglong)uVar17 * 8) == uVar9) {
                uVar17 = uVar17 | uVar11 << 4;
                goto joined_r0x0001437cf2c4;
              }
              uVar18 = uVar18 - 1 & uVar18;
            } while (uVar18 != 0);
          }
          auVar1 = vpsignb_avx(auVar1,auVar1);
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
          if (uVar4 != 0) break;
          uVar11 = uVar11 + 1;
        }
        uVar18 = *(uint *)(lVar2 + 0x6c);
        uVar17 = uVar15;
        if (uVar18 != (uVar15 * 0x570) / 100) goto code_r0x0001437cf32b;
      }
      uVar16 = (ulonglong)(uVar18 * 2);
      if (uVar18 * 2 < 0x11) {
        uVar16 = 0x10;
      }
      uVar16 = (uVar16 * 100 + 0x56) / 0x57 - 1;
      uVar16 = uVar16 >> 1 | uVar16;
      uVar16 = uVar16 >> 2 | uVar16;
      uVar16 = uVar16 >> 4 | uVar16;
      uVar16 = uVar16 >> 8 | uVar16;
      uVar16 = (uVar16 >> 0x10 | uVar16) + 1;
      lVar10 = AllocateGameMemoryAligned();
      lVar12 = 0;
      *(longlong *)(lVar2 + 0x70) = lVar10;
      *(int *)(lVar2 + 0x68) = (int)(uVar16 >> 4);
      do {
        *(undefined1 (*) [16])(lVar10 + lVar12) = auVar22._0_16_;
        lVar12 = lVar12 + 0x90;
      } while ((uVar16 & 0xfffffffffffffff0) * 9 != lVar12);
      if ((ulonglong)uVar17 != 0) {
        lVar10 = lVar14;
        do {
          lVar12 = 0;
          do {
            if (!SBORROW1('\0',*(char *)(lVar10 + lVar12))) {
              uVar15 = *(uint *)(lVar10 + 0x10 + lVar12 * 8);
              uVar15 = (uVar15 >> 0x10 ^ uVar15) * -0x7a143595;
              uVar15 = (uVar15 >> 0xd ^ uVar15) * -0x3d4d51cb;
              uVar15 = uVar15 >> 0x10 ^ uVar15;
              uVar18 = uVar15 >> 7;
              while( true ) {
                uVar18 = uVar18 & *(int *)(lVar2 + 0x68) - 1U;
                lVar19 = (ulonglong)uVar18 * 0x90;
                auVar1 = *(undefined1 (*) [16])(*(longlong *)(lVar2 + 0x70) + lVar19);
                auVar1 = vpsignb_avx(auVar1,auVar1);
                uVar4 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
                if (uVar4 != 0) break;
                uVar18 = uVar18 + 1;
              }
              uVar18 = 0;
              for (uVar11 = (uint)uVar4; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
                uVar18 = uVar18 + 1;
              }
              lVar19 = *(longlong *)(lVar2 + 0x70) + lVar19;
              *(byte *)(lVar19 + (ulonglong)uVar18) = (byte)uVar15 & 0x7f;
              *(undefined8 *)(lVar19 + 0x10 + (ulonglong)uVar18 * 8) =
                   *(undefined8 *)(lVar10 + 0x10 + lVar12 * 8);
              *(undefined1 *)(lVar10 + lVar12) = 0x80;
            }
            lVar12 = lVar12 + 1;
          } while (lVar12 != 0x10);
          lVar10 = lVar10 + 0x90;
        } while (lVar10 != (ulonglong)uVar17 * 0x90 + lVar14);
      }
      if (lVar14 != 0) {
        FreeGameMemory(lVar14);
      }
      goto code_r0x0001437cf0b1;
    }
  }
  return;
joined_r0x0001437cf2c4:
  uVar8 = uVar15 * 0x10;
  if (uVar17 == uVar15 * 0x10) goto code_r0x0001437cf2f3;
  if (!SBORROW1('\0',*(char *)((ulonglong)(uVar17 & 0xf) + (ulonglong)(uVar17 >> 4) * 0x90 + lVar14)
               )) {
    uVar8 = uVar17;
    goto code_r0x0001437cf2f3;
  }
  uVar17 = uVar17 + 1;
  goto joined_r0x0001437cf2c4;
code_r0x0001437cf2f3:
  uVar16 = (ulonglong)(uVar8 & 0xf);
  uVar13 = (ulonglong)(uVar8 >> 4);
  goto code_r0x0001437cf2fb;
code_r0x0001437cf32b:
  uVar8 = 0;
  for (uVar15 = (uint)uVar4; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
    uVar8 = uVar8 + 1;
  }
  *(byte *)(lVar10 + (ulonglong)uVar8) = bVar20;
  *(int *)(lVar2 + 0x6c) = *(int *)(lVar2 + 0x6c) + 1;
  lVar14 = *(longlong *)(lVar2 + 0x70);
  uVar8 = uVar11 << 4 | uVar8;
  uVar15 = *(int *)(lVar2 + 0x68) * 0x10;
  if (uVar8 != uVar15) {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar8 & 0xf) +
                                  (ulonglong)(uVar8 >> 4) * 0x90 + lVar14)))
      goto code_r0x0001437cf37a;
      uVar8 = uVar8 + 1;
    } while (uVar15 != uVar8);
    uVar8 = uVar15;
  }
code_r0x0001437cf37a:
  uVar16 = (ulonglong)(uVar8 & 0xf);
  uVar13 = (ulonglong)(uVar8 >> 4);
  *(uint *)(uVar13 * 0x90 + lVar14 + 0x10 + uVar16 * 8) = uVar9;
code_r0x0001437cf2fb:
  *(undefined4 *)(uVar13 * 0x90 + lVar14 + 0x14 + uVar16 * 8) = uVar7;
  return;
}

