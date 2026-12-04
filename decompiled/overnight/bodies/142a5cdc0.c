/* 142a5cdc0 | Ghidra decompilation */

ulonglong FUN_142a5cdc0(longlong *param_1,uint *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong *puVar6;
  undefined1 (*pauVar7) [16];
  undefined4 *puVar8;
  code *pcVar9;
  ushort uVar10;
  uint uVar11;
  byte bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  byte bVar27;
  char cVar28;
  int iVar29;
  ulonglong uVar30;
  undefined4 *puVar31;
  undefined8 uVar32;
  undefined4 uVar33;
  short sVar34;
  longlong lVar35;
  uint uVar36;
  uint uVar37;
  ulonglong uVar38;
  bool bVar39;
  uint uVar40;
  undefined4 *puVar41;
  byte bVar42;
  uint uVar43;
  ulonglong uVar44;
  longlong lVar45;
  longlong lVar46;
  longlong lVar47;
  bool bVar48;
  bool bVar49;
  undefined1 uVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [64];
  undefined1 auVar54 [64];
  undefined1 auVar55 [16];
  undefined1 auVar56 [64];
  ulonglong uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [16];
  ulonglong uStack_140;
  longlong lStack_138;
  ulonglong uStack_130;
  longlong lStack_128;
  uint uStack_120;
  uint uStack_11c;
  ulonglong uStack_118;
  ulonglong uStack_110;
  ulonglong uStack_108;
  undefined8 uStack_100;
  ulonglong uStack_f8;
  ulonglong uStack_f0;
  ulonglong uStack_e8;
  longlong lStack_e0;
  longlong lStack_d8;
  longlong lStack_d0;
  undefined8 uStack_c8;
  longlong lStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  longlong lStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  
  lStack_128 = *param_1;
  uVar30 = *(ulonglong *)(param_2 + 4);
  bVar12 = (byte)uVar30;
  if (*(int *)(lStack_128 + 0x7c0) == 0) {
    lVar45 = *(longlong *)(lStack_128 + 0x7c8);
    uVar36 = 0xffffffff;
  }
  else {
    lVar45 = *(longlong *)(lStack_128 + 0x7c8);
    bVar27 = bVar12 & 0x7f;
    uVar38 = uVar30 >> 7 & 0x1ffffff;
    auVar51._0_8_ =
         CONCAT17(bVar12,CONCAT16(bVar12,CONCAT15(bVar12,CONCAT14(bVar12,CONCAT13(bVar12,CONCAT12(
                                                  bVar12,CONCAT11(bVar12,bVar12))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar51[8] = bVar27;
    auVar51[9] = bVar27;
    auVar51[10] = bVar27;
    auVar51[0xb] = bVar27;
    auVar51[0xc] = bVar27;
    auVar51[0xd] = bVar27;
    auVar51[0xe] = bVar27;
    auVar51[0xf] = bVar27;
    while( true ) {
      uVar37 = (uint)uVar38 & *(int *)(lStack_128 + 0x7c0) - 1U;
      auVar52 = *(undefined1 (*) [16])(lVar45 + (ulonglong)uVar37 * 400);
      auVar55 = vpcmpeqb_avx(auVar52,auVar51);
      uVar10 = (ushort)(SUB161(auVar55 >> 7,0) & 1) | (ushort)(SUB161(auVar55 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar55 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar55 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar55 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar55 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar55 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar55 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar55 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar55 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar55 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar55 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar55 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar55 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar55 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar55[0xf] >> 7) << 0xf;
      if (uVar10 != 0) {
        uVar43 = (uint)uVar10;
        do {
          uVar36 = 0;
          for (uVar40 = uVar43; (uVar40 & 1) == 0; uVar40 = uVar40 >> 1 | 0x80000000) {
            uVar36 = uVar36 + 1;
          }
          if (*(ulonglong *)((ulonglong)uVar37 * 400 + lVar45 + 0x10 + (ulonglong)uVar36 * 0x18) ==
              uVar30) {
            uVar36 = uVar36 | uVar37 << 4;
            goto code_r0x000144fc8288;
          }
          uVar43 = uVar43 - 1 & uVar43;
        } while (uVar43 != 0);
      }
      auVar52 = vpsignb_avx(auVar52,auVar52);
      uVar36 = 0xffffffff;
      if ((((((((((((((((SUB161(auVar52 >> 7,0) & 1) != 0 || (SUB161(auVar52 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar52 >> 0x17,0) & 1) != 0) || (SUB161(auVar52 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar52 >> 0x27,0) & 1) != 0) || (SUB161(auVar52 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar52 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar52 >> 0x3f,0) & 1) != 0) || (SUB161(auVar52 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar52 >> 0x4f,0) & 1) != 0) || (SUB161(auVar52 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar52 >> 0x5f,0) & 1) != 0) || (SUB161(auVar52 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar52 >> 0x6f,0) & 1) != 0) || (SUB161(auVar52 >> 0x77,0) & 1) != 0) ||
          auVar52[0xf] < '\0') break;
      uVar38 = (ulonglong)(uVar37 + 1);
    }
  }
code_r0x000144fc8288:
  bVar27 = *(byte *)((longlong)param_2 + 0x42);
  lVar45 = (ulonglong)(uVar36 >> 4) * 400 + lVar45 + 0x10 + (ulonglong)(uVar36 & 0xf) * 0x18;
  lVar46 = 0;
  if (uVar36 != 0xffffffff) {
    lVar46 = lVar45;
  }
  lVar46 = lVar46 + 8;
  if (uVar36 == 0xffffffff) {
    lVar46 = 0;
  }
  if (*(int *)(lStack_128 + 2000) == 0) {
    lVar35 = *(longlong *)(lStack_128 + 0x7d8);
    uVar37 = 0xffffffff;
  }
  else {
    lVar35 = *(longlong *)(lStack_128 + 0x7d8);
    bVar42 = bVar12 & 0x7f;
    uVar38 = uVar30 >> 7 & 0x1ffffff;
    auVar52._0_8_ =
         CONCAT17(bVar12,CONCAT16(bVar12,CONCAT15(bVar12,CONCAT14(bVar12,CONCAT13(bVar12,CONCAT12(
                                                  bVar12,CONCAT11(bVar12,bVar12))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar52[8] = bVar42;
    auVar52[9] = bVar42;
    auVar52[10] = bVar42;
    auVar52[0xb] = bVar42;
    auVar52[0xc] = bVar42;
    auVar52[0xd] = bVar42;
    auVar52[0xe] = bVar42;
    auVar52[0xf] = bVar42;
    while( true ) {
      uVar40 = (uint)uVar38 & *(int *)(lStack_128 + 2000) - 1U;
      auVar51 = *(undefined1 (*) [16])(lVar35 + (ulonglong)uVar40 * 0x590);
      auVar55 = vpcmpeqb_avx(auVar51,auVar52);
      uVar10 = (ushort)(SUB161(auVar55 >> 7,0) & 1) | (ushort)(SUB161(auVar55 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar55 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar55 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar55 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar55 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar55 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar55 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar55 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar55 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar55 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar55 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar55 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar55 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar55 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar55[0xf] >> 7) << 0xf;
      uVar43 = (uint)uVar10;
      if (uVar10 != 0) {
        do {
          uVar37 = 0;
          for (uVar11 = uVar43; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
            uVar37 = uVar37 + 1;
          }
          if (*(ulonglong *)((ulonglong)uVar40 * 0x590 + lVar35 + 0x10 + (ulonglong)uVar37 * 0x58)
              == uVar30) {
            uVar37 = uVar37 | uVar40 << 4;
            goto code_r0x000144fc8365;
          }
          uVar43 = uVar43 - 1 & uVar43;
        } while (uVar43 != 0);
      }
      auVar51 = vpsignb_avx(auVar51,auVar51);
      uVar37 = 0xffffffff;
      if ((((((((((((((((SUB161(auVar51 >> 7,0) & 1) != 0 || (SUB161(auVar51 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar51 >> 0x17,0) & 1) != 0) || (SUB161(auVar51 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar51 >> 0x27,0) & 1) != 0) || (SUB161(auVar51 >> 0x2f,0) & 1) != 0
                   ) || (SUB161(auVar51 >> 0x37,0) & 1) != 0) ||
                 (SUB161(auVar51 >> 0x3f,0) & 1) != 0) || (SUB161(auVar51 >> 0x47,0) & 1) != 0) ||
               (SUB161(auVar51 >> 0x4f,0) & 1) != 0) || (SUB161(auVar51 >> 0x57,0) & 1) != 0) ||
             (SUB161(auVar51 >> 0x5f,0) & 1) != 0) || (SUB161(auVar51 >> 0x67,0) & 1) != 0) ||
           (SUB161(auVar51 >> 0x6f,0) & 1) != 0) || (SUB161(auVar51 >> 0x77,0) & 1) != 0) ||
          auVar51[0xf] < '\0') break;
      uVar38 = (ulonglong)(uVar40 + 1);
    }
  }
code_r0x000144fc8365:
  lVar35 = (ulonglong)(uVar37 & 0xf) * 0x58 + 0x10 + (ulonglong)(uVar37 >> 4) * 0x590 + lVar35;
  lVar47 = 0;
  if (uVar37 != 0xffffffff) {
    lVar47 = lVar35;
  }
  lVar47 = lVar47 + 8;
  if (uVar37 == 0xffffffff) {
    lVar47 = 0;
  }
  if ((uVar36 == 0xffffffff) || (uVar37 == 0xffffffff)) {
    lStack_a0 = 0;
    uStack_98 = 0;
    uStack_c8 = 0;
    lStack_c0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_14011a030(&uStack_c8);
    FUN_14011a7b0(&uStack_c8,param_2);
    auVar54 = ZEXT1664(CONCAT115(0x80,CONCAT114(0x80,CONCAT113(0x80,CONCAT112(0x80,CONCAT111(0x80,
                                                  CONCAT110(0x80,CONCAT19(0x80,CONCAT18(0x80,
                                                  0x8080808080808080)))))))));
    auVar56 = ZEXT864(0);
    uStack_100 = CONCAT44(uStack_100._4_4_,(uint)bVar27) ^ 3;
    uStack_120 = (uint)uVar30 & 0xffffff7f;
    uStack_11c = (uint)(uVar30 >> 7) & 0x1ffffff;
    uVar50 = (undefined1)uStack_120;
    auVar53 = ZEXT1664(CONCAT115(uVar50,CONCAT114(uVar50,CONCAT113(uVar50,CONCAT112(uVar50,CONCAT111
                                                  (uVar50,CONCAT110(uVar50,CONCAT19(uVar50,CONCAT18(
                                                  uVar50,CONCAT17(uVar50,CONCAT16(uVar50,CONCAT15(
                                                  uVar50,CONCAT14(uVar50,CONCAT13(uVar50,CONCAT12(
                                                  uVar50,CONCAT11(uVar50,uVar50))))))))))))))));
    lVar45 = lStack_128;
    uStack_140 = uVar30;
    do {
      uVar36 = *(uint *)(lVar45 + 2000);
      uVar30 = *(ulonglong *)(lVar45 + 0x7d8);
      if (uVar36 == 0) {
        uVar36 = 0;
        uVar37 = 0;
      }
      else {
        uVar43 = uStack_11c;
        while( true ) {
          uVar43 = uVar43 & uVar36 - 1;
          auVar51 = *(undefined1 (*) [16])(uVar30 + (ulonglong)uVar43 * 0x590);
          lVar46 = uVar30 + (ulonglong)uVar43 * 0x590;
          auVar52 = vpcmpeqb_avx(auVar51,auVar53._0_16_);
          uVar10 = (ushort)(SUB161(auVar52 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar52 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar52 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar52 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar52 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar52 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar52 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar52 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar52 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar52 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar52 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar52 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar52 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar52 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar52 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar52[0xf] >> 7) << 0xf;
          if (uVar10 != 0) {
            uVar37 = (uint)uVar10;
            do {
              uVar40 = 0;
              for (uVar11 = uVar37; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
                uVar40 = uVar40 + 1;
              }
              if (*(ulonglong *)(lVar46 + 0x10 + (ulonglong)uVar40 * 0x58) == uStack_140) {
                uVar40 = uVar40 | uVar43 << 4;
                if (uVar40 == uVar36 * 0x10) goto code_r0x000144fc8d85;
                goto code_r0x000144fc9392;
              }
              uVar37 = uVar37 - 1 & uVar37;
            } while (uVar37 != 0);
          }
          auVar51 = vpsignb_avx(auVar51,auVar51);
          uVar10 = (ushort)(SUB161(auVar51 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar51 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar51 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar51 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar51 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar51 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar51 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar51 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar51 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar51 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar51 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar51 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar51 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar51 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar51 >> 0x77,0) & 1) << 0xe |
                   (ushort)(byte)(auVar51[0xf] >> 7) << 0xf;
          if (uVar10 != 0) break;
          uVar43 = uVar43 + 1;
        }
        uVar37 = *(uint *)(lVar45 + 0x7d4);
        if (uVar37 != (uVar36 * 0x570) / 100) goto code_r0x000144fc9514;
      }
      uVar38 = (ulonglong)(uVar37 * 2);
      if (uVar37 * 2 < 0x11) {
        uVar38 = 0x10;
      }
      uVar38 = (uVar38 * 100 + 0x56) / 0x57 - 1;
      uVar38 = uVar38 >> 1 | uVar38;
      uVar38 = uVar38 >> 2 | uVar38;
      uVar38 = uVar38 >> 4 | uVar38;
      uVar38 = uVar38 >> 8 | uVar38;
      uVar38 = (uVar38 >> 0x10 | uVar38) + 1 >> 4;
      lVar47 = uVar38 * 0x590;
      uStack_118 = uVar30;
      FUN_144fc9930(auStack_158,0);
      lVar46 = AllocateGameMemoryAligned(0x10,lVar47);
      FUN_144fd9d80(auStack_158._0_8_);
      lVar35 = 0;
      *(longlong *)(lVar45 + 0x7d8) = lVar46;
      *(int *)(lVar45 + 2000) = (int)uVar38;
      do {
        *(undefined1 (*) [16])(lVar46 + lVar35) = auVar54._0_16_;
        lVar35 = lVar35 + 0x590;
      } while (lVar47 != lVar35);
      if ((ulonglong)uVar36 != 0) {
        uStack_f8 = (ulonglong)uVar36 * 0x590 + uStack_118;
        uVar30 = uStack_118;
        do {
          uStack_110 = uVar30 + 0x10;
          uVar38 = 0;
          uStack_108 = uVar30;
          do {
            uStack_130 = uVar38;
            if (!SBORROW1('\0',*(char *)(uStack_108 + uVar38))) {
              puVar1 = (undefined8 *)(uStack_110 + uVar38 * 0x58);
              lStack_138 = uStack_110 + 8 + uVar38 * 0x58;
              iVar29 = *(int *)(lVar45 + 2000);
              uStack_f0 = *(ulonglong *)(lStack_138 + -8) & 0xffffffffffffff7f;
              uVar36 = iVar29 - 1U & (uint)(*(ulonglong *)(lStack_138 + -8) >> 7) & 0x1ffffff;
              do {
                auVar51 = *(undefined1 (*) [16])
                           (*(longlong *)(lVar45 + 0x7d8) + (ulonglong)uVar36 * 0x590);
                auVar51 = vpsignb_avx(auVar51,auVar51);
                uVar10 = (ushort)(SUB161(auVar51 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar51 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar51 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar51 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar51 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar51 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar51 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar51 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar51 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar51 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar51 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar51 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar51 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar51 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar51 >> 0x77,0) & 1) << 0xe |
                         (ushort)(byte)(auVar51[0xf] >> 7) << 0xf;
                sVar34 = 0;
                if (uVar10 != 0) {
                  lVar45 = *(longlong *)(lVar45 + 0x7d8) + (ulonglong)uVar36 * 0x590;
                  uVar37 = 0;
                  for (uVar43 = (uint)uVar10; (uVar43 & 1) == 0; uVar43 = uVar43 >> 1 | 0x80000000)
                  {
                    uVar37 = uVar37 + 1;
                  }
                  uStack_e8 = CONCAT44(uStack_e8._4_4_,(uint)uVar10);
                  lVar46 = (ulonglong)uVar37 * 0x58;
                  *(char *)(lVar45 + (ulonglong)uVar37) = (char)uStack_f0;
                  uVar33 = 0;
                  puVar4 = (undefined8 *)(lVar45 + 0x10 + lVar46);
                  *puVar4 = *puVar1;
                  *(undefined1 (*) [16])(puVar4 + 1) = auVar56._0_16_;
                  uVar37 = *(uint *)((longlong)puVar1 + 0xc);
                  if ((ulonglong)uVar37 != 0) {
                    uVar30 = 1;
                    if (0xd < uVar37) {
                      uVar30 = ((ulonglong)uVar37 * 100 + 0x56) / 0x57 - 1;
                      uVar30 = uVar30 >> 1 | uVar30;
                      uVar30 = uVar30 >> 2 | uVar30;
                      uVar30 = uVar30 >> 4 | uVar30;
                      uVar30 = uVar30 >> 8 | uVar30;
                      uVar30 = uVar30 >> 0x10 | uVar30;
                      uVar30 = (uVar30 >> 0x20 | uVar30) + 1 >> 4;
                    }
                    FUN_144fc9930(auStack_158,0);
                    FUN_144fd9d80(auStack_158._0_8_);
                    puVar4[2] = 0;
                    *(undefined4 *)(puVar4 + 1) = 0;
                    FUN_144fc9930(auStack_158,0);
                    lVar35 = AllocateGameMemoryAligned(0x10);
                    FUN_144fd9d80();
                    puVar4[2] = lVar35;
                    if (lVar35 == 0) {
                      pcVar9 = (code *)swi(3);
                      uVar30 = (*pcVar9)();
                      return uVar30;
                    }
                    uVar33 = 0;
                    *(int *)(lVar45 + 0x18 + lVar46) = (int)uVar30;
                    lVar45 = 0;
                    do {
                      *(undefined1 (*) [16])(lVar35 + lVar45) = auVar54._0_16_;
                      lVar45 = lVar45 + 0x1d0;
                    } while ((uVar30 & 0xffffffff) * 0x1d0 != lVar45);
                    iVar29 = *(int *)((longlong)puVar1 + 0xc);
                    if (iVar29 != 0) {
                      lVar45 = puVar1[2];
                      do {
                        lVar46 = 0;
                        do {
                          if (!SBORROW1('\0',*(char *)(lVar45 + lVar46))) {
                            lVar35 = puVar4[2];
                            uVar37 = *(uint *)(lVar45 + 0x10 + lVar46 * 0x1c);
                            uVar37 = (uVar37 >> 0x10 ^ uVar37) * -0x7a143595;
                            uVar43 = (uVar37 >> 0xd ^ uVar37) * -0x3d4d51cb;
                            uVar43 = uVar43 >> 0x10 ^ uVar43;
                            uVar30 = (ulonglong)(uVar43 >> 7 & *(int *)(puVar4 + 1) - 1U);
                            lVar47 = uVar30 * 0x1d0;
                            auVar51 = vpsignb_avx(*(undefined1 (*) [16])(lVar35 + lVar47),
                                                  *(undefined1 (*) [16])(lVar35 + lVar47));
                            uVar10 = (ushort)(SUB161(auVar51 >> 7,0) & 1) |
                                     (ushort)(SUB161(auVar51 >> 0xf,0) & 1) << 1 |
                                     (ushort)(SUB161(auVar51 >> 0x17,0) & 1) << 2 |
                                     (ushort)(SUB161(auVar51 >> 0x1f,0) & 1) << 3 |
                                     (ushort)(SUB161(auVar51 >> 0x27,0) & 1) << 4 |
                                     (ushort)(SUB161(auVar51 >> 0x2f,0) & 1) << 5 |
                                     (ushort)(SUB161(auVar51 >> 0x37,0) & 1) << 6 |
                                     (ushort)(SUB161(auVar51 >> 0x3f,0) & 1) << 7 |
                                     (ushort)(SUB161(auVar51 >> 0x47,0) & 1) << 8 |
                                     (ushort)(SUB161(auVar51 >> 0x4f,0) & 1) << 9 |
                                     (ushort)(SUB161(auVar51 >> 0x57,0) & 1) << 10 |
                                     (ushort)(SUB161(auVar51 >> 0x5f,0) & 1) << 0xb |
                                     (ushort)(SUB161(auVar51 >> 0x67,0) & 1) << 0xc |
                                     (ushort)(SUB161(auVar51 >> 0x6f,0) & 1) << 0xd |
                                     (ushort)(SUB161(auVar51 >> 0x77,0) & 1) << 0xe |
                                     (ushort)(byte)(auVar51[0xf] >> 7) << 0xf;
                            uVar37 = (uint)uVar10;
                            if (uVar10 == 0) {
                              do {
                                uVar30 = (ulonglong)((int)uVar30 + 1U & *(int *)(puVar4 + 1) - 1U);
                                lVar47 = uVar30 * 0x1d0;
                                auVar51 = vpsignb_avx(*(undefined1 (*) [16])(lVar35 + lVar47),
                                                      *(undefined1 (*) [16])(lVar35 + lVar47));
                                uVar37 = (uint)(ushort)((ushort)(SUB161(auVar51 >> 7,0) & 1) |
                                                        (ushort)(SUB161(auVar51 >> 0xf,0) & 1) << 1
                                                        | (ushort)(SUB161(auVar51 >> 0x17,0) & 1) <<
                                                          2 | (ushort)(SUB161(auVar51 >> 0x1f,0) & 1
                                                                      ) << 3 |
                                                        (ushort)(SUB161(auVar51 >> 0x27,0) & 1) << 4
                                                        | (ushort)(SUB161(auVar51 >> 0x2f,0) & 1) <<
                                                          5 | (ushort)(SUB161(auVar51 >> 0x37,0) & 1
                                                                      ) << 6 |
                                                        (ushort)(SUB161(auVar51 >> 0x3f,0) & 1) << 7
                                                        | (ushort)(SUB161(auVar51 >> 0x47,0) & 1) <<
                                                          8 | (ushort)(SUB161(auVar51 >> 0x4f,0) & 1
                                                                      ) << 9 |
                                                        (ushort)(SUB161(auVar51 >> 0x57,0) & 1) <<
                                                        10 | (ushort)(SUB161(auVar51 >> 0x5f,0) & 1)
                                                             << 0xb |
                                                        (ushort)(SUB161(auVar51 >> 0x67,0) & 1) <<
                                                        0xc | (ushort)(SUB161(auVar51 >> 0x6f,0) & 1
                                                                      ) << 0xd |
                                                        (ushort)(SUB161(auVar51 >> 0x77,0) & 1) <<
                                                        0xe | (ushort)(byte)(auVar51[0xf] >> 7) <<
                                                              0xf);
                              } while (uVar37 == 0);
                            }
                            lVar35 = lVar35 + lVar47;
                            uVar40 = 0;
                            for (; (uVar37 & 1) == 0; uVar37 = uVar37 >> 1 | 0x80000000) {
                              uVar40 = uVar40 + 1;
                            }
                            puVar31 = (undefined4 *)(lVar45 + 0x10 + lVar46 * 0x1c);
                            iVar29 = iVar29 + -1;
                            *(byte *)(lVar35 + (ulonglong)uVar40) = (byte)uVar43 & 0x7f;
                            lVar47 = (ulonglong)uVar40 * 0x1c;
                            *(undefined4 *)(lVar35 + 0x10 + lVar47) = *puVar31;
                            *(undefined8 *)(lVar35 + 0x14 + lVar47) = *(undefined8 *)(puVar31 + 1);
                            *(undefined4 *)(lVar35 + 0x1c + lVar47) = puVar31[3];
                            *(undefined8 *)(lVar35 + 0x20 + lVar47) = *(undefined8 *)(puVar31 + 4);
                            *(undefined4 *)(lVar35 + 0x28 + lVar47) = puVar31[6];
                          }
                          lVar46 = lVar46 + 1;
                        } while (lVar46 != 0x10);
                        lVar45 = lVar45 + 0x1d0;
                      } while (iVar29 != 0);
                      uVar33 = *(undefined4 *)((longlong)puVar1 + 0xc);
                    }
                  }
                  auVar55 = auVar56._0_16_;
                  auVar52 = auVar54._0_16_;
                  auVar51 = auVar53._0_16_;
                  *(undefined4 *)((longlong)puVar4 + 0xc) = uVar33;
                  uVar32 = *(undefined8 *)(lStack_138 + 0x18);
                  puVar4[3] = *(undefined8 *)(lStack_138 + 0x10);
                  puVar4[4] = uVar32;
                  *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(lStack_138 + 0x20);
                  puVar4[6] = 0;
                  *(undefined4 *)(puVar4 + 7) = 0;
                  uVar10 = *(ushort *)(puVar1 + 7);
                  if (uVar10 != 0) {
                    *(ushort *)(puVar4 + 7) = uVar10;
                    *(ushort *)((longlong)puVar4 + 0x3a) = uVar10;
                    puVar31 = (undefined4 *)AllocateGameMemoryAligned(4,(ulonglong)uVar10 << 2);
                    auVar55 = auVar56._0_16_;
                    auVar52 = auVar54._0_16_;
                    auVar51 = auVar53._0_16_;
                    puVar4[6] = puVar31;
                    uVar10 = *(ushort *)(puVar4 + 7);
                    if (uVar10 != 0) {
                      puVar8 = (undefined4 *)puVar1[6];
                      uVar30 = (ulonglong)uVar10 + 0x3fffffffffffffff & 0x3fffffffffffffff;
                      if ((uVar30 < 0x1f) ||
                         ((ulonglong)((longlong)puVar31 - (longlong)puVar8) < 0x80)) {
                        puVar41 = puVar8;
                      }
                      else {
                        uVar30 = uVar30 + 1;
                        uVar38 = 0;
                        uVar44 = uVar30 & 0xffffffffffffffe0;
                        do {
                          puVar2 = (undefined8 *)(puVar8 + uVar38);
                          uVar32 = puVar2[1];
                          uVar13 = puVar2[2];
                          uVar14 = puVar2[3];
                          puVar5 = (undefined8 *)(puVar8 + uVar38 + 8);
                          uVar15 = *puVar5;
                          uVar16 = puVar5[1];
                          uVar17 = puVar5[2];
                          uVar18 = puVar5[3];
                          puVar5 = (undefined8 *)(puVar8 + uVar38 + 0x10);
                          uVar19 = *puVar5;
                          uVar20 = puVar5[1];
                          uVar21 = puVar5[2];
                          uVar22 = puVar5[3];
                          puVar5 = (undefined8 *)(puVar8 + uVar38 + 0x18);
                          uVar23 = *puVar5;
                          uVar24 = puVar5[1];
                          uVar25 = puVar5[2];
                          uVar26 = puVar5[3];
                          puVar5 = (undefined8 *)(puVar31 + uVar38);
                          *puVar5 = *puVar2;
                          puVar5[1] = uVar32;
                          puVar5[2] = uVar13;
                          puVar5[3] = uVar14;
                          puVar2 = (undefined8 *)(puVar31 + uVar38 + 8);
                          *puVar2 = uVar15;
                          puVar2[1] = uVar16;
                          puVar2[2] = uVar17;
                          puVar2[3] = uVar18;
                          puVar2 = (undefined8 *)(puVar31 + uVar38 + 0x10);
                          *puVar2 = uVar19;
                          puVar2[1] = uVar20;
                          puVar2[2] = uVar21;
                          puVar2[3] = uVar22;
                          puVar2 = (undefined8 *)(puVar31 + uVar38 + 0x18);
                          *puVar2 = uVar23;
                          puVar2[1] = uVar24;
                          puVar2[2] = uVar25;
                          puVar2[3] = uVar26;
                          uVar38 = uVar38 + 0x20;
                        } while (uVar44 != uVar38);
                        puVar31 = puVar31 + uVar44;
                        puVar41 = puVar8 + uVar44;
                        if (uVar30 == uVar44) goto code_r0x000144fc8ac3;
                      }
                      do {
                        uVar33 = *puVar41;
                        puVar41 = puVar41 + 1;
                        *puVar31 = uVar33;
                        puVar31 = puVar31 + 1;
                      } while (puVar41 != puVar8 + uVar10);
                    }
                  }
code_r0x000144fc8ac3:
                  *(undefined4 *)(puVar4 + 10) = *(undefined4 *)(lStack_138 + 0x48);
                  uVar32 = *(undefined8 *)(lStack_138 + 0x40);
                  puVar4[8] = *(undefined8 *)(lStack_138 + 0x38);
                  puVar4[9] = uVar32;
                  *(undefined1 *)(uStack_108 + uStack_130) = 0x80;
                  auVar53 = ZEXT1664(auVar51);
                  auVar54 = ZEXT1664(auVar52);
                  auVar56 = ZEXT1664(auVar55);
                  FUN_14011a030();
                  if ((*(short *)((longlong)puVar1 + 0x3a) != 0) && (puVar1[6] != 0)) {
                    FreeGameMemory();
                  }
                  lVar45 = lStack_128;
                  lVar46 = puVar1[2];
                  uVar37 = *(uint *)(puVar1 + 1);
                  if ((ulonglong)uVar37 != 0) {
                    lVar35 = 0;
                    do {
                      if (!SBORROW1('\0',*(char *)(lVar46 + lVar35))) {
                        *(undefined1 *)(lVar46 + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 1 + lVar35))) {
                        *(undefined1 *)(lVar46 + 1 + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 2 + lVar35))) {
                        *(undefined1 *)(lVar46 + 2 + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 3 + lVar35))) {
                        *(undefined1 *)(lVar46 + 3 + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 4 + lVar35))) {
                        *(undefined1 *)(lVar46 + 4 + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 5 + lVar35))) {
                        *(undefined1 *)(lVar46 + 5 + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 6 + lVar35))) {
                        *(undefined1 *)(lVar46 + 6 + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 7 + lVar35))) {
                        *(undefined1 *)(lVar46 + 7 + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 8 + lVar35))) {
                        *(undefined1 *)(lVar46 + 8 + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 9 + lVar35))) {
                        *(undefined1 *)(lVar46 + 9 + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 10 + lVar35))) {
                        *(undefined1 *)(lVar46 + 10 + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 0xb + lVar35))) {
                        *(undefined1 *)(lVar46 + 0xb + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 0xc + lVar35))) {
                        *(undefined1 *)(lVar46 + 0xc + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 0xd + lVar35))) {
                        *(undefined1 *)(lVar46 + 0xd + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 0xe + lVar35))) {
                        *(undefined1 *)(lVar46 + 0xe + lVar35) = 0x80;
                      }
                      if (!SBORROW1('\0',*(char *)(lVar46 + 0xf + lVar35))) {
                        *(undefined1 *)(lVar46 + 0xf + lVar35) = 0x80;
                      }
                      lVar35 = lVar35 + 0x1d0;
                    } while ((ulonglong)uVar37 * 0x1d0 != lVar35);
                    lVar46 = puVar1[2];
                  }
                  *(undefined4 *)((longlong)puVar1 + 0xc) = 0;
                  FUN_144fc9930(auStack_158,0);
                  if (lVar46 != 0) {
                    FreeGameMemory(lVar46);
                  }
                  FUN_144fd9d80(auStack_158._0_8_);
                  puVar1[2] = 0;
                  *(undefined4 *)(puVar1 + 1) = 0;
                  FUN_144fc9930(auStack_158,0);
                  FUN_144fd9d80(auStack_158._0_8_);
                  puVar1[2] = 0;
                  sVar34 = (short)uStack_e8;
                  iVar29 = *(int *)(lVar45 + 2000);
                }
                uVar36 = uVar36 + 1 & iVar29 - 1U;
              } while (sVar34 == 0);
            }
            uVar38 = uStack_130 + 1;
          } while (uVar38 != 0x10);
          uVar30 = uStack_108 + 0x590;
        } while (uVar30 != uStack_f8);
      }
      FUN_144fc9930(auStack_158,0);
      if (uStack_118 != 0) {
        FreeGameMemory();
      }
      FUN_144fd9d80(auStack_158._0_8_);
    } while( true );
  }
  uVar36 = param_2[0xe];
  uStack_c8 = CONCAT44(uStack_c8._4_4_,uVar36);
  if (*(uint *)(lVar35 + 0x40) != uVar36) {
    if ((ulonglong)*(uint *)(lVar45 + 0xc) != 0) {
      lVar35 = 0;
      bVar48 = false;
      do {
        bVar39 = bVar48;
        bVar49 = *(uint *)(*(longlong *)(lVar45 + 0x10) + 0x1c + lVar35) == uVar36;
        lVar35 = lVar35 + 0x28;
        bVar48 = (bool)(bVar39 | bVar49);
      } while ((ulonglong)*(uint *)(lVar45 + 0xc) * 0x28 != lVar35);
      if (bVar39 || bVar49) goto code_r0x000144fc83d0;
    }
    uVar32 = FUN_14011b010(lVar46,&uStack_c8);
    WriteU32_18_140864100(uVar32);
    uVar37 = uRam000000014a92e70c;
    uVar36 = *(uint *)(lRam000000014a92e790 +
                      (*(ulonglong *)(param_2 + 6) % (ulonglong)uRam000000014a92e798) * 4);
    while (uVar36 != 0xffffffff) {
      lVar45 = uRam000000014a92e780 + (ulonglong)uVar36 * 0x10;
      if (*(ulonglong *)(uRam000000014a92e780 + (ulonglong)uVar36 * 0x10) ==
          *(ulonglong *)(param_2 + 6)) {
        uVar36 = *(uint *)(lVar45 + 8);
        if (((uVar36 != 0xffffffff) && (uVar36 = uVar36 & 0x3fffff, uVar36 != 0x3fffff)) &&
           (cVar28 = FUN_14011a130(uVar32), cVar28 == '\0')) {
          FUN_14011a6c0(uVar32,(uVar37 & 0x3f) << 0x16 | uVar36);
        }
        break;
      }
      uVar36 = *(uint *)(lVar45 + 0xc);
    }
  }
code_r0x000144fc83d0:
  cVar28 = FUN_14011a0f0(lVar47);
  if (cVar28 != '\0') {
    FUN_14011a7b0(lVar47);
  }
  if ((ulonglong)*(uint *)(lVar46 + 4) == 0) {
    return 0;
  }
  lVar35 = *(longlong *)(lVar46 + 8);
  lVar45 = lVar35 + (ulonglong)*(uint *)(lVar46 + 4) * 0x28;
  do {
    cVar28 = FUN_14011a100(lVar35);
    if (cVar28 == '\0') {
      uVar30 = FUN_14011a130(lVar35);
      if ((char)uVar30 == '\0') {
        uVar38 = *(ulonglong *)(param_2 + 6);
        uVar36 = *(uint *)(lRam000000014a92e790 + (uVar38 % (ulonglong)uRam000000014a92e798) * 4);
        uVar30 = uVar38 / uRam000000014a92e798;
        while (uVar36 != 0xffffffff) {
          lVar46 = uRam000000014a92e780 + (ulonglong)uVar36 * 0x10;
          if (*(ulonglong *)(uRam000000014a92e780 + (ulonglong)uVar36 * 0x10) == uVar38) {
            uVar36 = *(uint *)(lVar46 + 8);
            uVar30 = (ulonglong)uVar36;
            if ((uVar36 != 0xffffffff) &&
               (uVar30 = (ulonglong)(uVar36 & 0x3fffff), (uVar36 & 0x3fffff) != 0x3fffff)) {
              uVar30 = FUN_14011a6c0(lVar35);
            }
            break;
          }
          uVar30 = uRam000000014a92e780;
          uVar36 = *(uint *)(lVar46 + 0xc);
        }
      }
    }
    else {
      if (*(char *)(lVar35 + 0x20) == '\0') {
        FUN_14011ab90(lVar35);
      }
      uVar30 = WriteU32_18_140864100(lVar35);
    }
    lVar35 = lVar35 + 0x28;
    if (lVar35 == lVar45) {
      return uVar30;
    }
  } while( true );
  while (bVar48 = uVar36 * 0x10 - 1 != uVar40, uVar40 = uVar40 + 1, bVar48) {
code_r0x000144fc9392:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar40 & 0xf) +
                                (ulonglong)(uVar40 >> 4) * 0x590 + uVar30))) break;
  }
  goto code_r0x000144fc8d85;
code_r0x000144fc9514:
  uVar36 = 0;
  for (uVar37 = (uint)uVar10; (uVar37 & 1) == 0; uVar37 = uVar37 >> 1 | 0x80000000) {
    uVar36 = uVar36 + 1;
  }
  uVar37 = uVar43 << 4 | uVar36;
  *(char *)(lVar46 + (ulonglong)uVar36) = (char)uStack_120;
  *(int *)(lVar45 + 0x7d4) = *(int *)(lVar45 + 0x7d4) + 1;
  uVar36 = *(int *)(lVar45 + 2000) * 0x10;
  if (uVar37 != uVar36) {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar37 & 0xf) +
                                  (ulonglong)(uVar37 >> 4) * 0x590 + *(longlong *)(lVar45 + 0x7d8)))
         ) goto code_r0x000144fc9571;
      uVar37 = uVar37 + 1;
    } while (uVar36 != uVar37);
    uVar37 = uVar36;
  }
