/* 142a5a7d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142a5a7d0(ulonglong param_1,char param_2)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  uint uVar6;
  byte bVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  bool bVar18;
  byte bVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  undefined8 uStack_78;
  ulonglong uStack_70;
  
  lVar8 = _DAT_147bc7e60;
  if ((param_2 != '\0') || (_DAT_147bc7e60 == 0)) {
    return;
  }
  if (*(int *)(_DAT_147bc7e60 + 0x78) == 0) {
    return;
  }
  bVar7 = (byte)param_1;
  bVar19 = bVar7 & 0x7f;
  uVar14 = param_1 >> 7 & 0x1ffffff;
  uVar13 = (uint)uVar14;
  auVar20._0_8_ =
       CONCAT17(bVar7,CONCAT16(bVar7,CONCAT15(bVar7,CONCAT14(bVar7,CONCAT13(bVar7,CONCAT12(bVar7,
                                                  CONCAT11(bVar7,bVar7))))))) & 0x7f7f7f7f7f7f7f7f;
  auVar20[8] = bVar19;
  auVar20[9] = bVar19;
  auVar20[10] = bVar19;
  auVar20[0xb] = bVar19;
  auVar20[0xc] = bVar19;
  auVar20[0xd] = bVar19;
  auVar20[0xe] = bVar19;
  auVar20[0xf] = bVar19;
  auVar21 = ZEXT1664(auVar20);
  do {
    uVar12 = (uint)uVar14 & *(int *)(_DAT_147bc7e60 + 0x78) - 1U;
    auVar2 = *(undefined1 (*) [16])(*(longlong *)(_DAT_147bc7e60 + 0x80) + (ulonglong)uVar12 * 400);
    auVar4 = vpcmpeqb_avx(auVar2,auVar20);
    uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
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
            (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe | (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
    if (uVar5 != 0) {
      uVar15 = (uint)uVar5;
      do {
        uVar16 = 0;
        for (uVar9 = uVar15; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
          uVar16 = uVar16 + 1;
        }
        if (*(ulonglong *)
             ((ulonglong)uVar12 * 400 + *(longlong *)(_DAT_147bc7e60 + 0x80) + 0x10 +
             (ulonglong)uVar16 * 0x18) == param_1) {
          if ((uVar16 | uVar12 << 4) == 0xffffffff) {
            return;
          }
          lVar1 = _DAT_147bc7e60 + 0x160;
          FUN_140c75480();
          auVar22 = ZEXT1664(CONCAT115(0x80,CONCAT114(0x80,CONCAT113(0x80,CONCAT112(0x80,CONCAT111(
                                                  0x80,CONCAT110(0x80,CONCAT19(0x80,CONCAT18(0x80,
                                                  0x8080808080808080)))))))));
          goto code_r0x000142a5c519;
        }
        uVar15 = uVar15 - 1 & uVar15;
      } while (uVar15 != 0);
    }
    auVar2 = vpsignb_avx(auVar2,auVar2);
    if ((((((((((((((((SUB161(auVar2 >> 7,0) & 1) != 0 || (SUB161(auVar2 >> 0xf,0) & 1) != 0) ||
                    (SUB161(auVar2 >> 0x17,0) & 1) != 0) || (SUB161(auVar2 >> 0x1f,0) & 1) != 0) ||
                  (SUB161(auVar2 >> 0x27,0) & 1) != 0) || (SUB161(auVar2 >> 0x2f,0) & 1) != 0) ||
                (SUB161(auVar2 >> 0x37,0) & 1) != 0) || (SUB161(auVar2 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar2 >> 0x47,0) & 1) != 0) || (SUB161(auVar2 >> 0x4f,0) & 1) != 0) ||
            (SUB161(auVar2 >> 0x57,0) & 1) != 0) || (SUB161(auVar2 >> 0x5f,0) & 1) != 0) ||
          (SUB161(auVar2 >> 0x67,0) & 1) != 0) || (SUB161(auVar2 >> 0x6f,0) & 1) != 0) ||
        (SUB161(auVar2 >> 0x77,0) & 1) != 0) || auVar2[0xf] < '\0') {
      return;
    }
    uVar14 = (ulonglong)(uVar12 + 1);
  } while( true );
code_r0x000142a5c519:
  uVar12 = *(uint *)(lVar8 + 0x210);
  lVar3 = *(longlong *)(lVar8 + 0x218);
  uVar15 = 0;
  uVar16 = 0;
  if (uVar12 != 0) {
    uVar9 = uVar13;
    while( true ) {
      uVar9 = uVar9 & uVar12 - 1;
      auVar20 = *(undefined1 (*) [16])(lVar3 + (ulonglong)uVar9 * 0x90);
      lVar10 = lVar3 + (ulonglong)uVar9 * 0x90;
      auVar2 = vpcmpeqb_avx(auVar20,auVar21._0_16_);
      uVar5 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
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
      if (uVar5 != 0) {
        uVar15 = (uint)uVar5;
        do {
          uVar16 = 0;
          for (uVar6 = uVar15; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
            uVar16 = uVar16 + 1;
          }
          if (*(ulonglong *)(lVar10 + 0x10 + (ulonglong)uVar16 * 8) == param_1) {
            uVar16 = uVar16 | uVar9 << 4;
            if (uVar16 == uVar12 * 0x10) goto code_r0x000142a5c7f3;
            goto code_r0x000142a5c74f;
          }
          uVar15 = uVar15 - 1 & uVar15;
        } while (uVar15 != 0);
      }
      auVar20 = vpsignb_avx(auVar20,auVar20);
      uVar5 = (ushort)(SUB161(auVar20 >> 7,0) & 1) | (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar20[0xf] >> 7) << 0xf;
      if (uVar5 != 0) break;
      uVar9 = uVar9 + 1;
    }
    uVar15 = *(uint *)(lVar8 + 0x214);
    uVar16 = uVar12;
    if (uVar15 != (uVar12 * 0x570) / 100) goto code_r0x000142a5c77f;
  }
  uStack_70 = (ulonglong)uVar16;
  uVar14 = (ulonglong)(uVar15 * 2);
  if (uVar15 * 2 < 0x11) {
    uVar14 = 0x10;
  }
  uVar14 = (uVar14 * 100 + 0x56) / 0x57 - 1;
  uVar14 = uVar14 >> 1 | uVar14;
  uVar14 = uVar14 >> 2 | uVar14;
  uVar14 = uVar14 >> 4 | uVar14;
  uVar14 = uVar14 >> 8 | uVar14;
  uVar14 = (uVar14 >> 0x10 | uVar14) + 1;
  FUN_144fc9930(&uStack_78,0);
  lVar10 = AllocateGameMemoryAligned(0x10);
  FUN_144fd9d80(uStack_78);
  lVar11 = 0;
  *(longlong *)(lVar8 + 0x218) = lVar10;
  *(int *)(lVar8 + 0x210) = (int)(uVar14 >> 4);
  do {
    *(undefined1 (*) [16])(lVar10 + lVar11) = auVar22._0_16_;
    lVar11 = lVar11 + 0x90;
  } while ((uVar14 & 0xfffffffffffffff0) * 9 != lVar11);
  if (uStack_70 != 0) {
    lVar10 = lVar3;
    do {
      lVar11 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar10 + lVar11))) {
          uVar14 = *(ulonglong *)(lVar10 + 0x10 + lVar11 * 8);
          uVar12 = (uint)(uVar14 >> 7) & 0x1ffffff;
          while( true ) {
            uVar12 = uVar12 & *(int *)(lVar8 + 0x210) - 1U;
            lVar17 = (ulonglong)uVar12 * 0x90;
            auVar20 = *(undefined1 (*) [16])(*(longlong *)(lVar8 + 0x218) + lVar17);
            auVar20 = vpsignb_avx(auVar20,auVar20);
            uVar5 = (ushort)(SUB161(auVar20 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar20 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar20 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar20 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar20 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar20 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar20 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar20 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar20 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar20 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar20 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar20 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar20 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar20[0xf] >> 7) << 0xf;
            if (uVar5 != 0) break;
            uVar12 = uVar12 + 1;
          }
          uVar12 = 0;
          for (uVar15 = (uint)uVar5; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
            uVar12 = uVar12 + 1;
          }
          lVar17 = *(longlong *)(lVar8 + 0x218) + lVar17;
          *(byte *)(lVar17 + (ulonglong)uVar12) = (byte)uVar14 & 0x7f;
          *(undefined8 *)(lVar17 + 0x10 + (ulonglong)uVar12 * 8) =
               *(undefined8 *)(lVar10 + 0x10 + lVar11 * 8);
          *(undefined1 *)(lVar10 + lVar11) = 0x80;
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 != 0x10);
      lVar10 = lVar10 + 0x90;
    } while (lVar10 != uStack_70 * 0x90 + lVar3);
  }
  FUN_144fc9930(&uStack_78,0);
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  FUN_144fd9d80(uStack_78);
  goto code_r0x000142a5c519;
  while (bVar18 = uVar12 * 0x10 - 1 != uVar16, uVar16 = uVar16 + 1, bVar18) {
code_r0x000142a5c74f:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar16 & 0xf) + (ulonglong)(uVar16 >> 4) * 0x90 + lVar3
                                ))) break;
  }
  goto code_r0x000142a5c7f3;
code_r0x000142a5c77f:
  uVar13 = 0;
  for (uVar12 = (uint)uVar5; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
    uVar13 = uVar13 + 1;
  }
  uVar12 = uVar9 << 4 | uVar13;
  *(byte *)(lVar10 + (ulonglong)uVar13) = bVar19;
  *(int *)(lVar8 + 0x214) = *(int *)(lVar8 + 0x214) + 1;
  uVar13 = *(int *)(lVar8 + 0x210) * 0x10;
  if (uVar12 != uVar13) {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar12 & 0xf) +
                                  (ulonglong)(uVar12 >> 4) * 0x90 + *(longlong *)(lVar8 + 0x218))))
      goto code_r0x000142a5c7d6;
      uVar12 = uVar12 + 1;
    } while (uVar13 != uVar12);
    uVar12 = uVar13;
  }
code_r0x000142a5c7d6:
  *(ulonglong *)
   (*(longlong *)(lVar8 + 0x218) + (ulonglong)(uVar12 >> 4) * 0x90 + 0x10 +
   (ulonglong)(uVar12 & 0xf) * 8) = param_1;
code_r0x000142a5c7f3:
  FUN_144e9b630(lVar1);
  return;
}

