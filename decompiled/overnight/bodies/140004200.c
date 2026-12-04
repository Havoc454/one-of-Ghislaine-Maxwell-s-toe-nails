/* 140004200 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140004200(undefined8 param_1,int param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  short sVar8;
  short *psVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  byte bVar16;
  byte bVar17;
  ushort uVar18;
  longlong lVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  longlong lVar22;
  char cVar23;
  longlong lVar24;
  ulonglong uVar25;
  ushort uVar26;
  ushort uVar27;
  int iVar28;
  int iVar29;
  undefined4 uVar30;
  undefined7 uVar31;
  uint uVar32;
  longlong lVar33;
  ulonglong uVar34;
  int iVar35;
  longlong lVar36;
  longlong lVar37;
  uint uVar38;
  ulonglong uVar39;
  longlong lVar40;
  longlong lVar41;
  byte unaff_R14B;
  longlong lVar42;
  bool bVar43;
  undefined4 uVar44;
  undefined1 auVar45 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 extraout_var [56];
  undefined1 auVar56 [64];
  float fVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 in_ZMM6 [64];
  undefined1 auVar65 [64];
  undefined8 unaff_XMM7_Qa;
  undefined8 unaff_XMM7_Qb;
  undefined1 auVar66 [64];
  undefined1 auVar67 [16];
  undefined1 in_ZMM8 [64];
  undefined1 auVar68 [64];
  undefined1 auVar69 [16];
  undefined1 in_ZMM9 [64];
  undefined1 auVar70 [64];
  undefined1 auVar71 [16];
  undefined1 in_ZMM10 [64];
  undefined1 auVar72 [64];
  float fVar73;
  float fVar75;
  float fVar76;
  undefined1 in_ZMM11 [64];
  undefined1 auVar74 [64];
  undefined8 unaff_XMM12_Qa;
  undefined8 unaff_XMM12_Qb;
  undefined8 unaff_XMM13_Qa;
  undefined8 unaff_XMM13_Qb;
  undefined1 in_ZMM14 [64];
  undefined1 auVar77 [16];
  undefined1 in_ZMM15 [64];
  ulonglong uStackX_8;
  ulonglong uStackX_10;
  int aiStackX_18 [4];
  undefined1 uStack00000000000000b0;
  undefined1 uStack00000000000000b8;
  undefined1 uStack00000000000000c0;
  undefined1 uStack00000000000000c8;
  undefined1 uStack00000000000000d0;
  undefined1 uStack00000000000000d4;
  undefined1 uStack00000000000000d8;
  undefined1 uStack00000000000000dc;
  undefined1 uStack00000000000000e0;
  undefined1 uStack00000000000000f0;
  undefined1 uStack0000000000000100;
  undefined1 uStack0000000000000110;
  undefined1 uStack0000000000000120;
  undefined1 uStack0000000000000130;
  undefined1 uStack0000000000000140;
  undefined1 uStack0000000000000150;
  undefined1 uStack0000000000000160;
  undefined1 uStack0000000000000170;
  undefined1 uStack0000000000000180;
  undefined1 uStack0000000000000184;
  undefined1 uStack0000000000000188;
  undefined1 uStack000000000000018c;
  undefined1 uStack0000000000000190;
  undefined1 uStack0000000000000194;
  undefined1 uStack0000000000000198;
  undefined1 uStack000000000000019c;
  undefined1 uStack00000000000001a0;
  undefined1 uStack00000000000001b8;
  undefined1 uStack00000000000001bc;
  undefined1 uStack00000000000001c0;
  undefined1 uStack00000000000001c8;
  undefined1 uStack00000000000001d0;
  undefined1 uStack00000000000001d8;
  undefined1 uStack00000000000001dc;
  undefined1 uStack00000000000001de;
  undefined1 uStack00000000000001df;
  undefined8 uStack_48;
  
  iVar28 = (uint)DAT_1493f35e0 << 3;
  uStack_48 = &UNK_144d9c476;
  lVar19 = FUN_145647140();
  lVar19 = -lVar19;
  *(undefined1 (*) [16])((longlong)register0x00000020 + lVar19 + 0x1bae0) = in_ZMM15._0_16_;
  *(undefined1 (*) [16])((longlong)register0x00000020 + lVar19 + 0x1bad0) = in_ZMM14._0_16_;
  *(undefined8 *)((longlong)register0x00000020 + lVar19 + 0x1bac0) = unaff_XMM13_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar19 + 0x1bac8) = unaff_XMM13_Qb;
  *(undefined8 *)((longlong)register0x00000020 + lVar19 + 0x1bab0) = unaff_XMM12_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar19 + 0x1bab8) = unaff_XMM12_Qb;
  *(undefined1 (*) [16])((longlong)register0x00000020 + lVar19 + 0x1baa0) = in_ZMM11._0_16_;
  *(undefined1 (*) [16])((longlong)register0x00000020 + lVar19 + 0x1ba90) = in_ZMM10._0_16_;
  *(undefined1 (*) [16])((longlong)register0x00000020 + lVar19 + 0x1ba80) = in_ZMM9._0_16_;
  *(undefined1 (*) [16])((longlong)register0x00000020 + lVar19 + 0x1ba70) = in_ZMM8._0_16_;
  *(undefined8 *)((longlong)register0x00000020 + lVar19 + 0x1ba60) = unaff_XMM7_Qa;
  *(undefined8 *)((longlong)register0x00000020 + lVar19 + 0x1ba68) = unaff_XMM7_Qb;
  *(undefined1 (*) [16])((longlong)register0x00000020 + lVar19 + 0x1ba50) = in_ZMM6._0_16_;
  iVar29 = iRam0000000148982144 % iVar28;
  iVar35 = param_2;
  if (iVar29 < param_2) {
    iVar35 = iVar29;
  }
  uVar32 = iVar35 + (iRam0000000148982144 / iVar28) * param_2;
  iVar35 = (uint)(param_2 < iVar29) + iRam0000000148982144 / iVar28 + uVar32;
  *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9c4fd;
  uVar18 = JumpTo_144d9df30_140015970();
  *(undefined8 *)((longlong)register0x00000020 + lVar19 + 0x81c8) = 5000;
  *(int *)((longlong)aiStackX_18 + lVar19 + 0x58) = iVar35;
  *(undefined8 *)((longlong)register0x00000020 + lVar19 + 0x41c0) = 0x200;
  *(undefined8 *)(&uStack00000000000001b8 + lVar19) = 0x200;
  if ((int)uVar32 < iVar35) {
    auVar66 = ZEXT464(0x3f800000);
    uVar30 = 0;
    *(undefined8 *)((longlong)aiStackX_18 + lVar19 + 0x48) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + -0x20) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + -0x24) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x14) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x1c) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x18) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x10) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0xc) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 4) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 8) = 0;
    *(undefined1 *)((longlong)aiStackX_18 + lVar19 + -0x19) = uRam0000000148982120;
    uVar44 = 0;
    auVar54 = vroundss_avx(ZEXT416((uint)((float)uVar18 * 0.016666668)),
                           ZEXT416((uint)((float)uVar18 * 0.016666668)),9);
    *(int *)((longlong)aiStackX_18 + lVar19 + 0x5c) = (int)auVar54._0_4_ + -0x11;
    *(undefined8 *)((longlong)aiStackX_18 + lVar19 + -8) = 0;
    *(undefined8 *)((longlong)aiStackX_18 + lVar19 + -0x10) = 0;
    *(undefined8 *)((longlong)aiStackX_18 + lVar19 + -0x18) = 0;
    do {
      uVar20 = (ulonglong)uVar32;
      *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x20) = uVar44;
      *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x24) = uVar30;
      lVar40 = *(longlong *)(lRam0000000148982148 + uVar20 * 8);
      if ((lVar40 != 0) && (uVar32 = *(uint *)(lVar40 + 4), uVar32 != 0)) {
        uVar25 = 0;
        uVar18 = 0;
        *(longlong *)((longlong)aiStackX_18 + lVar19 + 0x50) = lVar40;
        *(ulonglong *)((longlong)aiStackX_18 + lVar19 + 0x28) = uVar20;
        do {
          uVar34 = (ulonglong)uVar18;
          bVar16 = *(byte *)(*(longlong *)(lVar40 + 8) + 1 + uVar34 * 2);
          if ((((bVar16 & 3) == 2) && ((bVar16 & 4) != 0)) &&
             (*(char *)(*(longlong *)(lVar40 + 8) + uVar34 * 2) != '\0')) {
            lVar36 = uVar20 * 0xa0;
            *(undefined1 *)((longlong)aiStackX_18 + lVar19 + -0x25) =
                 *(undefined1 *)(*(longlong *)(lRam0000000148982158 + 0x30 + lVar36) + uVar34);
            cVar23 = *(char *)(lRam0000000148982188 + uVar20);
            auVar54 = auVar66._0_16_;
            if (cVar23 == '\0') {
              psVar9 = *(short **)(lRam0000000148982178 + uVar20 * 8);
              sVar8 = psVar9[1];
              uVar21 = *(undefined8 *)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (lRam0000000148d7a9f8 + (ulonglong)(uint)(int)*psVar9 * 0x40) + 0x38)
                          + 0x110) + 0x90);
              auVar66 = ZEXT1664(auVar54);
              *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9c882;
              uVar21 = FUN_144d9d700(uVar21,(int)sVar8);
              lVar33 = (longlong)aiStackX_18 + lVar19 + 0x88;
              *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9c892;
              FUN_144d9d730(uVar21,lVar33);
              uVar31 = (undefined7)((ulonglong)lVar33 >> 8);
code_r0x000144d9c894:
              uVar44 = (undefined4)CONCAT71(uVar31,1);
              bVar16 = 0;
            }
            else if (cVar23 == '\x01') {
              uVar31 = (undefined7)(uVar25 >> 8);
              lVar33 = *(longlong *)(lRam0000000148982178 + uVar20 * 8);
              uVar21 = *(undefined8 *)(lVar33 + 0x48);
              uVar10 = *(undefined8 *)(lVar33 + 0x50);
              uVar11 = *(undefined8 *)(lVar33 + 0x58);
              uVar12 = *(undefined8 *)(lVar33 + 0x50);
              uVar13 = *(undefined8 *)(lVar33 + 0x58);
              uVar14 = *(undefined8 *)(lVar33 + 0x60);
              uVar15 = *(undefined8 *)(lVar33 + 0x68);
              *(undefined8 *)((longlong)aiStackX_18 + lVar19 + 0x88) =
                   *(undefined8 *)(lVar33 + 0x40);
              *(undefined8 *)((longlong)aiStackX_18 + lVar19 + 0x90) = uVar21;
              *(undefined8 *)(&uStack00000000000000b0 + lVar19) = uVar10;
              *(undefined8 *)(&uStack00000000000000b8 + lVar19) = uVar11;
              *(undefined8 *)(&uStack00000000000000b0 + lVar19) = uVar12;
              *(undefined8 *)(&uStack00000000000000b8 + lVar19) = uVar13;
              *(undefined8 *)(&uStack00000000000000c0 + lVar19) = uVar14;
              *(undefined8 *)(&uStack00000000000000c8 + lVar19) = uVar15;
              auVar55 = *(undefined1 (*) [16])(lVar33 + 0x70);
              auVar58 = vpunpckhwd_avx(auVar55,auVar55);
              auVar58 = vpsrad_avx(auVar58,0x10);
              auVar58 = vcvtdq2ps_avx(auVar58);
              auVar58 = vshufpd_avx(auVar58,auVar58,3);
              auVar59._0_4_ = auVar58._0_4_ * 32.0 + auVar55._0_4_;
              auVar59._4_4_ = auVar58._4_4_ * 32.0 + auVar55._4_4_;
              auVar59._8_4_ = auVar58._8_4_ * 0.0 + auVar55._8_4_;
              auVar59._12_4_ = auVar58._12_4_ * 0.0 + auVar55._12_4_;
              *(undefined1 (*) [16])(&uStack00000000000000d0 + lVar19) = auVar59;
              if ((~*(uint *)(lVar33 + 0xa4) & 0x7ffe) == 0) goto code_r0x000144d9c894;
              uVar32 = *(uint *)(lVar33 + 0xa0);
              uVar25 = (ulonglong)(uVar32 >> 0x10);
              auVar66 = ZEXT1664(auVar54);
              *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9cb36;
              bVar16 = FUN_144d9d7a0(uVar32,uVar25);
              uVar44 = (undefined4)CONCAT71((int7)(uVar25 >> 8),1);
            }
            else {
              if (cVar23 == '\x02') {
                lVar33 = *(longlong *)(lRam0000000148982178 + uVar20 * 8);
                uVar21 = *(undefined8 *)(lVar33 + 0x48);
                uVar10 = *(undefined8 *)(lVar33 + 0x50);
                uVar11 = *(undefined8 *)(lVar33 + 0x58);
                uVar12 = *(undefined8 *)(lVar33 + 0x50);
                uVar13 = *(undefined8 *)(lVar33 + 0x58);
                uVar14 = *(undefined8 *)(lVar33 + 0x60);
                uVar15 = *(undefined8 *)(lVar33 + 0x68);
                *(undefined8 *)((longlong)aiStackX_18 + lVar19 + 0x88) =
                     *(undefined8 *)(lVar33 + 0x40);
                *(undefined8 *)((longlong)aiStackX_18 + lVar19 + 0x90) = uVar21;
                *(undefined8 *)(&uStack00000000000000b0 + lVar19) = uVar10;
                *(undefined8 *)(&uStack00000000000000b8 + lVar19) = uVar11;
                *(undefined8 *)(&uStack00000000000000b0 + lVar19) = uVar12;
                *(undefined8 *)(&uStack00000000000000b8 + lVar19) = uVar13;
                *(undefined8 *)(&uStack00000000000000c0 + lVar19) = uVar14;
                *(undefined8 *)(&uStack00000000000000c8 + lVar19) = uVar15;
                auVar55 = *(undefined1 (*) [16])(lVar33 + 0x70);
                auVar58 = vpunpckhwd_avx(auVar55,auVar55);
                auVar58 = vpsrad_avx(auVar58,0x10);
                auVar58 = vcvtdq2ps_avx(auVar58);
                auVar58 = vshufpd_avx(auVar58,auVar58,3);
                auVar60._0_4_ = auVar58._0_4_ * 32.0 + auVar55._0_4_;
                auVar60._4_4_ = auVar58._4_4_ * 32.0 + auVar55._4_4_;
                auVar60._8_4_ = auVar58._8_4_ * 0.0 + auVar55._8_4_;
                auVar60._12_4_ = auVar58._12_4_ * 0.0 + auVar55._12_4_;
                *(undefined1 (*) [16])(&uStack00000000000000d0 + lVar19) = auVar60;
                if ((~*(uint *)(lVar33 + 0xa4) & 0x7ffe) == 0) goto code_r0x000144d9d301;
                auVar66 = ZEXT1664(auVar54);
                *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9d27f;
                bVar16 = FUN_144d9d7a0();
              }
              else {
                if (cVar23 == '\x03') {
                  uVar39 = (ulonglong)((uint)uVar18 * 4);
                  lVar33 = *(longlong *)(lRam0000000148982168 + 0x20 + uVar20 * 0x138);
                  uVar21 = *(undefined8 *)(lRam0000000148982178 + uVar20 * 8);
                  lVar42 = *(longlong *)(lRam0000000148982168 + 0x10 + uVar20 * 0x138);
                  *(ulonglong *)((longlong)aiStackX_18 + lVar19 + -0x30) =
                       *(longlong *)(lRam0000000148982158 + lVar36 + 0x10) + uVar39;
                  *(ulonglong *)((longlong)aiStackX_18 + lVar19 + -0x38) = lVar33 + uVar39;
                  auVar66 = ZEXT1664(auVar54);
                  *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9d68d;
                  FUN_140004220(uVar21,uVar25,(longlong)aiStackX_18 + lVar19 + 0x88,uVar39 + lVar42)
                  ;
                }
code_r0x000144d9d301:
                bVar16 = 0;
              }
              uVar44 = 0;
            }
            bVar17 = 1;
            cVar23 = '\x01';
            if (bVar16 == 0) {
              cVar23 = *(char *)((longlong)aiStackX_18 + lVar19 + -0x19);
            }
            if (cVar23 == '\0') {
              bVar17 = (*(byte *)((longlong)aiStackX_18 + lVar19 + -0x25) & 0x10) >> 4;
            }
            if (bVar17 != 0) {
              *(byte *)((longlong)aiStackX_18 + lVar19 + -0x26) = unaff_R14B;
              auVar54 = *(undefined1 (*) [16])((longlong)aiStackX_18 + lVar19 + 0x88);
              auVar55 = *(undefined1 (*) [16])(&uStack00000000000000b0 + lVar19);
              auVar58 = *(undefined1 (*) [16])(&uStack00000000000000c0 + lVar19);
              *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x34) = uVar44;
              lVar42 = uVar20 * 0x10;
              lVar33 = (ulonglong)uVar18 * 0x10;
              lVar40 = *(longlong *)(lRam0000000148982198 + 8 + lVar42);
              auVar65._0_4_ = *(float *)(lVar40 + lVar33);
              fVar57 = *(float *)(lVar40 + 4 + lVar33);
              fVar4 = *(float *)(lVar40 + 8 + lVar33);
              lVar40 = *(longlong *)(lRam00000001489821b8 + 8 + lVar42);
              fVar5 = *(float *)(lVar40 + lVar33);
              fVar6 = *(float *)(lVar40 + 4 + lVar33);
              fVar7 = *(float *)(lVar40 + 8 + lVar33);
              fVar73 = auVar58._0_4_ * fVar4 +
                       auVar55._0_4_ * fVar57 + auVar54._0_4_ * auVar65._0_4_;
              fVar75 = auVar58._4_4_ * fVar4 +
                       auVar55._4_4_ * fVar57 + auVar54._4_4_ * auVar65._0_4_;
              fVar76 = auVar58._8_4_ * fVar4 +
                       auVar55._8_4_ * fVar57 + auVar54._8_4_ * auVar65._0_4_;
              auVar65._0_4_ =
                   auVar58._12_4_ * fVar4 + auVar55._12_4_ * fVar57 + auVar54._12_4_ * auVar65._0_4_
              ;
              auVar77._0_4_ =
                   auVar58._0_4_ * fVar7 +
                   auVar55._0_4_ * fVar6 +
                   auVar54._0_4_ * fVar5 + *(float *)(&uStack00000000000000d0 + lVar19);
              auVar77._4_4_ =
                   auVar58._4_4_ * fVar7 +
                   auVar55._4_4_ * fVar6 +
                   auVar54._4_4_ * fVar5 + *(float *)(&uStack00000000000000d4 + lVar19);
              auVar77._8_4_ =
                   auVar58._8_4_ * fVar7 +
                   auVar55._8_4_ * fVar6 +
                   auVar54._8_4_ * fVar5 + *(float *)(&uStack00000000000000d8 + lVar19);
              auVar77._12_4_ =
                   auVar58._12_4_ * fVar7 +
                   auVar55._12_4_ * fVar6 +
                   auVar54._12_4_ * fVar5 + *(float *)(&uStack00000000000000dc + lVar19);
              if ((char)uVar44 != '\0') {
                auVar77._0_4_ = fVar73 * fRam0000000149164ffc + auVar77._0_4_;
                auVar77._4_4_ = fVar75 * fRam0000000149164ffc + auVar77._4_4_;
                auVar77._8_4_ = fVar76 * fRam0000000149164ffc + auVar77._8_4_;
                auVar77._12_4_ = auVar65._0_4_ * fRam0000000149164ffc + auVar77._12_4_;
              }
              auVar56 = ZEXT1664(auVar58);
              auVar66 = ZEXT1664(auVar66._0_16_);
              auVar68 = ZEXT1664(auVar55);
              auVar70 = ZEXT1664(auVar54);
              auVar72 = ZEXT1664(CONCAT412(auVar65._0_4_,CONCAT48(fVar76,CONCAT44(fVar75,fVar73))));
              auVar65 = ZEXT1664(auVar77);
              *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9c96c;
              FUN_144d9d710((longlong)aiStackX_18 + lVar19 + 0x78);
              lVar33 = uVar20 * 0x138;
              auVar54 = auVar65._0_16_;
              uVar21 = vmovlps_avx(auVar54);
              *(undefined8 *)((longlong)aiStackX_18 + lVar19 + 0x78) = uVar21;
              uVar44 = vextractps_avx(auVar54,2);
              *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x80) = uVar44;
              auVar65._0_4_ = auVar66._0_4_;
              lVar40 = *(longlong *)(lRam0000000148982168 + lVar33);
              uVar44 = vextractps_avx(auVar54,2);
              *(undefined4 *)(lVar40 + 8 + uVar34 * 0xc) = uVar44;
              *(undefined8 *)(lVar40 + uVar34 * 0xc) =
                   *(undefined8 *)((longlong)aiStackX_18 + lVar19 + 0x78);
              lVar40 = lRam0000000148982158;
              if (*(char *)(*(longlong *)(lRam0000000148982168 + 0x90 + lVar33) + uVar34) == '\x02')
              {
                auVar55 = vsubps_avx(auRam0000000148982130,auVar54);
                fVar57 = auVar55._0_4_;
                auVar61._0_4_ = fVar57 * fVar57;
                fVar5 = auVar55._4_4_;
                auVar61._4_4_ = fVar5 * fVar5;
                fVar7 = auVar55._8_4_;
                auVar61._8_4_ = fVar7 * fVar7;
                fVar75 = auVar55._12_4_;
                auVar61._12_4_ = fVar75 * fVar75;
                auVar55 = vblendps_avx(auVar61,ZEXT816(0),8);
                auVar55 = vhaddps_avx(auVar55,auVar55);
                auVar55 = vhaddps_avx(auVar55,auVar55);
                auVar58 = vrsqrtps_avx(auVar55);
                fVar4 = auVar58._0_4_;
                fVar6 = auVar58._4_4_;
                fVar73 = auVar58._8_4_;
                fVar76 = auVar58._12_4_;
                auVar58._0_4_ =
                     auVar72._0_4_ * fVar57 *
                     ((fVar4 * fVar4 * auVar55._0_4_ * -0.5 - -0.5) * fVar4 + fVar4);
                auVar58._4_4_ =
                     auVar72._4_4_ * fVar5 *
                     ((fVar6 * fVar6 * auVar55._4_4_ * -0.5 - -0.5) * fVar6 + fVar6);
                auVar58._8_4_ =
                     auVar72._8_4_ * fVar7 *
                     ((fVar73 * fVar73 * auVar55._8_4_ * -0.5 - -0.5) * fVar73 + fVar73);
                auVar58._12_4_ =
                     auVar72._12_4_ * fVar75 *
                     ((fVar76 * fVar76 * auVar55._12_4_ * -0.5 - -0.5) * fVar76 + fVar76);
                auVar55 = vblendps_avx(auVar58,ZEXT816(0),8);
                auVar55 = vhaddps_avx(auVar55,auVar55);
                auVar55 = vhaddps_avx(auVar55,auVar55);
                fVar57 = (auVar55._0_4_ - fRam0000000149164fec) /
                         (fRam0000000149164fe8 - fRam0000000149164fec);
                if (fVar57 <= auVar65._0_4_) {
                  auVar65._0_4_ = fVar57;
                }
                if (0.0 <= fVar57) goto code_r0x000144d9ca54;
                auVar65._0_4_ = 0.0;
                if (0xfff5 < *(ushort *)((longlong)aiStackX_18 + lVar19 + 0x5c))
                goto code_r0x000144d9ca63;
code_r0x000144d9c640:
                auVar46._8_4_ = 0x7f7fffff;
                auVar46._0_8_ = 0x7f7fffff7f7fffff;
                auVar46._12_4_ = 0x7f7fffff;
                *(undefined1 (*) [16])(&uStack0000000000000100 + lVar19) = auVar56._0_16_;
                *(undefined1 (*) [16])(&uStack00000000000000f0 + lVar19) = auVar68._0_16_;
                *(undefined1 (*) [16])(&uStack00000000000000e0 + lVar19) = auVar70._0_16_;
                *(float *)((longlong)aiStackX_18 + lVar19 + 0x30) = auVar65._0_4_;
                uVar20 = (ulonglong)((uint)bVar16 * 0x90);
                auVar55 = *(undefined1 (*) [16])(uVar20 + 0x148982000);
                auVar58 = *(undefined1 (*) [16])(uVar20 + 0x148982010);
                auVar60 = *(undefined1 (*) [16])(uVar20 + 0x148982040);
                auVar59 = *(undefined1 (*) [16])(uVar20 + 0x148982050);
                auVar77 = vminps_avx(auVar54,auVar46);
                auVar45._8_4_ = 0xff7fffff;
                auVar45._0_8_ = 0xff7fffffff7fffff;
                auVar47._12_4_ = 0xff7fffff;
                auVar47._0_12_ = auVar45;
                uVar44 = auVar77._0_4_;
                auVar62._4_4_ = uVar44;
                auVar62._0_4_ = uVar44;
                auVar62._8_4_ = uVar44;
                auVar62._12_4_ = uVar44;
                auVar51 = vshufps_avx(auVar77,auVar77,0x55);
                *(undefined1 (*) [16])(&uStack0000000000000140 + lVar19) = auVar77;
                auVar52 = vshufps_avx(auVar77,auVar77,0xaa);
                *(undefined1 (*) [16])(&uStack0000000000000180 + lVar19) = auVar58;
                *(undefined1 (*) [16])(&uStack0000000000000190 + lVar19) = auVar55;
                auVar63 = vmaxps_avx(auVar54,auVar47);
                auVar48._8_8_ = 0;
                auVar48._0_8_ = auVar45._4_8_ ^ 0xff7fffffff7fffff;
                auVar48 = auVar48 << 0x20;
                auVar77 = vcmpps_avx(auVar48,auVar55,1);
                auVar61 = vcmpps_avx(auVar48,auVar58,1);
                auVar46 = vcmpps_avx(auVar48,auVar60,1);
                auVar47 = vcmpps_avx(auVar48,auVar59,1);
                uVar44 = auVar63._0_4_;
                auVar71._4_4_ = uVar44;
                auVar71._0_4_ = uVar44;
                auVar71._8_4_ = uVar44;
                auVar71._12_4_ = uVar44;
                auVar49 = vshufps_avx(auVar63,auVar63,0x55);
                *(undefined1 (*) [16])(&uStack0000000000000150 + lVar19) = auVar77;
                auVar50 = vblendvps_avx(auVar71,auVar62,auVar77);
                auVar48 = vblendvps_avx(auVar71,auVar62,auVar46);
                *(undefined1 (*) [16])(&uStack0000000000000130 + lVar19) = auVar46;
                *(undefined1 (*) [16])(&uStack0000000000000170 + lVar19) = auVar61;
                auVar46 = vblendvps_avx(auVar49,auVar51,auVar61);
                auVar51 = vblendvps_avx(auVar49,auVar51,auVar47);
                auVar77 = *(undefined1 (*) [16])(uVar20 + 0x148982020);
                auVar61 = *(undefined1 (*) [16])(uVar20 + 0x148982060);
                *(undefined1 (*) [16])(&uStack0000000000000160 + lVar19) = auVar47;
                auVar47 = vshufps_avx(auVar63,auVar63,0xaa);
                *(undefined1 (*) [16])((longlong)aiStackX_18 + lVar19 + 0x38) = auVar50;
                auVar50 = vcmpps_avx(ZEXT816(0),auVar77,1);
                auVar49 = vcmpps_avx(ZEXT816(0),auVar61,1);
                *(undefined1 (*) [16])(&uStack0000000000000110 + lVar19) = auVar50;
                auVar50 = vblendvps_avx(auVar47,auVar52,auVar50);
                auVar47 = vblendvps_avx(auVar47,auVar52,auVar49);
                *(undefined1 (*) [16])(&uStack0000000000000120 + lVar19) = auVar49;
                auVar49._0_4_ =
                     auVar55._0_4_ * *(float *)((longlong)aiStackX_18 + lVar19 + 0x38) +
                     auVar58._0_4_ * auVar46._0_4_ +
                     auVar77._0_4_ * auVar50._0_4_ + *(float *)(uVar20 + 0x148982030);
                auVar49._4_4_ =
                     auVar55._4_4_ * *(float *)((longlong)aiStackX_18 + lVar19 + 0x3c) +
                     auVar58._4_4_ * auVar46._4_4_ +
                     auVar77._4_4_ * auVar50._4_4_ + *(float *)(uVar20 + 0x148982034);
                auVar49._8_4_ =
                     auVar55._8_4_ * *(float *)((longlong)aiStackX_18 + lVar19 + 0x40) +
                     auVar58._8_4_ * auVar46._8_4_ +
                     auVar77._8_4_ * auVar50._8_4_ + *(float *)(uVar20 + 0x148982038);
                auVar49._12_4_ =
                     auVar55._12_4_ * *(float *)((longlong)aiStackX_18 + lVar19 + 0x44) +
                     auVar58._12_4_ * auVar46._12_4_ +
                     auVar77._12_4_ * auVar50._12_4_ + *(float *)(uVar20 + 0x14898203c);
                auVar55._0_4_ =
                     auVar60._0_4_ * auVar48._0_4_ +
                     auVar59._0_4_ * auVar51._0_4_ +
                     auVar61._0_4_ * auVar47._0_4_ + *(float *)(uVar20 + 0x148982070);
                auVar55._4_4_ =
                     auVar60._4_4_ * auVar48._4_4_ +
                     auVar59._4_4_ * auVar51._4_4_ +
                     auVar61._4_4_ * auVar47._4_4_ + *(float *)(uVar20 + 0x148982074);
                auVar55._8_4_ =
                     auVar60._8_4_ * auVar48._8_4_ +
                     auVar59._8_4_ * auVar51._8_4_ +
                     auVar61._8_4_ * auVar47._8_4_ + *(float *)(uVar20 + 0x148982078);
                auVar55._12_4_ =
                     auVar60._12_4_ * auVar48._12_4_ +
                     auVar59._12_4_ * auVar51._12_4_ +
                     auVar61._12_4_ * auVar47._12_4_ + *(float *)(uVar20 + 0x14898207c);
                auVar55 = vmaxps_avx(auVar49,auVar55);
                auVar55 = vcmpps_avx(auVar55,ZEXT816(0),6);
                if ((((SUB161(auVar55 >> 0x1f,0) & 1) == 0 && (SUB161(auVar55 >> 0x3f,0) & 1) == 0)
                    && (SUB161(auVar55 >> 0x5f,0) & 1) == 0) && -1 < auVar55[0xf]) {
                  auVar65._0_4_ =
                       *(float *)(*(longlong *)(lRam0000000148982158 + 0x10 + lVar36) + uVar34 * 4);
                  auVar51._4_4_ = auVar65._0_4_;
                  auVar51._0_4_ = auVar65._0_4_;
                  auVar51._8_4_ = auVar65._0_4_;
                  auVar51._12_4_ = auVar65._0_4_;
                  auVar54 = vblendps_avx(auVar54,auVar51,8);
                  auVar55 = vsubps_avx(auVar54,auVar51);
                  auVar52._0_4_ = auVar65._0_4_ + auVar54._0_4_;
                  auVar52._4_4_ = auVar65._0_4_ + auVar54._4_4_;
                  auVar52._8_4_ = auVar65._0_4_ + auVar54._8_4_;
                  auVar52._12_4_ = auVar65._0_4_ + auVar54._12_4_;
                  auVar50 = vminps_avx(auVar55,*(undefined1 (*) [16])
                                                (&uStack0000000000000140 + lVar19));
                  auVar58 = vmaxps_avx(auVar52,auVar63);
                  uVar44 = auVar58._0_4_;
                  auVar64._4_4_ = uVar44;
                  auVar64._0_4_ = uVar44;
                  auVar64._8_4_ = uVar44;
                  auVar64._12_4_ = uVar44;
                  uVar44 = auVar50._0_4_;
                  auVar63._4_4_ = uVar44;
                  auVar63._0_4_ = uVar44;
                  auVar63._8_4_ = uVar44;
                  auVar63._12_4_ = uVar44;
                  auVar54 = vblendvps_avx(auVar64,auVar63,
                                          *(undefined1 (*) [16])(&uStack0000000000000150 + lVar19));
                  auVar55 = vblendvps_avx(auVar64,auVar63,
                                          *(undefined1 (*) [16])(&uStack0000000000000130 + lVar19));
                  auVar48 = vshufps_avx(auVar50,auVar50,0x55);
                  auVar46 = vshufps_avx(auVar58,auVar58,0x55);
                  auVar51 = vshufps_avx(auVar50,auVar50,0xaa);
                  auVar47 = vshufps_avx(auVar58,auVar58,0xaa);
                  auVar58 = vblendvps_avx(auVar46,auVar48,
                                          *(undefined1 (*) [16])(&uStack0000000000000170 + lVar19));
                  auVar50 = vblendvps_avx(auVar46,auVar48,
                                          *(undefined1 (*) [16])(&uStack0000000000000160 + lVar19));
                  auVar48 = vblendvps_avx(auVar47,auVar51,
                                          *(undefined1 (*) [16])(&uStack0000000000000110 + lVar19));
                  auVar46 = vblendvps_avx(auVar47,auVar51,
                                          *(undefined1 (*) [16])(&uStack0000000000000120 + lVar19));
                  auVar67._0_4_ =
                       auVar54._0_4_ * *(float *)(&uStack0000000000000190 + lVar19) +
                       auVar58._0_4_ * *(float *)(&uStack0000000000000180 + lVar19) +
                       auVar77._0_4_ * auVar48._0_4_ + *(float *)(uVar20 + 0x148982030);
                  auVar67._4_4_ =
                       auVar54._4_4_ * *(float *)(&uStack0000000000000194 + lVar19) +
                       auVar58._4_4_ * *(float *)(&uStack0000000000000184 + lVar19) +
                       auVar77._4_4_ * auVar48._4_4_ + *(float *)(uVar20 + 0x148982034);
                  auVar67._8_4_ =
                       auVar54._8_4_ * *(float *)(&uStack0000000000000198 + lVar19) +
                       auVar58._8_4_ * *(float *)(&uStack0000000000000188 + lVar19) +
                       auVar77._8_4_ * auVar48._8_4_ + *(float *)(uVar20 + 0x148982038);
                  auVar67._12_4_ =
                       auVar54._12_4_ * *(float *)(&uStack000000000000019c + lVar19) +
                       auVar58._12_4_ * *(float *)(&uStack000000000000018c + lVar19) +
                       auVar77._12_4_ * auVar48._12_4_ + *(float *)(uVar20 + 0x14898203c);
                  auVar54._0_4_ =
                       auVar60._0_4_ * auVar55._0_4_ +
                       auVar59._0_4_ * auVar50._0_4_ +
                       auVar61._0_4_ * auVar46._0_4_ + *(float *)(uVar20 + 0x148982070);
                  auVar54._4_4_ =
                       auVar60._4_4_ * auVar55._4_4_ +
                       auVar59._4_4_ * auVar50._4_4_ +
                       auVar61._4_4_ * auVar46._4_4_ + *(float *)(uVar20 + 0x148982074);
                  auVar54._8_4_ =
                       auVar60._8_4_ * auVar55._8_4_ +
                       auVar59._8_4_ * auVar50._8_4_ +
                       auVar61._8_4_ * auVar46._8_4_ + *(float *)(uVar20 + 0x148982078);
                  auVar54._12_4_ =
                       auVar60._12_4_ * auVar55._12_4_ +
                       auVar59._12_4_ * auVar50._12_4_ +
                       auVar61._12_4_ * auVar46._12_4_ + *(float *)(uVar20 + 0x14898207c);
                  auVar54 = vmaxps_avx(auVar67,auVar54);
                  auVar54 = vcmpps_avx(auVar54,_UNK_14614f7c0,6);
                  if ((((SUB161(auVar54 >> 0x1f,0) & 1) == 0 && (SUB161(auVar54 >> 0x3f,0) & 1) == 0
                       ) && (SUB161(auVar54 >> 0x5f,0) & 1) == 0) && -1 < auVar54[0xf]) {
                    *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9cc37;
                    FUN_144d9d710((longlong)aiStackX_18 + lVar19 + 0x68);
                    lVar36 = *(longlong *)((longlong)aiStackX_18 + lVar19 + 0x28);
                    auVar58 = auVar72._0_16_;
                    uVar21 = vmovlps_avx(auVar58);
                    *(undefined8 *)((longlong)aiStackX_18 + lVar19 + 0x68) = uVar21;
                    uVar44 = vextractps_avx(auVar58,2);
                    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x70) = uVar44;
                    auVar54 = *(undefined1 (*) [16])(&uStack00000000000000f0 + lVar19);
                    auVar72 = ZEXT1664(auVar54);
                    auVar55 = *(undefined1 (*) [16])(&uStack0000000000000100 + lVar19);
                    auVar70 = ZEXT1664(auVar55);
                    lVar41 = lVar36 * 0x20;
                    lVar36 = lVar36 * 0xa0;
                    lVar40 = *(longlong *)(lVar40 + lVar36);
                    uVar44 = vextractps_avx(auVar58,2);
                    *(undefined4 *)(lVar40 + 8 + uVar34 * 0xc) = uVar44;
                    auVar58 = *(undefined1 (*) [16])(&uStack00000000000000e0 + lVar19);
                    auVar74 = ZEXT1664(auVar58);
                    *(undefined8 *)(lVar40 + uVar34 * 0xc) =
                         *(undefined8 *)((longlong)aiStackX_18 + lVar19 + 0x68);
                    lVar22 = (ulonglong)uVar18 * 0x10;
                    lVar40 = *(longlong *)(lRam00000001489821a8 + 8 + lVar42);
                    auVar65._0_4_ = *(float *)(lVar40 + lVar22);
                    fVar57 = *(float *)(lVar40 + 4 + lVar22);
                    fVar4 = *(float *)(lVar40 + 8 + lVar22);
                    auVar53._0_4_ =
                         auVar55._0_4_ * fVar4 +
                         auVar54._0_4_ * fVar57 + auVar58._0_4_ * auVar65._0_4_;
                    auVar53._4_4_ =
                         auVar55._4_4_ * fVar4 +
                         auVar54._4_4_ * fVar57 + auVar58._4_4_ * auVar65._0_4_;
                    auVar53._8_4_ =
                         auVar55._8_4_ * fVar4 +
                         auVar54._8_4_ * fVar57 + auVar58._8_4_ * auVar65._0_4_;
                    auVar53._12_4_ =
                         auVar55._12_4_ * fVar4 +
                         auVar54._12_4_ * fVar57 + auVar58._12_4_ * auVar65._0_4_;
                    *(undefined1 (*) [16])(&uStack00000000000001a0 + lVar19) = auVar53;
                    *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9cce3;
                    FUN_144d9d800((longlong)aiStackX_18 + lVar19 + 0x60,
                                  &uStack00000000000001a0 + lVar19);
                    lVar42 = lRam0000000148982158;
                    auVar54 = vcvtps2ph_f16c(ZEXT416(*(uint *)((longlong)aiStackX_18 + lVar19 + 0x60
                                                              )),3);
                    auVar55 = vcvtps2ph_f16c(ZEXT416(*(uint *)((longlong)aiStackX_18 + lVar19 + 100)
                                                    ),3);
                    *(uint *)(*(longlong *)(lRam0000000148982158 + 0x60 + lVar36) + uVar34 * 4) =
                         auVar55._0_4_ << 0x10 | (uint)auVar54._0_2_;
                    bVar16 = *(byte *)(*(longlong *)
                                        (*(longlong *)((longlong)aiStackX_18 + lVar19 + 0x50) + 8) +
                                      uVar34 * 2);
                    *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9cd48;
                    auVar56._0_8_ = FUN_144d9d770((float)bVar16 * 0.003921569,1,lVar42,0);
                    auVar60 = auVar74._0_16_;
                    auVar55 = auVar70._0_16_;
                    auVar58 = auVar72._0_16_;
                    auVar56._8_56_ = extraout_var;
                    auVar66 = ZEXT464(0x3f800000);
                    auVar68 = ZEXT464(*(uint *)((longlong)aiStackX_18 + lVar19 + 0x30));
                    uVar26 = *(ushort *)(lRam00000001489821c8 + 8 + lVar41);
                    uVar32 = (uint)uVar26;
                    auVar65._4_60_ = auVar56._4_60_;
                    auVar65._0_4_ = (float)auVar56._0_8_ * 255.0 + 0.5;
                    auVar54 = auVar65._0_16_;
                    lVar40 = lRam0000000148982168 + lVar33;
                    plVar1 = (longlong *)(lRam00000001489821d8 + lVar41);
                    if (uVar18 < uVar26) {
                      plVar2 = (longlong *)(lRam00000001489821c8 + lVar41);
                      auVar59 = vcmpps_avx(ZEXT816(0),
                                           *(undefined1 (*) [16])
                                            (*plVar2 + (ulonglong)uVar18 * 0x10),4);
                      if ((((SUB161(auVar59 >> 0x1f,0) & 1) != 0 ||
                           (SUB161(auVar59 >> 0x3f,0) & 1) != 0) ||
                          (SUB161(auVar59 >> 0x5f,0) & 1) != 0) || auVar59[0xf] < '\0') {
                        if (lRam00000001489821d8 != lRam00000001489821c8) {
                          uVar27 = *(ushort *)(plVar1 + 1);
                          if ((uVar27 != uVar26 && *(short *)((longlong)plVar1 + 10) != 0) &&
                             (*plVar1 != 0)) {
                            auVar65 = ZEXT1664(auVar54);
                            *(longlong *)((longlong)aiStackX_18 + lVar19 + 0x38) = lVar40;
                            *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9d1ad
                            ;
                            FreeGameMemory();
                            uVar27 = *(ushort *)(plVar1 + 1);
                            uVar32 = (uint)*(ushort *)(plVar2 + 1);
                            lVar40 = *(longlong *)((longlong)aiStackX_18 + lVar19 + 0x38);
                            auVar54 = auVar65._0_16_;
                          }
                          uVar26 = (ushort)uVar32;
                          if (uVar27 == uVar26) {
                            lVar22 = *plVar1;
code_r0x000144d9cdf0:
                            if (uVar26 != 0) {
                              lVar24 = *plVar2;
                              lVar37 = 0;
                              do {
                                uVar21 = ((undefined8 *)(lVar24 + lVar37))[1];
                                *(undefined8 *)(lVar22 + lVar37) = *(undefined8 *)(lVar24 + lVar37);
                                ((undefined8 *)(lVar22 + lVar37))[1] = uVar21;
                                lVar37 = lVar37 + 0x10;
                              } while ((ulonglong)uVar26 * 0x10 != lVar37);
                            }
                          }
                          else {
                            *(ushort *)(plVar1 + 1) = uVar26;
                            *(ushort *)((longlong)plVar1 + 10) = uVar26;
                            if (uVar26 != 0) {
                              auVar65 = ZEXT1664(auVar54);
                              *(longlong *)((longlong)aiStackX_18 + lVar19 + 0x38) = lVar40;
                              *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) =
                                   &UNK_144d9d170;
                              lVar22 = AllocateGameMemoryAligned(0x10,uVar32 << 4);
                              *plVar1 = lVar22;
                              lVar40 = *(longlong *)((longlong)aiStackX_18 + lVar19 + 0x38);
                              auVar54 = auVar65._0_16_;
                              uVar26 = *(ushort *)(plVar1 + 1);
                              goto code_r0x000144d9cdf0;
                            }
                            *plVar1 = 0;
                          }
                          uVar26 = *(ushort *)(plVar1 + 3);
                          uVar32 = (uint)*(ushort *)(plVar2 + 3);
                          if ((uVar26 != *(ushort *)(plVar2 + 3) &&
                               *(short *)((longlong)plVar1 + 0x1a) != 0) && (plVar1[2] != 0)) {
                            auVar65 = ZEXT1664(auVar54);
                            *(longlong *)((longlong)aiStackX_18 + lVar19 + 0x38) = lVar40;
                            *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9d1e5
                            ;
                            FreeGameMemory();
                            uVar26 = *(ushort *)(plVar1 + 3);
                            uVar32 = (uint)*(ushort *)(plVar2 + 3);
                            lVar40 = *(longlong *)((longlong)aiStackX_18 + lVar19 + 0x38);
                            auVar54 = auVar65._0_16_;
                          }
                          auVar65._0_4_ = auVar54._0_4_;
                          auVar60 = auVar74._0_16_;
                          auVar55 = auVar70._0_16_;
                          auVar58 = auVar72._0_16_;
                          uVar27 = (ushort)uVar32;
                          if (uVar26 == uVar27) {
                            lVar22 = plVar1[2];
                          }
                          else {
                            *(ushort *)(plVar1 + 3) = uVar27;
                            *(ushort *)((longlong)plVar1 + 0x1a) = uVar27;
                            if (uVar27 == 0) {
                              plVar1[2] = 0;
                              goto code_r0x000144d9ce85;
                            }
                            auVar65 = ZEXT1664(auVar54);
                            *(longlong *)((longlong)aiStackX_18 + lVar19 + 0x38) = lVar40;
                            *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9d12a
                            ;
                            lVar22 = AllocateGameMemoryAligned(4,uVar32 << 2);
                            auVar60 = auVar74._0_16_;
                            auVar55 = auVar70._0_16_;
                            auVar58 = auVar72._0_16_;
                            plVar1[2] = lVar22;
                            lVar40 = *(longlong *)((longlong)aiStackX_18 + lVar19 + 0x38);
                            uVar27 = *(ushort *)(plVar1 + 3);
                          }
                          if (uVar27 != 0) {
                            lVar24 = plVar2[2];
                            lVar37 = 0;
                            do {
                              *(undefined4 *)(lVar22 + lVar37) = *(undefined4 *)(lVar24 + lVar37);
                              lVar37 = lVar37 + 4;
                            } while ((ulonglong)uVar27 * 4 != lVar37);
                          }
                        }
code_r0x000144d9ce85:
                        lVar24 = (ulonglong)uVar18 * 0x10;
                        lVar22 = *(longlong *)(lRam00000001489821c8 + lVar41);
                        fVar57 = *(float *)(lVar22 + lVar24);
                        fVar4 = *(float *)(lVar22 + 4 + lVar24);
                        fVar5 = *(float *)(lVar22 + 8 + lVar24);
                        auVar69._0_4_ =
                             fVar5 * auVar55._0_4_ + fVar4 * auVar58._0_4_ + auVar60._0_4_ * fVar57;
                        auVar69._4_4_ =
                             fVar5 * auVar55._4_4_ + fVar4 * auVar58._4_4_ + auVar60._4_4_ * fVar57;
                        auVar69._8_4_ =
                             fVar5 * auVar55._8_4_ + fVar4 * auVar58._8_4_ + auVar60._8_4_ * fVar57;
                        auVar69._12_4_ =
                             fVar5 * auVar55._12_4_ +
                             fVar4 * auVar58._12_4_ + auVar60._12_4_ * fVar57;
                        auVar54 = vblendps_avx(auVar69,*(undefined1 (*) [16])
                                                        (*(longlong *)
                                                          (lRam00000001489821d8 + lVar41) + lVar24),
                                               8);
                        *(undefined1 (*) [16])
                         (*(longlong *)(lRam00000001489821d8 + lVar41) + lVar24) = auVar54;
                      }
                    }
                    lVar42 = lVar42 + lVar36;
                    bVar16 = (byte)*(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x34);
                    unaff_R14B = *(byte *)((longlong)aiStackX_18 + lVar19 + -0x26) & 0xf8 | bVar16;
                    if ((*(byte *)((longlong)aiStackX_18 + lVar19 + -0x25) & 0x10) == 0) {
                      uVar32 = *(uint *)((longlong)aiStackX_18 + lVar19 + 0x24);
                      uVar38 = uVar32 + 1;
                      lVar36 = (ulonglong)uVar32 * 0x20;
                      *(longlong *)((longlong)register0x00000020 + lVar36 + lVar19 + 0x41c8) =
                           lVar42;
                      *(longlong *)((longlong)register0x00000020 + lVar36 + lVar19 + 0x41d0) =
                           lVar40;
                      *(longlong **)((longlong)register0x00000020 + lVar36 + lVar19 + 0x41d8) =
                           plVar1;
                      *(undefined4 *)((longlong)register0x00000020 + lVar36 + lVar19 + 0x41e0) = 0;
                      *(ushort *)((longlong)register0x00000020 + lVar36 + lVar19 + 0x41e4) = uVar18;
                      *(char *)((longlong)register0x00000020 + lVar36 + lVar19 + 0x41e6) =
                           (char)(int)auVar65._0_4_;
                      *(byte *)((longlong)register0x00000020 + lVar36 + lVar19 + 0x41e7) =
                           unaff_R14B;
                      cVar23 = *(char *)(*(longlong *)(lVar40 + 0x90) + uVar34);
                      if (cVar23 == '\x02') {
                        piVar3 = (int *)((longlong)aiStackX_18 + lVar19 + 0x1c);
                        *piVar3 = *piVar3 + 1;
                      }
                      else if (cVar23 == '\x04') {
                        piVar3 = (int *)((longlong)aiStackX_18 + lVar19 + 0x18);
                        *piVar3 = *piVar3 + 1;
                      }
                      else if (cVar23 == '\x01') {
                        piVar3 = (int *)((longlong)aiStackX_18 + lVar19 + 0x14);
                        *piVar3 = *piVar3 + 1;
                      }
                      else if (cVar23 == ' ') {
                        piVar3 = (int *)((longlong)aiStackX_18 + lVar19 + 0x10);
                        *piVar3 = *piVar3 + 1;
                      }
                      uVar32 = *(uint *)((longlong)aiStackX_18 + lVar19 + -0x20);
                      uVar20 = *(ulonglong *)((longlong)aiStackX_18 + lVar19 + -0x10);
                      uVar25 = (ulonglong)uVar38;
                      *(uint *)((longlong)aiStackX_18 + lVar19 + -0x24) = uVar38;
                    }
                    else {
                      uVar38 = *(uint *)((longlong)aiStackX_18 + lVar19 + 0x20);
                      uVar32 = uVar38 + 1;
                      lVar36 = (ulonglong)uVar38 * 0x20;
                      *(longlong *)(&uStack00000000000001c0 + lVar36 + lVar19) = lVar42;
                      *(longlong *)(&uStack00000000000001c8 + lVar36 + lVar19) = lVar40;
                      *(longlong **)(&uStack00000000000001d0 + lVar36 + lVar19) = plVar1;
                      *(undefined4 *)(&uStack00000000000001d8 + lVar36 + lVar19) = 0;
                      *(ushort *)(&uStack00000000000001dc + lVar36 + lVar19) = uVar18;
                      (&uStack00000000000001de)[lVar36 + lVar19] = (char)(int)auVar65._0_4_;
                      (&uStack00000000000001df)[lVar36 + lVar19] = unaff_R14B;
                      cVar23 = *(char *)(*(longlong *)(lVar40 + 0x90) + uVar34);
                      if (cVar23 == '\x02') {
                        piVar3 = (int *)((longlong)aiStackX_18 + lVar19 + 0xc);
                        *piVar3 = *piVar3 + 1;
                        uVar25 = *(ulonglong *)((longlong)aiStackX_18 + lVar19 + -0x18);
                        uVar20 = (ulonglong)uVar32;
                      }
                      else {
                        if (cVar23 == ' ') {
                          piVar3 = (int *)((longlong)aiStackX_18 + lVar19 + 8);
                          *piVar3 = *piVar3 + 1;
                        }
                        else if (cVar23 == '\x04') {
                          piVar3 = (int *)((longlong)aiStackX_18 + lVar19 + 4);
                          *piVar3 = *piVar3 + 1;
                        }
                        else if (cVar23 == '\x01') {
                          *(int *)((longlong)aiStackX_18 + lVar19) =
                               *(int *)((longlong)aiStackX_18 + lVar19) + 1;
                        }
                        uVar25 = *(ulonglong *)((longlong)aiStackX_18 + lVar19 + -0x18);
                        uVar20 = (ulonglong)uVar32;
                      }
                    }
                    *(ulonglong *)((longlong)aiStackX_18 + lVar19 + -0x18) = uVar25;
                    if ((int)uVar25 == 0x200) {
                      uVar38 = uRam000000014898228c;
                      do {
                        *(undefined4 *)((longlong)aiStackX_18 + lVar19 + -0x24) = 0;
                        if (uRam0000000148982288 < uVar38 + 0x200) goto code_r0x000144d9d2e2;
                        LOCK();
                        bVar43 = uVar38 == uRam000000014898228c;
                        if (bVar43) {
                          uRam000000014898228c = uVar38 + 0x200;
                        }
                        else {
                          uVar38 = uRam000000014898228c;
                        }
                        UNLOCK();
                      } while (!bVar43);
                      *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9d2df;
                      Import_memcpy_145f40560
                                ((ulonglong)uVar38 * 0x20 + 0x148982290,
                                 (longlong)register0x00000020 + lVar19 + 0x41c8,0x4000);
code_r0x000144d9d2e2:
                      *(undefined8 *)((longlong)aiStackX_18 + lVar19 + -0x18) = 0;
                    }
                    auVar65._0_4_ = auVar68._0_4_;
                    if ((int)uVar20 == 0x200) {
                      uVar20 = (ulonglong)uRam0000000148b2fda4;
                      do {
                        uVar38 = (uint)uVar20;
                        uVar32 = 0;
                        if (uRam0000000148b2fda0 < uVar38 + 0x200) goto code_r0x000144d9d3c6;
                        LOCK();
                        bVar43 = uVar38 == uRam0000000148b2fda4;
                        if (bVar43) {
                          uRam0000000148b2fda4 = uVar38 + 0x200;
                        }
                        else {
                          uVar20 = (ulonglong)uRam0000000148b2fda4;
                        }
                        UNLOCK();
                      } while (!bVar43);
                      *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9d3c3;
                      Import_memcpy_145f40560
                                (uVar20 * 0x20 + 0x148b2fda8,&uStack00000000000001c0 + lVar19,0x4000
                                );
                      auVar65._0_4_ = auVar68._0_4_;
code_r0x000144d9d3c6:
                      uVar20 = 0;
                    }
                    *(uint *)((longlong)aiStackX_18 + lVar19 + -0x20) = uVar32;
                    *(int *)((longlong)aiStackX_18 + lVar19 + 0x20) = (int)uVar20;
                    *(int *)((longlong)aiStackX_18 + lVar19 + 0x24) =
                         (int)*(undefined8 *)((longlong)aiStackX_18 + lVar19 + -0x18);
                  }
                  else {
                    auVar66 = ZEXT464(0x3f800000);
                    auVar65._0_4_ = *(float *)((longlong)aiStackX_18 + lVar19 + 0x30);
                    uVar20 = *(ulonglong *)((longlong)aiStackX_18 + lVar19 + -0x10);
                    unaff_R14B = *(byte *)((longlong)aiStackX_18 + lVar19 + -0x26);
                    bVar16 = (byte)*(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x34);
                  }
                  *(ulonglong *)((longlong)aiStackX_18 + lVar19 + -0x10) = uVar20;
                  lVar40 = *(longlong *)((longlong)aiStackX_18 + lVar19 + 0x50);
                  if (auVar65._0_4_ <= 0.0) {
                    uVar20 = *(ulonglong *)((longlong)aiStackX_18 + lVar19 + 0x28);
                  }
                  else {
                    uVar20 = *(ulonglong *)((longlong)aiStackX_18 + lVar19 + -8);
                    uVar32 = (int)uVar20 + 1;
                    lVar36 = (uVar20 & 0xffffffff) * 0x10;
                    *(ulonglong *)((longlong)aiStackX_18 + lVar19 + -8) = (ulonglong)uVar32;
                    *(longlong *)((longlong)register0x00000020 + lVar36 + lVar19 + 0x81d0) =
                         lVar33 + lRam0000000148982168;
                    *(ushort *)((longlong)register0x00000020 + lVar36 + lVar19 + 0x81dc) = uVar18;
                    *(byte *)((longlong)register0x00000020 + lVar36 + lVar19 + 0x81df) =
                         *(byte *)((longlong)register0x00000020 + lVar36 + lVar19 + 0x81df) & 0xfa |
                         bVar16;
                    *(char *)((longlong)register0x00000020 + lVar36 + lVar19 + 0x81de) =
                         (char)(int)(auVar65._0_4_ *
                                    (float)*(byte *)(*(longlong *)(lVar40 + 8) + uVar34 * 2));
                    *(undefined4 *)((longlong)register0x00000020 + lVar36 + lVar19 + 0x81d8) = 0;
                    if (uVar32 == 5000) {
                      uVar20 = *(ulonglong *)((longlong)aiStackX_18 + lVar19 + 0x28);
                      uVar32 = uRam0000000148b37abc;
                      do {
                        if (uRam0000000148b37ab8 < uVar32 + 5000) {
                          *(undefined8 *)((longlong)aiStackX_18 + lVar19 + 0x48) = 0;
                          goto code_r0x000144d9d3d9;
                        }
                        LOCK();
                        bVar43 = uVar32 == uRam0000000148b37abc;
                        if (bVar43) {
                          uRam0000000148b37abc = uVar32 + 5000;
                        }
                        else {
                          uVar32 = uRam0000000148b37abc;
                        }
                        UNLOCK();
                      } while (!bVar43);
                      *(undefined8 *)((longlong)aiStackX_18 + lVar19 + 0x48) = 0;
                      *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9d372;
                      Import_memcpy_145f40560
                                ((ulonglong)uVar32 * 0x10 + 0x148b37ac0,
                                 (longlong)register0x00000020 + lVar19 + 0x81d0,80000);
code_r0x000144d9d3d9:
                      *(undefined8 *)((longlong)aiStackX_18 + lVar19 + -8) = 0;
                    }
                    else {
                      uVar20 = *(ulonglong *)((longlong)aiStackX_18 + lVar19 + 0x28);
                      *(undefined8 *)((longlong)aiStackX_18 + lVar19 + 0x48) =
                           *(undefined8 *)((longlong)aiStackX_18 + lVar19 + -8);
                    }
                  }
                  goto code_r0x000144d9c7d9;
                }
                auVar66 = ZEXT464(0x3f800000);
              }
              else {
code_r0x000144d9ca54:
                if (*(ushort *)((longlong)aiStackX_18 + lVar19 + 0x5c) < 0xfff6)
                goto code_r0x000144d9c640;
code_r0x000144d9ca63:
                auVar55 = vsubps_avx(auVar54,auRam0000000148982130);
                auVar50._0_4_ = auVar55._0_4_ * auVar55._0_4_;
                auVar50._4_4_ = auVar55._4_4_ * auVar55._4_4_;
                auVar50._8_4_ = auVar55._8_4_ * auVar55._8_4_;
                auVar50._12_4_ = auVar55._12_4_ * auVar55._12_4_;
                auVar55 = vblendps_avx(auVar50,_UNK_14614f7c0,8);
                auVar55 = vhaddps_avx(auVar55,auVar55);
                auVar55 = vhaddps_avx(auVar55,auVar55);
                if (auVar55._0_4_ < 160000.0) goto code_r0x000144d9c640;
              }
              uVar20 = *(ulonglong *)((longlong)aiStackX_18 + lVar19 + 0x28);
              unaff_R14B = *(byte *)((longlong)aiStackX_18 + lVar19 + -0x26);
              lVar40 = *(longlong *)((longlong)aiStackX_18 + lVar19 + 0x50);
            }
code_r0x000144d9c7d9:
            uVar32 = *(uint *)(lVar40 + 4);
          }
          uVar18 = uVar18 + 1;
          uVar25 = (ulonglong)uVar18;
        } while (uVar18 < uVar32);
      }
      uVar44 = *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x20);
      uVar30 = *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x24);
      uVar32 = (int)uVar20 + 1;
    } while (uVar32 != *(uint *)((longlong)aiStackX_18 + lVar19 + 0x58));
    uVar44 = *(undefined4 *)((longlong)aiStackX_18 + lVar19 + -0x20);
    *(undefined4 *)((longlong)register0x00000020 + lVar19 + 0x41c4) =
         *(undefined4 *)((longlong)aiStackX_18 + lVar19 + -0x24);
    uVar21 = *(undefined8 *)((longlong)aiStackX_18 + lVar19 + 0x48);
    *(undefined4 *)(&uStack00000000000001bc + lVar19) = uVar44;
    *(int *)((longlong)register0x00000020 + lVar19 + 0x81cc) = (int)uVar21;
  }
  else {
    *(undefined8 *)((longlong)aiStackX_18 + lVar19 + -8) = 0;
    *(undefined8 *)((longlong)aiStackX_18 + lVar19 + -0x10) = 0;
    *(undefined8 *)((longlong)aiStackX_18 + lVar19 + -0x18) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 8) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 4) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0xc) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x10) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x18) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x1c) = 0;
    *(undefined4 *)((longlong)aiStackX_18 + lVar19 + 0x14) = 0;
  }
  LOCK();
  iRam0000000148d337c0 = iRam0000000148d337c0 + *(int *)((longlong)aiStackX_18 + lVar19 + 0x14);
  UNLOCK();
  LOCK();
  iRam0000000148d337c4 = iRam0000000148d337c4 + *(int *)((longlong)aiStackX_18 + lVar19 + 0x1c);
  UNLOCK();
  LOCK();
  iRam0000000148d337c8 = iRam0000000148d337c8 + *(int *)((longlong)aiStackX_18 + lVar19 + 0x18);
  UNLOCK();
  LOCK();
  iRam0000000148d337cc = iRam0000000148d337cc + *(int *)((longlong)aiStackX_18 + lVar19 + 0x10);
  UNLOCK();
  LOCK();
  iRam0000000148d337f0 = iRam0000000148d337f0 + *(int *)((longlong)aiStackX_18 + lVar19);
  UNLOCK();
  LOCK();
  iRam0000000148d337f4 = iRam0000000148d337f4 + *(int *)((longlong)aiStackX_18 + lVar19 + 0xc);
  UNLOCK();
  LOCK();
  iRam0000000148d337f8 = iRam0000000148d337f8 + *(int *)((longlong)aiStackX_18 + lVar19 + 4);
  UNLOCK();
  LOCK();
  iRam0000000148d337fc = iRam0000000148d337fc + *(int *)((longlong)aiStackX_18 + lVar19 + 8);
  UNLOCK();
  uVar20 = *(ulonglong *)((longlong)aiStackX_18 + lVar19 + -0x18);
  iVar35 = (int)uVar20;
  if (iVar35 != 0) {
    uVar32 = uRam000000014898228c;
    do {
      uVar38 = uVar32 + iVar35;
      if (uRam0000000148982288 < uVar38) goto code_r0x000144d9d4ba;
      LOCK();
      bVar43 = uVar32 == uRam000000014898228c;
      if (bVar43) {
        uRam000000014898228c = uVar38;
      }
      else {
        uVar32 = uRam000000014898228c;
      }
      UNLOCK();
    } while (!bVar43);
    *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9d4ba;
    Import_memcpy_145f40560
              ((ulonglong)uVar32 * 0x20 + 0x148982290,(longlong)register0x00000020 + lVar19 + 0x41c8
               ,(uVar20 & 0xffffffff) << 5);
  }
code_r0x000144d9d4ba:
  uVar20 = *(ulonglong *)((longlong)aiStackX_18 + lVar19 + -0x10);
  if ((int)uVar20 != 0) {
    uVar32 = uRam0000000148b2fda4;
    do {
      uVar38 = (int)*(undefined8 *)((longlong)aiStackX_18 + lVar19 + -0x10) + uVar32;
      if (uRam0000000148b2fda0 < uVar38) goto code_r0x000144d9d4cd;
      LOCK();
      bVar43 = uVar32 == uRam0000000148b2fda4;
      if (bVar43) {
        uRam0000000148b2fda4 = uVar38;
      }
      else {
        uVar32 = uRam0000000148b2fda4;
      }
      UNLOCK();
    } while (!bVar43);
    *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9d5e5;
    Import_memcpy_145f40560
              ((ulonglong)uVar32 * 0x20 + 0x148b2fda8,&uStack00000000000001c0 + lVar19,
               (uVar20 & 0xffffffff) << 5);
  }
code_r0x000144d9d4cd:
  if (*(int *)((longlong)aiStackX_18 + lVar19 + -8) != 0) {
    uVar32 = uRam0000000148b37abc;
    do {
      uVar38 = (int)*(undefined8 *)((longlong)aiStackX_18 + lVar19 + -8) + uVar32;
      if (uRam0000000148b37ab8 < uVar38) {
        return;
      }
      LOCK();
      bVar43 = uVar32 == uRam0000000148b37abc;
      if (bVar43) {
        uRam0000000148b37abc = uVar38;
      }
      else {
        uVar32 = uRam0000000148b37abc;
      }
      UNLOCK();
    } while (!bVar43);
    *(undefined **)((longlong)aiStackX_18 + lVar19 + -0x60) = &UNK_144d9d526;
    Import_memcpy_145f40560
              ((ulonglong)uVar32 * 0x10 + 0x148b37ac0,(longlong)register0x00000020 + lVar19 + 0x81d0
               ,(ulonglong)*(uint *)((longlong)aiStackX_18 + lVar19 + -8) << 4);
  }
                    /* WARNING: Read-only address (ram,0x00014614f7c0) is written */
  return;
}