code_r0x000144fc9571:
  pauVar7 = (undefined1 (*) [16])
            ((ulonglong)(uVar37 & 0xf) * 0x58 + 0x18 +
            *(longlong *)(lVar45 + 0x7d8) + (ulonglong)(uVar37 >> 4) * 0x590);
  *(ulonglong *)(pauVar7[-1] + 8) = uStack_140;
  *pauVar7 = (undefined1  [16])0x0;
  FUN_14011ad70(pauVar7,&uStack_c8);
  *(undefined4 *)pauVar7[2] = uStack_a8;
  *(undefined8 *)pauVar7[1] = uStack_b8;
  *(undefined8 *)(pauVar7[1] + 8) = uStack_b0;
  *(undefined8 *)(pauVar7[2] + 8) = 0;
  *(undefined4 *)pauVar7[3] = 0;
  if ((ushort)uStack_98 != 0) {
    *(ushort *)pauVar7[3] = (ushort)uStack_98;
    *(ushort *)(pauVar7[3] + 2) = (ushort)uStack_98;
    lVar45 = AllocateGameMemoryAligned(4,(ulonglong)(ushort)uStack_98 << 2);
    *(longlong *)(pauVar7[2] + 8) = lVar45;
    uVar10 = *(ushort *)pauVar7[3];
    if (uVar10 != 0) {
      lVar46 = 0;
      do {
        *(undefined4 *)(lVar45 + lVar46) = *(undefined4 *)(lStack_a0 + lVar46);
        lVar46 = lVar46 + 4;
      } while ((ulonglong)uVar10 * 4 != lVar46);
    }
  }
  *(undefined4 *)(pauVar7[4] + 8) = uStack_80;
  *(undefined8 *)(pauVar7[3] + 8) = uStack_90;
  *(undefined8 *)pauVar7[4] = uStack_88;
