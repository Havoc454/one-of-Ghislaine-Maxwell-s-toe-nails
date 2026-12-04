/* 145b6db70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_141d88780(int param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ushort uVar3;
  uint uVar4;
  byte bVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  char cVar8;
  undefined8 uVar9;
  byte bVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  longlong unaff_GS_OFFSET;
  undefined1 auVar17 [16];
  undefined1 auVar18 [64];
  ulonglong uStack_80;
  undefined4 uStack_74;
  longlong lStack_70;
  int iStack_68;
  undefined *apuStack_60 [4];
  
  if (param_1 == 2) {
    apuStack_60[0] = &UNK_141d887de;
    uVar9 = AddressAt_C8_144ded1e0(0x14a024230);
    apuStack_60[0] = &UNK_141d887fb;
    FUN_141d5a950(uVar9,0x14a024230,5,5);
    auVar18 = ZEXT464(0x42480000);
    apuStack_60[0] = &UNK_141d88817;
    FUN_145b22080(uVar9,3,auVar18._0_8_,0);
    apuStack_60[0] = &UNK_141d8882b;
    FUN_145b22080(uVar9,4,auVar18._0_8_,0);
    apuStack_60[0] = &UNK_141d8883f;
    FUN_145b22080(uVar9,5,auVar18._0_8_,0);
    apuStack_60[0] = &UNK_141d88853;
    FUN_145b22080(uVar9,6,auVar18._0_8_,0);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      apuStack_60[0] = &UNK_141d88874;
      FUN_1455db994();
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        apuStack_60[0] = &UNK_141d88895;
        FUN_1455db994();
      }
    }
    uRam000000014a024468 = 4;
    uRam000000014a024470 = 3;
    param_1 = 2;
    uRam000000014a024460 = uRam0000000146c69810;
  }
  if (lRam000000014a0242e8 != 0) {
    apuStack_60[0] = &UNK_141d887a7;
    FreeGameMemory(lRam000000014a0242e8);
  }
  uVar12 = uRam000000014a024240;
  lRam000000014a0242e8 = 0;
  uRam000000014a0242f0 = 0;
  if (param_1 == 0x20) {
    FUN_14076a160();
    uRam0000000149df796c = 0;
    apuStack_60[0] = (undefined *)0x14a024230;
    FUN_145350ed0(apuStack_60,&lStack_70);
    if (iStack_68 != -1 || lStack_70 != 0) {
code_r0x000140769792:
      FUN_144eaa740(*(undefined4 *)(lStack_70 + 0xc),iStack_68,&uStack_74);
      uVar7 = uStack_74;
      lVar13 = FUN_144e23f40(uStack_74);
      FUN_1453bb6f0(lVar13);
      cVar8 = FUN_1453bb610(uVar7);
      if (cVar8 != '\0') {
        *(undefined1 *)(lVar13 + 4) = 0x33;
      }
      lVar13 = FUN_1453bb640(uVar7);
      if ((lVar13 != 0) && (FUN_140769af0(&uStack_80,uVar7), uVar6 = uStack_80, uStack_80 != 0)) {
        bVar5 = (byte)uStack_80;
        if (uRam0000000149df7928 != 0) {
          bVar10 = bVar5 & 0x7f;
          uVar11 = uStack_80 >> 7 & 0x1ffffff;
          auVar17._0_8_ =
               CONCAT17(bVar5,CONCAT16(bVar5,CONCAT15(bVar5,CONCAT14(bVar5,CONCAT13(bVar5,CONCAT12(
                                                  bVar5,CONCAT11(bVar5,bVar5))))))) &
               0x7f7f7f7f7f7f7f7f;
          auVar17[8] = bVar10;
          auVar17[9] = bVar10;
          auVar17[10] = bVar10;
          auVar17[0xb] = bVar10;
          auVar17[0xc] = bVar10;
          auVar17[0xd] = bVar10;
          auVar17[0xe] = bVar10;
          auVar17[0xf] = bVar10;
          while( true ) {
            uVar12 = (uint)uVar11 & uRam0000000149df7928 - 1;
            auVar1 = *(undefined1 (*) [16])(lRam0000000149df7930 + (ulonglong)uVar12 * 0x210);
            auVar2 = vpcmpeqb_avx(auVar1,auVar17);
            uVar3 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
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
              uVar16 = (uint)uVar3;
              do {
                uVar15 = 0;
                for (uVar4 = uVar16; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
                  uVar15 = uVar15 + 1;
                }
                if (*(ulonglong *)
                     ((ulonglong)uVar12 * 0x210 + lRam0000000149df7930 + 0x10 +
                     (ulonglong)(uVar15 << 5)) == uStack_80) {
                  uVar15 = uVar15 | uVar12 << 4;
                  if (uVar15 == 0xffffffff) goto code_r0x00014076988a;
                  uVar12 = uRam0000000149df7928 * 0x10;
                  if (uVar15 != uVar12) goto code_r0x0001407698e6;
                  goto code_r0x000140769890;
                }
                uVar16 = uVar16 - 1 & uVar16;
              } while (uVar16 != 0);
            }
            auVar1 = vpsignb_avx(auVar1,auVar1);
            if ((((((((((((((((SUB161(auVar1 >> 7,0) & 1) != 0 || (SUB161(auVar1 >> 0xf,0) & 1) != 0
                             ) || (SUB161(auVar1 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar1 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar1 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar1 >> 0x2f,0) & 1) != 0) || (SUB161(auVar1 >> 0x37,0) & 1) != 0
                        ) || (SUB161(auVar1 >> 0x3f,0) & 1) != 0) ||
                      (SUB161(auVar1 >> 0x47,0) & 1) != 0) || (SUB161(auVar1 >> 0x4f,0) & 1) != 0)
                    || (SUB161(auVar1 >> 0x57,0) & 1) != 0) || (SUB161(auVar1 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar1 >> 0x67,0) & 1) != 0) || (SUB161(auVar1 >> 0x6f,0) & 1) != 0) ||
                (SUB161(auVar1 >> 0x77,0) & 1) != 0) || auVar1[0xf] < '\0') break;
            uVar11 = (ulonglong)(uVar12 + 1);
          }
        }
code_r0x00014076988a:
        uVar15 = uRam0000000149df7928 << 4;
        goto code_r0x000140769890;
      }
      goto code_r0x0001407697ca;
    }
code_r0x000140769abc:
    uRam0000000149df7910 = 1;
  }
  else if (param_1 == 2) {
    if (uRam0000000149df791c < uRam000000014a024240) {
      if (uRam0000000149df7918 < uRam000000014a024240) {
        FUN_1456d5c80(uRam000000014a024240);
      }
      if (uRam0000000149df791c != uVar12) {
        lVar13 = (ulonglong)uVar12 * 6 + (ulonglong)uRam0000000149df791c * -6;
        lVar14 = lRam0000000149df7920 + (ulonglong)uRam0000000149df791c * 6;
        do {
          if (lVar14 != 0) {
            FUN_1453bb6f0(lVar14);
          }
          lVar14 = lVar14 + 6;
          lVar13 = lVar13 + -6;
        } while (lVar13 != 0);
      }
    }
    uRam0000000149df791c = uVar12;
    return;
  }
  return;
  while (uVar15 = uVar15 + 1, uVar12 != uVar15) {
code_r0x0001407698e6:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar15 & 0xf) +
                                (ulonglong)(uVar15 >> 4) * 0x210 + lRam0000000149df7930)))
    goto code_r0x000140769890;
  }
  uVar15 = uVar12;
code_r0x000140769890:
  uVar11 = (ulonglong)((uVar15 & 0xf) << 5);
  lVar13 = (ulonglong)(uVar15 >> 4) * 0x210;
  if (lVar13 + uVar11 == (ulonglong)(uRam0000000149df7928 & 0xfffffff) * 0x210) {
    bVar10 = bVar5 & 0x7f;
    uVar11 = uStack_80 >> 7;
    auVar18 = ZEXT1664(CONCAT115(bVar10,CONCAT114(bVar10,CONCAT113(bVar10,CONCAT112(bVar10,CONCAT111
                                                  (bVar10,CONCAT110(bVar10,CONCAT19(bVar10,CONCAT18(
                                                  bVar10,CONCAT17(bVar5,CONCAT16(bVar5,CONCAT15(
                                                  bVar5,CONCAT14(bVar5,CONCAT13(bVar5,CONCAT12(bVar5
                                                  ,CONCAT11(bVar5,bVar5))))))) & 0x7f7f7f7f7f7f7f7f)
                                                  ))))))));
    do {
      if (uRam0000000149df7928 == 0) {
        uVar12 = 0;
      }
      else {
        uVar16 = (uint)uVar11 & 0x1ffffff;
        while( true ) {
          uVar16 = uRam0000000149df7928 - 1 & uVar16;
          auVar17 = *(undefined1 (*) [16])(lRam0000000149df7930 + (ulonglong)uVar16 * 0x210);
          lVar13 = lRam0000000149df7930 + (ulonglong)uVar16 * 0x210;
          auVar1 = vpcmpeqb_avx(auVar17,auVar18._0_16_);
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
          if (uVar3 != 0) {
            uVar12 = (uint)uVar3;
            do {
              uVar15 = 0;
              for (uVar4 = uVar12; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
                uVar15 = uVar15 + 1;
              }
              if (*(ulonglong *)(lVar13 + 0x10 + (ulonglong)(uVar15 << 5)) == uVar6) {
                uVar15 = uVar15 | uVar16 << 4;
                goto joined_r0x0001407699d6;
              }
              uVar12 = uVar12 - 1 & uVar12;
            } while (uVar12 != 0);
          }
          auVar17 = vpsignb_avx(auVar17,auVar17);
          uVar3 = (ushort)(SUB161(auVar17 >> 7,0) & 1) | (ushort)(SUB161(auVar17 >> 0xf,0) & 1) << 1
                  | (ushort)(SUB161(auVar17 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar17 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar17 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar17 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar17 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar17 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar17 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar17 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar17 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar17 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar17 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar17[0xf] >> 7) << 0xf;
          if (uVar3 != 0) break;
          uVar16 = uVar16 + 1;
        }
        uVar12 = uRam0000000149df792c;
        if (uRam0000000149df792c != (uRam0000000149df7928 * 0x570) / 100) goto code_r0x000140769a25;
      }
      FUN_140769ee0(uVar12 * 2);
    } while( true );
  }
  lVar13 = lRam0000000149df7930 + lVar13 + 0x18 + uVar11;
code_r0x0001407698c6:
  FUN_140769c90(lVar13,uVar7);
code_r0x0001407697ca:
  FUN_144eaa760(&lStack_70);
  if (iStack_68 == -1 && lStack_70 == 0) goto code_r0x000140769abc;
  goto code_r0x000140769792;
joined_r0x0001407699d6:
  lVar13 = lRam0000000149df7930;
  uVar12 = uRam0000000149df7928 * 0x10;
  if (uVar15 == uRam0000000149df7928 * 0x10) goto code_r0x0001407699d8;
  if (!SBORROW1('\0',*(char *)((ulonglong)(uVar15 & 0xf) +
                              (ulonglong)(uVar15 >> 4) * 0x210 + lRam0000000149df7930))) {
    uVar12 = uVar15;
    goto code_r0x0001407699d8;
  }
  uVar15 = uVar15 + 1;
  goto joined_r0x0001407699d6;
code_r0x000140769a25:
  uVar12 = 0;
  for (uVar15 = (uint)uVar3; (uVar15 & 1) == 0; uVar15 = uVar15 >> 1 | 0x80000000) {
    uVar12 = uVar12 + 1;
  }
  *(byte *)(lVar13 + (ulonglong)uVar12) = bVar10;
  lVar13 = lRam0000000149df7930;
  uRam0000000149df792c = uRam0000000149df792c + 1;
  uVar12 = uVar16 << 4 | uVar12;
  uVar16 = uRam0000000149df7928 * 0x10;
  if (uVar12 != uVar16) {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar12 & 0xf) +
                                  (ulonglong)(uVar12 >> 4) * 0x210 + lRam0000000149df7930)))
      goto code_r0x000140769a80;
      uVar12 = uVar12 + 1;
    } while (uVar16 != uVar12);
    uVar12 = uVar16;
  }
code_r0x000140769a80:
  *(ulonglong *)
   ((ulonglong)((uVar12 & 0xf) << 5) + (ulonglong)(uVar12 >> 4) * 0x210 + lRam0000000149df7930 +
   0x10) = uVar6;
  FUN_1413d6280();
code_r0x0001407699d8:
  lVar13 = (ulonglong)((uVar12 & 0xf) << 5) + 0x18 + (ulonglong)(uVar12 >> 4) * 0x210 + lVar13;
  goto code_r0x0001407698c6;
}

