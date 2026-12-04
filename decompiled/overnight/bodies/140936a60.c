/* 140936a60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140936a60(int *param_1,longlong param_2)

{
  byte *pbVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  ushort uVar9;
  undefined4 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  char cVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  undefined1 (*pauVar19) [16];
  longlong lVar20;
  short sVar21;
  short sVar22;
  undefined8 unaff_RBP;
  ulonglong uVar23;
  longlong lVar24;
  uint uVar25;
  longlong lVar26;
  longlong lVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar41;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar42 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 in_ZMM13 [64];
  undefined1 auVar52 [16];
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  longlong lStack_118;
  int iStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined1 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined *puStack_a0;
  longlong lStack_78;
  longlong alStack_70 [2];
  undefined *puStack_60;
  undefined1 auStack_58 [16];
  
  lVar11 = *(longlong *)(_DAT_147bc7e60 + 0x228 + (longlong)*param_1 * 8);
  if (lVar11 == 0) {
    return;
  }
  switch(*(ulonglong *)(param_2 + 0x20) & 0xffff) {
  case 0:
    FUN_145421420();
    auStack_58 = in_ZMM13._0_16_;
    pauVar19 = (undefined1 (*) [16])AddressAt_30_1401ec990(lVar11 + 0x1acf0);
    auVar37 = vsubps_avx(*pauVar19,*(undefined1 (*) [16])(lVar11 + 0x1d840));
    auVar28._0_4_ = auVar37._0_4_ * auVar37._0_4_;
    auVar28._4_4_ = auVar37._4_4_ * auVar37._4_4_;
    auVar28._8_4_ = auVar37._8_4_ * auVar37._8_4_;
    auVar28._12_4_ = auVar37._12_4_ * auVar37._12_4_;
    auVar37 = vblendps_avx(auVar28,ZEXT816(0),8);
    auVar37 = vhaddps_avx(auVar37,auVar37);
    auVar37 = vhaddps_avx(auVar37,auVar37);
    if (2.0 <= auVar37._0_4_) {
      *(undefined1 (*) [16])(lVar11 + 0x1d840) = *pauVar19;
      uStack_d8 = *(undefined8 *)(lVar11 + 0x1d840);
      uStack_d0 = *(undefined8 *)(lVar11 + 0x1d848);
      cVar14 = (**(code **)(*plRam0000000147c32790 + 0xd8))();
      if (cVar14 != '\0') {
        if ((ulonglong)*(uint *)(lVar11 + 0x1d85c) == 0) {
          sVar22 = 0;
        }
        else {
          lVar20 = *(longlong *)(lVar11 + 0x1d860);
          sVar22 = 0;
          lVar12 = lVar20 + (ulonglong)*(uint *)(lVar11 + 0x1d85c) * 0x18;
          do {
            if (*(ushort *)(lVar20 + 0x10) == 0) {
              sVar21 = 0;
            }
            else {
              lVar26 = 0;
              sVar21 = 0;
              do {
                pbVar1 = (byte *)(*(longlong *)(lVar20 + 8) + 0x24 + lVar26);
                lVar26 = lVar26 + 0x30;
                sVar21 = sVar21 + (*pbVar1 & 1);
              } while ((ulonglong)*(ushort *)(lVar20 + 0x10) * 0x30 != lVar26);
            }
            sVar22 = sVar21 + sVar22;
            lVar20 = lVar20 + 0x18;
          } while (lVar20 != lVar12);
        }
        uStack_108 = 0;
        uStack_104 = 0;
        lStack_118 = 0;
        iStack_110 = 0;
        iStack_10c = 0;
        uStack_f8 = 0;
        uStack_f0 = 0;
        uStack_ec = 0;
        uStack_e8 = 0;
        uStack_e4 = 0;
        uStack_dc = 1;
        plVar13 = *(longlong **)(*(longlong *)(lVar11 + 0x1ac38) + 0x19b68);
        if ((sVar22 != 0 && plVar13 != (longlong *)0x0) &&
           (cVar14 = JumpTo_145121550_144db7900(plVar13,&lStack_118), cVar14 != '\0')) {
          iStack_110 = (*(ushort *)(*plVar13 + 0xc) & 0xfff) * *(int *)(*plVar13 + 8);
          if ((ulonglong)*(uint *)(lVar11 + 0x1d85c) != 0) {
            auVar37._8_4_ = 1;
            auVar37._0_8_ = 0x100000001;
            auVar37._12_4_ = 1;
            uVar25 = 0;
            fVar2 = *(float *)(*(longlong *)(lVar11 + 0x1ac38) + 0x19a80);
            lVar20 = *(longlong *)(lVar11 + 0x1d860);
            lVar12 = lVar20 + (ulonglong)*(uint *)(lVar11 + 0x1d85c) * 0x18;
            do {
              uVar9 = *(ushort *)(lVar20 + 0x10);
              if (uVar9 != 0) {
                lVar26 = *(longlong *)(lVar20 + 8);
                lVar24 = 0;
                do {
                  if ((*(byte *)(lVar26 + 0x24 + lVar24) & 1) != 0) {
                    fVar41 = *(float *)(lVar26 + 0x10 + lVar24);
                    fVar45 = *(float *)(lVar26 + 0x20 + lVar24);
                    uVar23 = (ulonglong)uVar25;
                    uVar25 = uVar25 + 1;
                    fVar43 = fVar45 * 0.63661975;
                    lVar27 = uVar23 * 0x40;
                    auVar38 = ZEXT416((uint)(fVar41 + fVar41));
                    auVar28 = vinsertps_avx(auVar38,ZEXT416(0x3e4ccccd),0x10);
                    auVar28 = vinsertps_avx(auVar28,ZEXT416((uint)((fVar2 + fVar2) *
                                                                  *(float *)(lVar26 + 0x14 + lVar24)
                                                                  )),0x20);
                    auVar28 = vinsertps_avx(auVar28,auVar38,0x30);
                    auVar46._0_4_ = (int)(fVar43 + (float)((uint)fVar43 & 0x80000000 | 0x3f000000));
                    auVar46._4_4_ = (int)(fVar43 + (float)((uint)fVar43 & 0x80000000 | 0x3f000000));
                    auVar46._8_4_ = (int)(fVar43 + (float)((uint)fVar43 & 0x80000000 | 0x3f000000));
                    auVar46._12_4_ = (int)(fVar43 + (float)((uint)fVar43 & 0x80000000 | 0x3f000000))
                    ;
                    fVar41 = auVar28._0_4_;
                    auVar36._0_4_ = fVar41 * 0.0;
                    fVar43 = auVar28._4_4_;
                    auVar36._4_4_ = fVar43 * 1.0;
                    fVar44 = auVar28._8_4_;
                    auVar36._8_4_ = fVar44 * 0.0;
                    fVar53 = auVar28._12_4_;
                    auVar36._12_4_ = fVar53 * 0.0;
                    auVar34 = vpsubd_avx(auVar46,_UNK_145f41010);
                    auVar39._0_4_ = fVar41 * 1.0;
                    auVar39._4_4_ = fVar43 * 0.0;
                    auVar39._8_4_ = fVar44 * 0.0;
                    auVar39._12_4_ = fVar53 * 0.0;
                    auVar40._0_4_ = fVar41 * 0.0;
                    auVar40._4_4_ = fVar43 * 0.0;
                    auVar40._8_4_ = fVar44 * 1.0;
                    auVar40._12_4_ = fVar53 * 0.0;
                    auVar28 = vcvtdq2ps_avx(auVar46);
                    fVar41 = auVar28._0_4_ * -7.54979e-08 + auVar28._0_4_ * -1.5707963 + fVar45;
                    fVar43 = auVar28._4_4_ * -7.54979e-08 + auVar28._4_4_ * -1.5707963 + fVar45;
                    fVar44 = auVar28._8_4_ * -7.54979e-08 + auVar28._8_4_ * -1.5707963 + fVar45;
                    fVar45 = auVar28._12_4_ * -7.54979e-08 + auVar28._12_4_ * -1.5707963 + fVar45;
                    fVar53 = fVar41 * fVar41;
                    fVar54 = fVar43 * fVar43;
                    fVar55 = fVar44 * fVar44;
                    fVar56 = fVar45 * fVar45;
                    auVar29._0_4_ =
                         fVar53 * (fVar53 * (fVar53 * -0.0013602249 + 0.041656695) + -0.49999902) +
                         1.0;
                    auVar29._4_4_ =
                         fVar54 * (fVar54 * (fVar54 * -0.0013602249 + 0.041656695) + -0.49999902) +
                         1.0;
                    auVar29._8_4_ =
                         fVar55 * (fVar55 * (fVar55 * -0.0013602249 + 0.041656695) + -0.49999902) +
                         1.0;
                    auVar29._12_4_ =
                         fVar56 * (fVar56 * (fVar56 * -0.0013602249 + 0.041656695) + -0.49999902) +
                         1.0;
                    auVar32._0_4_ =
                         fVar53 * fVar41 *
                         (fVar53 * (fVar53 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar41;
                    auVar32._4_4_ =
                         fVar54 * fVar43 *
                         (fVar54 * (fVar54 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar43;
                    auVar32._8_4_ =
                         fVar55 * fVar44 *
                         (fVar55 * (fVar55 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar44;
                    auVar32._12_4_ =
                         fVar56 * fVar45 *
                         (fVar56 * (fVar56 * -0.0001950727 + 0.008332076) + -0.16666652) + fVar45;
                    auVar28 = vpand_avx(auVar46,auVar37);
                    auVar38 = vpcmpeqd_avx(auVar28,(undefined1  [16])0x0);
                    auVar30 = vpsubd_avx((undefined1  [16])0x0,auVar28);
                    auVar28 = vblendvps_avx(auVar29,auVar32,auVar38);
                    auVar38 = vblendvps_avx(auVar29,auVar32,auVar30);
                    auVar33._8_4_ = 2;
                    auVar33._0_8_ = 0x200000002;
                    auVar33._12_4_ = 2;
                    auVar30 = vpand_avx(auVar46,auVar33);
                    auVar34 = vpand_avx(auVar34,auVar33);
                    auVar47._0_8_ = auVar28._0_8_ ^ 0x8000000080000000;
                    auVar47._8_4_ = auVar28._8_4_ ^ 0x80000000;
                    auVar47._12_4_ = auVar28._12_4_ ^ 0x80000000;
                    auVar30 = vpcmpeqd_avx(auVar30,(undefined1  [16])0x0);
                    auVar34 = vpcmpeqd_avx(auVar34,(undefined1  [16])0x0);
                    auVar28 = vblendvps_avx(auVar47,auVar28,auVar30);
                    auVar48._0_8_ = auVar38._0_8_ ^ 0x8000000080000000;
                    auVar48._8_4_ = auVar38._8_4_ ^ 0x80000000;
                    auVar48._12_4_ = auVar38._12_4_ ^ 0x80000000;
                    auVar38 = vblendvps_avx(auVar48,auVar38,auVar34);
                    fVar53 = auVar28._0_4_;
                    auVar49._0_4_ = fVar53 * auVar39._0_4_;
                    fVar54 = auVar28._4_4_;
                    auVar49._4_4_ = fVar54 * auVar39._4_4_;
                    fVar55 = auVar28._8_4_;
                    auVar49._8_4_ = fVar55 * auVar39._8_4_;
                    fVar56 = auVar28._12_4_;
                    auVar49._12_4_ = fVar56 * auVar39._12_4_;
                    fVar41 = auVar38._0_4_;
                    auVar34._0_4_ = auVar39._0_4_ * fVar41;
                    fVar45 = auVar38._4_4_;
                    auVar34._4_4_ = auVar39._4_4_ * fVar45;
                    fVar43 = auVar38._8_4_;
                    auVar34._8_4_ = auVar39._8_4_ * fVar43;
                    fVar44 = auVar38._12_4_;
                    auVar34._12_4_ = auVar39._12_4_ * fVar44;
                    auVar28 = vshufps_avx(auVar34,auVar34,0xf1);
                    auVar38 = vsubps_avx(auVar28,auVar49);
                    auVar35._0_4_ = auVar49._0_4_ + auVar28._0_4_;
                    auVar35._4_4_ = auVar49._4_4_ + auVar28._4_4_;
                    auVar35._8_4_ = auVar49._8_4_ + auVar28._8_4_;
                    auVar35._12_4_ = auVar49._12_4_ + auVar28._12_4_;
                    auVar50._0_4_ = auVar36._0_4_ * fVar41;
                    auVar50._4_4_ = auVar36._4_4_ * fVar45;
                    auVar50._8_4_ = auVar36._8_4_ * fVar43;
                    auVar50._12_4_ = auVar36._12_4_ * fVar44;
                    auVar30._0_4_ = auVar40._0_4_ * fVar41;
                    auVar30._4_4_ = auVar40._4_4_ * fVar45;
                    auVar30._8_4_ = auVar40._8_4_ * fVar43;
                    auVar30._12_4_ = auVar40._12_4_ * fVar44;
                    auVar28 = vblendps_avx(auVar35,auVar38,2);
                    auVar52._0_4_ = fVar53 * auVar36._0_4_;
                    auVar52._4_4_ = fVar54 * auVar36._4_4_;
                    auVar52._8_4_ = fVar55 * auVar36._8_4_;
                    auVar52._12_4_ = fVar56 * auVar36._12_4_;
                    auVar38 = vshufps_avx(auVar50,auVar50,0xf1);
                    auVar42._0_4_ = fVar53 * auVar40._0_4_;
                    auVar42._4_4_ = fVar54 * auVar40._4_4_;
                    auVar42._8_4_ = fVar55 * auVar40._8_4_;
                    auVar42._12_4_ = fVar56 * auVar40._12_4_;
                    auVar30 = vshufps_avx(auVar30,auVar30,0xf1);
                    auVar28 = vshufps_avx(auVar28,auVar28,0xe1);
                    auVar34 = vsubps_avx(auVar38,auVar52);
                    auVar51._0_4_ = auVar52._0_4_ + auVar38._0_4_;
                    auVar51._4_4_ = auVar52._4_4_ + auVar38._4_4_;
                    auVar51._8_4_ = auVar52._8_4_ + auVar38._8_4_;
                    auVar51._12_4_ = auVar52._12_4_ + auVar38._12_4_;
                    fVar41 = *(float *)(lVar26 + 8 + lVar24);
                    auVar38 = vsubps_avx(auVar30,auVar42);
                    auVar31._0_4_ = auVar42._0_4_ + auVar30._0_4_;
                    auVar31._4_4_ = auVar42._4_4_ + auVar30._4_4_;
                    auVar31._8_4_ = auVar42._8_4_ + auVar30._8_4_;
                    auVar31._12_4_ = auVar42._12_4_ + auVar30._12_4_;
                    uVar3 = *(undefined8 *)(lVar26 + lVar24);
                    uVar4 = vmovlps_avx(auVar28);
                    *(undefined8 *)(lStack_118 + lVar27) = uVar4;
                    uVar10 = vextractps_avx(auVar39,2);
                    *(undefined4 *)(lStack_118 + 8 + lVar27) = uVar10;
                    *(undefined4 *)(lStack_118 + 0xc + lVar27) = 0;
                    auVar28 = vblendps_avx(auVar31,auVar38,2);
                    auVar38 = vblendps_avx(auVar51,auVar34,2);
                    auVar38 = vshufps_avx(auVar38,auVar38,0xe1);
                    auVar28 = vshufps_avx(auVar28,auVar28,0xe1);
                    uVar4 = vmovlps_avx(auVar38);
                    *(undefined8 *)(lStack_118 + 0x10 + lVar27) = uVar4;
                    uVar10 = vextractps_avx(auVar36,2);
                    *(undefined4 *)(lStack_118 + 0x18 + lVar27) = uVar10;
                    *(undefined4 *)(lStack_118 + 0x1c + lVar27) = 0;
                    uVar4 = vmovlps_avx(auVar28);
                    *(undefined8 *)(lStack_118 + 0x20 + lVar27) = uVar4;
                    uVar10 = vextractps_avx(auVar40,2);
                    *(undefined4 *)(lStack_118 + 0x28 + lVar27) = uVar10;
                    *(undefined4 *)(lStack_118 + 0x2c + lVar27) = 0;
                    *(undefined8 *)(lStack_118 + 0x30 + lVar27) = uVar3;
                    *(float *)(lStack_118 + 0x38 + lVar27) = fVar2 * fVar41;
                    *(undefined4 *)(lStack_118 + 0x3c + lVar27) = 0x3f800000;
                  }
                  lVar24 = lVar24 + 0x30;
                } while ((ulonglong)uVar9 * 0x30 != lVar24);
              }
              lVar20 = lVar20 + 0x18;
            } while (lVar20 != lVar12);
          }
          iStack_10c = iStack_110;
          JumpTo_144e8abe0_144e8abd0(&lStack_118);
          *(short *)(lVar11 + 0x1d856) = sVar22;
        }
      }
    }
    return;
  case 2:
  case 3:
    FUN_140936b20(lVar11 + 0x1a4e0,auStack_58 + 0x4a);
    break;
  case 4:
    puStack_60 = &UNK_140936c35;
    FUN_1455b3da0(uRam0000000147bc7ea0);
    lVar12 = *(longlong *)(lVar11 + 0x1ac38);
    *(undefined1 *)(lVar12 + 0x19aa3) = uRam00000001474574d0;
    puStack_60 = &UNK_140936c69;
    FUN_1409f63d0(lVar12,4,(*(byte *)(lVar12 + 0x19a9f) ^ 1) & *(int *)(lVar11 + 0x1aca4) != 0);
    return;
  case 5:
    puStack_a0 = &UNK_140936c90;
    FUN_140936f40(&lStack_78);
    uVar23 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),
                      *(undefined1 *)(*(longlong *)(lVar11 + 0x1ac38) + 0x19a9d));
    plVar13 = *(longlong **)(lStack_78 + 0x1d0);
    puStack_a0 = &UNK_140936cbc;
    FUN_140936f20(*(undefined8 *)(lStack_78 + 0x30),auStack_58,0);
    uVar3 = auStack_58._0_8_;
    puStack_a0 = &UNK_140936cc7;
    FUN_140936f50(auStack_58._0_8_);
    puStack_a0 = &UNK_140936cd7;
    FUN_145421400(alStack_70,auStack_58._0_8_);
    uVar5 = *(undefined1 *)(alStack_70[0] + 0x2fa49);
    puStack_a0 = &UNK_140936cec;
    cVar14 = FUN_140936f10((char *)(uVar3 + 0x2fa48));
    if (cVar14 == '\x01') {
      puStack_a0 = &UNK_140936e7f;
      (**(code **)(*plVar13 + 0x30))(plVar13,(int)*(char *)uVar3);
    }
    else if (cVar14 == '\x02') {
      puStack_a0 = &UNK_140936ecb;
      (**(code **)(*plVar13 + 0x18))(plVar13,uVar3,uVar23 & 0xffffffff);
    }
    puStack_a0 = &UNK_140936d19;
    FUN_140936f20(*(undefined8 *)(lStack_78 + 0x30),auStack_58,1);
    uVar3 = auStack_58._0_8_;
    puStack_a0 = &UNK_140936d24;
    FUN_140936f50(auStack_58._0_8_);
    puStack_a0 = &UNK_140936d34;
    FUN_145421400(alStack_70,auStack_58._0_8_);
    uVar6 = *(undefined1 *)(alStack_70[0] + 0x2fa49);
    puStack_a0 = &UNK_140936d4a;
    cVar14 = FUN_140936f10((char *)(uVar3 + 0x2fa48));
    if (cVar14 == '\x01') {
      puStack_a0 = &UNK_140936e91;
      (**(code **)(*plVar13 + 0x30))(plVar13,(int)*(char *)uVar3);
    }
    else if (cVar14 == '\x02') {
      puStack_a0 = &UNK_140936edf;
      (**(code **)(*plVar13 + 0x18))(plVar13,uVar3,uVar23 & 0xffffffff);
    }
    puStack_a0 = &UNK_140936d77;
    FUN_140936f20(*(undefined8 *)(lStack_78 + 0x30),auStack_58,2);
    uVar3 = auStack_58._0_8_;
    puStack_a0 = &UNK_140936d82;
    FUN_140936f50(auStack_58._0_8_);
    puStack_a0 = &UNK_140936d92;
    FUN_145421400(alStack_70,auStack_58._0_8_);
    uVar7 = *(undefined1 *)(alStack_70[0] + 0x2fa49);
    puStack_a0 = &UNK_140936da9;
    cVar14 = FUN_140936f10((char *)(uVar3 + 0x2fa48));
    if (cVar14 == '\x01') {
      puStack_a0 = &UNK_140936ea4;
      (**(code **)(*plVar13 + 0x30))(plVar13,(int)*(char *)uVar3);
    }
    else if (cVar14 == '\x02') {
      puStack_a0 = &UNK_140936ef3;
      (**(code **)(*plVar13 + 0x18))(plVar13,uVar3,uVar23 & 0xffffffff);
    }
    puStack_a0 = &UNK_140936dd6;
    FUN_140936f20(*(undefined8 *)(lStack_78 + 0x30),auStack_58,3);
    uVar3 = auStack_58._0_8_;
    puStack_a0 = &UNK_140936de2;
    FUN_140936f50(auStack_58._0_8_);
    puStack_a0 = &UNK_140936df3;
    FUN_145421400(alStack_70,auStack_58._0_8_);
    uVar8 = *(undefined1 *)(alStack_70[0] + 0x2fa49);
    puStack_a0 = &UNK_140936e0a;
    cVar14 = FUN_140936f10((char *)(uVar3 + 0x2fa48));
    if (cVar14 == '\x01') {
      puStack_a0 = &UNK_140936eb7;
      (**(code **)(*plVar13 + 0x30))(plVar13,(int)*(char *)uVar3);
    }
    else if (cVar14 == '\x02') {
      puStack_a0 = &UNK_140936f07;
      (**(code **)(*plVar13 + 0x18))(plVar13,uVar3,uVar23 & 0xffffffff);
    }
    puStack_a0 = &UNK_140936e26;
    bVar15 = FUN_140005970(CONCAT71((int7)((ulonglong)alStack_70 >> 8),uVar8) & 0xffffffff);
    puStack_a0 = &UNK_140936e30;
    bVar16 = FUN_140005970(CONCAT71((int7)((ulonglong)alStack_70 >> 8),uVar7) & 0xffffffff);
    puStack_a0 = &UNK_140936e3a;
    bVar17 = FUN_140005970(CONCAT71((int7)((ulonglong)alStack_70 >> 8),uVar6) & 0xffffffff);
    puStack_a0 = &UNK_140936e44;
    bVar18 = FUN_140005970(CONCAT71((int7)((ulonglong)alStack_70 >> 8),uVar5) & 0xffffffff);
    puStack_a0 = &UNK_140936e60;
    FUN_1409f63d0(*(undefined8 *)(lVar11 + 0x1ac38),5,bVar16 | bVar15 | bVar17 | bVar18);
    return;
  }
  return;
}