code_r0x000144fc8d85:
  auStack_158 = (undefined1  [16])0x0;
  if (param_2[1] != 0) {
    FUN_14011a8a0(auStack_158);
  }
  uVar37 = 0x3fffff;
  uVar36 = *(uint *)(lRam000000014a92e790 +
                    (*(ulonglong *)(param_2 + 6) % (ulonglong)uRam000000014a92e798) * 4);
  while (uVar36 != 0xffffffff) {
    lVar45 = uRam000000014a92e780 + (ulonglong)uVar36 * 0x10;
    if (*(ulonglong *)(uRam000000014a92e780 + (ulonglong)uVar36 * 0x10) ==
        *(ulonglong *)(param_2 + 6)) {
      uVar36 = *(uint *)(lVar45 + 8);
      if (uVar36 != 0xffffffff) {
        uVar37 = (uRam000000014a92e70c & 0x3f) << 0x16 | uVar36 & 0x3fffff;
      }
      break;
    }
    uVar36 = *(uint *)(lVar45 + 0xc);
  }
  lVar45 = *(longlong *)(param_2 + 2);
  uVar43 = *param_2 * 0x10;
  uVar36 = 0;
  if (uVar43 != 0) {
    uVar36 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar36 & 0xf) +
                                  (ulonglong)(uVar36 >> 4) * 0x1d0 + lVar45)))
      goto code_r0x000144fc8e3b;
      uVar36 = uVar36 + 1;
    } while (uVar43 != uVar36);
    uVar36 = uVar43;
  }
code_r0x000144fc8e3b:
  lVar35 = (ulonglong)(*param_2 & 0xfffffff) * 0x1d0;
  lVar46 = (ulonglong)(uVar36 >> 4) * 0x1d0;
  uVar30 = (ulonglong)((uVar36 & 0xf) * 0x1c);
  if (lVar46 + uVar30 != lVar35) {
    lVar46 = lVar46 + 0x10 + uVar30;
    do {
      uStack_160 = *(undefined4 *)(lVar45 + lVar46);
      uVar32 = FUN_14011b010(auStack_158,&uStack_160);
      WriteU32_18_140864100(uVar32,uStack_100 & 0xffffffff);
      if (((uVar37 & 0x3fffff) != 0x3fffff) && (cVar28 = FUN_14011a130(uVar32), cVar28 == '\0')) {
        FUN_14011a6c0(uVar32,uVar37);
      }
      uVar40 = uVar43;
      if (uVar36 != uVar43) {
        do {
          while( true ) {
            uVar36 = uVar36 + 1;
            if (uVar43 <= uVar36) break;
            uVar40 = uVar36;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar36 & 0xf) +
                                        (ulonglong)(uVar36 >> 4) * 0x1d0 + lVar45)))
            goto code_r0x000144fc8efb;
          }
        } while (uVar36 != uVar43);
        uVar40 = uVar43;
      }
code_r0x000144fc8efb:
      uVar36 = uVar40;
      lVar46 = (ulonglong)(uVar36 >> 4) * 0x1d0 + 0x10 + (ulonglong)((uVar36 & 0xf) * 0x1c);
    } while (lVar46 != lVar35 + 0x10);
  }
  auVar56 = ZEXT864(0);
  lVar45 = lStack_128;
  do {
    uVar36 = *(uint *)(lVar45 + 0x7c0);
    uVar30 = *(ulonglong *)(lVar45 + 0x7c8);
    uVar37 = 0;
    uVar43 = 0;
    if (uVar36 != 0) {
      uVar40 = uStack_11c;
      while( true ) {
        uVar40 = uVar40 & uVar36 - 1;
        auVar51 = *(undefined1 (*) [16])(uVar30 + (ulonglong)uVar40 * 400);
        lVar46 = uVar30 + (ulonglong)uVar40 * 400;
        auVar52 = vpcmpeqb_avx(auVar51,auVar53._0_16_);
        uVar10 = (ushort)(SUB161(auVar52 >> 7,0) & 1) | (ushort)(SUB161(auVar52 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar52 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar52 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar52 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar52 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar52 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar52 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar52 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar52 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar52 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar52 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar52 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar52 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar52 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar52[0xf] >> 7) << 0xf;
        if (uVar10 != 0) {
          uVar37 = (uint)uVar10;
          do {
            uVar43 = 0;
            for (uVar11 = uVar37; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
              uVar43 = uVar43 + 1;
            }
            if (*(ulonglong *)(lVar46 + 0x10 + (ulonglong)uVar43 * 0x18) == uStack_140) {
              uVar43 = uVar43 | uVar40 << 4;
              if (uVar43 == uVar36 * 0x10) goto code_r0x000144fc9321;
              goto code_r0x000144fc93c8;
            }
            uVar37 = uVar37 - 1 & uVar37;
          } while (uVar37 != 0);
        }
        auVar51 = vpsignb_avx(auVar51,auVar51);
        uVar10 = (ushort)(SUB161(auVar51 >> 7,0) & 1) | (ushort)(SUB161(auVar51 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar51 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar51 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar51 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar51 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar51 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar51 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar51 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar51 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar51 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar51 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar51 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar51 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar51 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar51[0xf] >> 7) << 0xf;
        if (uVar10 != 0) break;
        uVar40 = uVar40 + 1;
      }
      uVar37 = *(uint *)(lVar45 + 0x7c4);
      uVar43 = uVar36;
      if (uVar37 != (uVar36 * 0x570) / 100) goto code_r0x000144fc9642;
    }
    uVar38 = (ulonglong)(uVar37 * 2);
    if (uVar37 * 2 < 0x11) {
      uVar38 = 0x10;
    }
    uVar38 = (uVar38 * 100 + 0x56) / 0x57 - 1;
    uVar38 = uVar38 >> 1 | uVar38;
    uVar38 = uVar38 >> 2 | uVar38;
    uVar38 = uVar38 >> 4 | uVar38;
    uVar38 = uVar38 >> 8 | uVar38;
    uVar38 = (uVar38 >> 0x10 | uVar38) + 1 >> 4;
    lVar47 = uVar38 * 400;
    uStack_110 = uVar30;
    FUN_144fc9930(&uStack_160,0);
    lVar46 = AllocateGameMemoryAligned(0x10,lVar47);
    FUN_144fd9d80(CONCAT44(uStack_15c,uStack_160));
    lVar35 = 0;
    *(longlong *)(lVar45 + 0x7c8) = lVar46;
    *(int *)(lVar45 + 0x7c0) = (int)uVar38;
    do {
      *(undefined1 (*) [16])(lVar46 + lVar35) = auVar54._0_16_;
      lVar35 = lVar35 + 400;
    } while (lVar47 != lVar35);
    lVar45 = lStack_128;
    if ((ulonglong)uVar43 != 0) {
      uStack_f0 = (ulonglong)uVar43 * 400 + uStack_110;
      uVar30 = uStack_110;
      do {
        uStack_108 = uVar30 + 0x10;
        lVar46 = 0;
        uStack_130 = uVar30;
        do {
          lStack_138 = lVar46;
          if (!SBORROW1('\0',*(char *)(uVar30 + lVar46))) {
            puVar3 = (ulonglong *)(uStack_108 + lVar46 * 0x18);
            iVar29 = *(int *)(lVar45 + 0x7c0);
            uStack_e8 = *puVar3 & 0xffffffffffffff7f;
            uVar36 = iVar29 - 1U & (uint)(*puVar3 >> 7) & 0x1ffffff;
            do {
              auVar51 = *(undefined1 (*) [16])
                         (*(longlong *)(lVar45 + 0x7c8) + (ulonglong)uVar36 * 400);
              auVar51 = vpsignb_avx(auVar51,auVar51);
              uVar10 = (ushort)(SUB161(auVar51 >> 7,0) & 1) |
                       (ushort)(SUB161(auVar51 >> 0xf,0) & 1) << 1 |
                       (ushort)(SUB161(auVar51 >> 0x17,0) & 1) << 2 |
                       (ushort)(SUB161(auVar51 >> 0x1f,0) & 1) << 3 |
                       (ushort)(SUB161(auVar51 >> 0x27,0) & 1) << 4 |
                       (ushort)(SUB161(auVar51 >> 0x2f,0) & 1) << 5 |
                       (ushort)(SUB161(auVar51 >> 0x37,0) & 1) << 6 |
                       (ushort)(SUB161(auVar51 >> 0x3f,0) & 1) << 7 |
                       (ushort)(SUB161(auVar51 >> 0x47,0) & 1) << 8 |
                       (ushort)(SUB161(auVar51 >> 0x4f,0) & 1) << 9 |
                       (ushort)(SUB161(auVar51 >> 0x57,0) & 1) << 10 |
                       (ushort)(SUB161(auVar51 >> 0x5f,0) & 1) << 0xb |
                       (ushort)(SUB161(auVar51 >> 0x67,0) & 1) << 0xc |
                       (ushort)(SUB161(auVar51 >> 0x6f,0) & 1) << 0xd |
                       (ushort)(SUB161(auVar51 >> 0x77,0) & 1) << 0xe |
                       (ushort)(byte)(auVar51[0xf] >> 7) << 0xf;
              if (uVar10 != 0) {
                lVar45 = *(longlong *)(lVar45 + 0x7c8) + (ulonglong)uVar36 * 400;
                uVar37 = 0;
                for (uVar43 = (uint)uVar10; (uVar43 & 1) == 0; uVar43 = uVar43 >> 1 | 0x80000000) {
                  uVar37 = uVar37 + 1;
                }
                uVar30 = (ulonglong)uVar37;
                puVar6 = (ulonglong *)(lVar45 + 0x10 + uVar30 * 0x18);
                *(char *)(lVar45 + uVar30) = (char)uStack_e8;
                *puVar6 = *puVar3;
                *(undefined1 (*) [16])(puVar6 + 1) = auVar56._0_16_;
                iVar29 = *(int *)((longlong)puVar3 + 0xc);
                if ((iVar29 == 0) || ((int)puVar3[1] != 0)) {
                  uVar38 = 0;
                }
                else {
                  FUN_144fc9930(&uStack_160,0);
                  FUN_144fd9d80(CONCAT44(uStack_15c,uStack_160));
                  puVar6[2] = 0;
                  *(undefined4 *)(puVar6 + 1) = 0;
                  FUN_144fc9930(&uStack_160,0);
                  uVar38 = AllocateGameMemoryAligned(8);
                  FUN_144fd9d80(CONCAT44(uStack_15c,uStack_160));
                  puVar6[2] = uVar38;
                  if (uVar38 == 0) {
                    pcVar9 = (code *)swi(3);
                    uVar30 = (*pcVar9)();
                    return uVar30;
                  }
                  *(int *)(lVar45 + 0x18 + uVar30 * 0x18) = iVar29;
                  uVar30 = (ulonglong)*(uint *)((longlong)puVar3 + 0xc);
                  if (uVar30 == 0) {
                    iVar29 = 0;
                  }
                  else {
                    uStack_168 = puVar3[2];
                    uVar44 = 0;
                    uStack_118 = uVar30 * 0x28;
                    lStack_d8 = uVar38 + 0x18;
                    lStack_e0 = uVar38 + 4;
                    uStack_f8 = uStack_168 + uVar30 * 0x28;
                    uStack_100 = uStack_168 + 0x18;
                    lStack_d0 = uStack_168 + 4;
                    do {
                      lVar45 = lStack_d8;
                      uVar30 = uStack_100;
                      if (uVar38 + uVar44 != 0) {
                        *(undefined4 *)(lStack_d8 + -0x18 + uVar44) =
                             *(undefined4 *)((uStack_100 - 0x18) + uVar44);
                        FUN_1454b5ec0(lStack_e0 + uVar44);
                        *(undefined8 *)(lVar45 + -0x10 + uVar44) =
                             *(undefined8 *)((uVar30 - 0x10) + uVar44);
                        *(undefined8 *)(lVar45 + -8 + uVar44) =
                             *(undefined8 *)((uVar30 - 8) + uVar44);
                        *(undefined1 *)(lVar45 + 8 + uVar44) = *(undefined1 *)(uVar30 + 8 + uVar44);
                        *(undefined8 *)(lVar45 + uVar44) = *(undefined8 *)(uVar30 + uVar44);
                      }
                      uVar44 = uVar44 + 0x28;
                    } while (uStack_118 != uVar44);
                    do {
                      FUN_14011a080(uStack_168);
                      FUN_144fefc30(uStack_168 + 4);
                      uStack_168 = uStack_168 + 0x28;
                    } while (uStack_168 != uStack_f8);
                    iVar29 = *(int *)((longlong)puVar3 + 0xc);
                    uVar38 = puVar6[2];
                  }
                }
                *(int *)(puVar6 + 1) = (int)puVar3[1];
                *(undefined4 *)(puVar3 + 1) = 0;
                *(int *)((longlong)puVar6 + 0xc) = iVar29;
                *(undefined4 *)((longlong)puVar3 + 0xc) = 0;
                FUN_144fc9930(&uStack_160,0);
                if (uVar38 != 0) {
                  FreeGameMemory(uVar38);
                }
                FUN_144fd9d80(CONCAT44(uStack_15c,uStack_160));
                uVar30 = uStack_130;
                puVar6[2] = 0;
                puVar6[2] = puVar3[2];
                puVar3[2] = 0;
                *(undefined4 *)(puVar3 + 1) = 0;
                *(undefined1 *)(uStack_130 + lStack_138) = 0x80;
                uVar37 = *(uint *)((longlong)puVar3 + 0xc);
                if ((ulonglong)uVar37 == 0) {
                  FUN_144fc9930(&uStack_160,0);
                }
                else {
                  lVar45 = 0;
                  do {
                    FUN_14011a080(lVar45);
                    FUN_144fefc30(lVar45 + 4);
                    lVar45 = lVar45 + 0x28;
                  } while (lVar45 != (ulonglong)uVar37 * 0x28);
                  uVar38 = puVar3[2];
                  *(undefined4 *)((longlong)puVar3 + 0xc) = 0;
                  FUN_144fc9930(&uStack_160,0);
                  if (uVar38 != 0) {
                    FreeGameMemory(uVar38);
                  }
                }
                FUN_144fd9d80(CONCAT44(uStack_15c,uStack_160));
                puVar3[2] = 0;
                *(undefined4 *)(puVar3 + 1) = 0;
                FUN_144fc9930(&uStack_160,0);
                FUN_144fd9d80(CONCAT44(uStack_15c,uStack_160));
                puVar3[2] = 0;
                iVar29 = *(int *)(lStack_128 + 0x7c0);
                lVar45 = lStack_128;
              }
              uVar36 = uVar36 + 1 & iVar29 - 1U;
            } while (uVar10 == 0);
          }
          lVar46 = lStack_138 + 1;
        } while (lVar46 != 0x10);
        uVar30 = uVar30 + 400;
      } while (uVar30 != uStack_f0);
    }
    FUN_144fc9930(&uStack_160,0);
    if (uStack_110 != 0) {
      FreeGameMemory();
    }
    FUN_144fd9d80(CONCAT44(uStack_15c,uStack_160));
  } while( true );
  while (bVar48 = uVar36 * 0x10 - 1 != uVar43, uVar43 = uVar43 + 1, bVar48) {
code_r0x000144fc93c8:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar43 & 0xf) + (ulonglong)(uVar43 >> 4) * 400 + uVar30
                                ))) break;
  }
  goto code_r0x000144fc9321;
code_r0x000144fc9642:
  uVar36 = 0;
  for (uVar37 = (uint)uVar10; (uVar37 & 1) == 0; uVar37 = uVar37 >> 1 | 0x80000000) {
    uVar36 = uVar36 + 1;
  }
  uVar37 = uVar40 << 4 | uVar36;
  *(char *)(lVar46 + (ulonglong)uVar36) = (char)uStack_120;
  *(int *)(lVar45 + 0x7c4) = *(int *)(lVar45 + 0x7c4) + 1;
  uVar36 = *(int *)(lVar45 + 0x7c0) * 0x10;
  if (uVar37 != uVar36) {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar37 & 0xf) +
                                  (ulonglong)(uVar37 >> 4) * 400 + *(longlong *)(lVar45 + 0x7c8))))
      goto code_r0x000144fc969f;
      uVar37 = uVar37 + 1;
    } while (uVar36 != uVar37);
    uVar37 = uVar36;
  }
code_r0x000144fc969f:
  lVar45 = *(longlong *)(lVar45 + 0x7c8) + (ulonglong)(uVar37 >> 4) * 400 + 0x18 +
           (ulonglong)(uVar37 & 0xf) * 0x18;
  *(ulonglong *)(lVar45 + -8) = uStack_140;
  FUN_14011b1d0(lVar45,auStack_158);
code_r0x000144fc9321:
  FUN_14011a710(auStack_158);
  FUN_14011a030(&uStack_c8);
  if ((uStack_98._2_2_ != 0) && (lStack_a0 != 0)) {
    FreeGameMemory();
  }
  FUN_14011a500(&uStack_c8);
  lVar45 = lStack_c0;
  FUN_144fc9930(auStack_158,0);
  if (lVar45 != 0) {
    FreeGameMemory(lVar45);
  }
  uVar30 = FUN_144fd9d80(auStack_158._0_8_);
  return uVar30;
}

