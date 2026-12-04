/* 140a17410 | Ghidra decompilation */

void thunk_FUN_140a17420(longlong param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  undefined1 (*pauVar14) [32];
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  int iVar18;
  ulonglong uVar19;
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [32];
  undefined1 auVar23 [32];
  undefined1 in_ZMM3 [64];
  undefined1 auVar24 [16];
  undefined1 in_ZMM4 [64];
  undefined1 auVar25 [64];
  undefined1 auVar26 [32];
  undefined1 auVar27 [32];
  
  plVar9 = (longlong *)FUN_144e96700(0x14875f078);
  if (plVar9 == (longlong *)0x0) {
    uVar10 = FUN_144fc99c0(0,0);
    plVar9 = (longlong *)FUN_144fac3c0(uVar10,0x650,0x10);
  }
  InitObject_VTable_146401200_140a17490(plVar9,param_1,param_2);
  uVar6 = FUN_144ffe5e0(*(undefined1 *)((longlong)plVar9 + 0x11));
  cVar1 = (char)plVar9[2];
  uVar2 = *(uint *)(param_1 + 400);
  if ((ulonglong)uVar2 != 0) {
    uVar19 = 0;
    do {
      lVar12 = *(longlong *)(param_1 + 0xa0 + uVar19 * 8);
      uVar7 = FUN_144ffe5e0(*(undefined1 *)(lVar12 + 0x11));
      auVar24 = in_ZMM4._0_16_;
      if ((uVar7 < uVar6) || ((uVar7 == uVar6 && (cVar1 < *(char *)(lVar12 + 0x10))))) {
        iVar18 = (int)uVar19;
        if (iVar18 < (int)uVar2) {
          auVar20._8_8_ = 0x8000000000000000;
          auVar20._0_8_ = 0x8000000000000000;
          auVar20._16_8_ = 0x8000000000000000;
          auVar20._24_8_ = 0x8000000000000000;
          auVar4 = vpcmpeqd_avx2(in_ZMM3._0_32_,in_ZMM3._0_32_);
          pauVar14 = (undefined1 (*) [32])(param_1 + 0x88 + (longlong)(int)uVar2 * 8);
          lVar11 = (longlong)(int)uVar2 - (longlong)iVar18;
          lVar12 = lVar11 + -1;
          auVar21._8_8_ = lVar12;
          auVar21._0_8_ = lVar12;
          auVar21._16_8_ = lVar12;
          auVar21._24_8_ = lVar12;
          auVar5 = vpmovsxbq_avx2(ZEXT416(0x3020100));
          uVar19 = 0;
          do {
            uVar15 = uVar19 + 4;
            auVar27._8_8_ = uVar19;
            auVar27._0_8_ = uVar19;
            auVar27._16_8_ = uVar19;
            auVar27._24_8_ = uVar19;
            auVar27 = vpor_avx2(auVar27,auVar5);
            auVar27 = vpcmpgtq_avx2(auVar27 ^ auVar20,auVar21 ^ auVar20);
            auVar24 = vpackssdw_avx(SUB3216(auVar27 ^ auVar4,0),SUB3216(auVar27 ^ auVar4,0x10));
            auVar24 = vpshufd_avx(auVar24,0x1b);
            auVar27 = vpmovsxdq_avx2(auVar24);
            auVar24 = auVar27._0_16_;
            auVar22 = vpmaskmovq_avx2(auVar27,*(undefined1 (*) [32])(pauVar14[-1] + 0x18));
            auVar27 = vpmaskmovq_avx2(auVar27,auVar22);
            *pauVar14 = auVar27;
            pauVar14 = pauVar14 + -1;
            uVar19 = uVar15;
          } while ((lVar11 + 3U & 0xfffffffffffffffc) != uVar15);
        }
        lVar12 = (longlong)iVar18;
        *(uint *)(param_1 + 400) = uVar2 + 1;
        *(longlong **)(param_1 + 0xa0 + lVar12 * 8) = plVar9;
        iVar13 = *(int *)(param_1 + 0x1b8);
        if (iVar18 < iVar13) {
          lVar11 = (longlong)iVar13;
          do {
            lVar16 = lVar11 + -1;
            *(undefined1 *)(param_1 + 0x198 + lVar11) = *(undefined1 *)(param_1 + 0x197 + lVar11);
            lVar11 = lVar16;
          } while (lVar12 < lVar16);
        }
        *(int *)(param_1 + 0x1b8) = iVar13 + 1;
        *(char *)(param_1 + 0x198 + lVar12) = cVar1;
        auVar25 = ZEXT1664(auVar24);
        uVar8 = (**(code **)(*plVar9 + 8))(plVar9);
        iVar13 = *(int *)(param_1 + 0x234);
        if (iVar18 < iVar13) {
          lVar16 = (longlong)iVar13;
          auVar22._8_8_ = 0x8000000000000000;
          auVar22._0_8_ = 0x8000000000000000;
          auVar22._16_8_ = 0x8000000000000000;
          auVar22._24_8_ = 0x8000000000000000;
          auVar5 = vpmovsxbq_avx2(ZEXT416(0x7060504));
          auVar24 = vpmovsxbw_avx(ZEXT816(0x2080a04060c0e));
          auVar4 = vpcmpeqd_avx2(auVar25._0_32_,auVar25._0_32_);
          lVar11 = lVar16 + -1;
          if (lVar12 < lVar16 + -1) {
            lVar11 = lVar12;
          }
          lVar17 = (lVar16 - lVar11) + -1;
          pauVar14 = (undefined1 (*) [32])(param_1 + 0x1a0 + lVar16 * 4);
          auVar23._8_8_ = lVar17;
          auVar23._0_8_ = lVar17;
          auVar23._16_8_ = lVar17;
          auVar23._24_8_ = lVar17;
          auVar20 = vpmovsxbq_avx2(ZEXT416(0x3020100));
          uVar19 = 0;
          do {
            uVar15 = uVar19 + 8;
            auVar26._8_8_ = uVar19;
            auVar26._0_8_ = uVar19;
            auVar26._16_8_ = uVar19;
            auVar26._24_8_ = uVar19;
            auVar27 = vpor_avx2(auVar26,auVar20);
            auVar21 = vpor_avx2(auVar26,auVar5);
            auVar21 = vpcmpgtq_avx2(auVar21 ^ auVar22,auVar23 ^ auVar22);
            auVar27 = vpcmpgtq_avx2(auVar27 ^ auVar22,auVar23 ^ auVar22);
            auVar21 = vpackssdw_avx2(auVar27,auVar21);
            auVar3 = vpackssdw_avx(SUB3216(auVar21 ^ auVar4,0),SUB3216(auVar21 ^ auVar4,0x10));
            auVar3 = vpshufb_avx(auVar3,auVar24);
            auVar21 = vpmovzxwd_avx2(auVar3);
            auVar27 = vpslld_avx2(auVar21,0x1f);
            auVar21 = vpmaskmovd_avx2(auVar27,*(undefined1 (*) [32])(pauVar14[-1] + 0x1c));
            auVar21 = vpmaskmovd_avx2(auVar27,auVar21);
            *pauVar14 = auVar21;
            pauVar14 = pauVar14 + -1;
            uVar19 = uVar15;
          } while (((lVar16 + 7) - lVar11 & 0xfffffffffffffff8U) != uVar15);
          iVar13 = *(int *)(param_1 + 0x234);
        }
        *(int *)(param_1 + 0x234) = iVar13 + 1;
        *(undefined4 *)(param_1 + 0x1bc + lVar12 * 4) = uVar8;
        *(undefined4 *)(param_1 + 0x98) = 0x1e1e1e1e;
        *(undefined1 *)(param_1 + 0x78) = 0x1e;
        *(undefined1 *)(param_1 + 0x79) = 0x1e;
        *(undefined1 *)(param_1 + 0x7a) = 0x1e;
        *(undefined1 *)(param_1 + 0x7b) = 0x1e;
        *(undefined1 *)(param_1 + 0x7c) = 0x1e;
        *(undefined1 *)(param_1 + 0x7d) = 0x1e;
        *(undefined1 *)(param_1 + 0x7e) = 0x1e;
        *(undefined1 *)(param_1 + 0x7f) = 0x1e;
        *(undefined1 *)(param_1 + 0x80) = 0x1e;
        *(undefined1 *)(param_1 + 0x81) = 0x1e;
        *(undefined1 *)(param_1 + 0x82) = 0x1e;
        *(undefined1 *)(param_1 + 0x83) = 0x1e;
        *(undefined1 *)(param_1 + 0x84) = 0x1e;
        *(undefined1 *)(param_1 + 0x85) = 0x1e;
        *(undefined1 *)(param_1 + 0x86) = 0x1e;
        *(undefined1 *)(param_1 + 0x87) = 0x1e;
        *(undefined1 *)(param_1 + 0x88) = 0x1e;
        *(undefined1 *)(param_1 + 0x89) = 0x1e;
        *(undefined1 *)(param_1 + 0x8a) = 0x1e;
        *(undefined1 *)(param_1 + 0x8b) = 0x1e;
        *(undefined1 *)(param_1 + 0x8c) = 0x1e;
        *(undefined1 *)(param_1 + 0x8d) = 0x1e;
        *(undefined1 *)(param_1 + 0x8e) = 0x1e;
        *(undefined1 *)(param_1 + 0x8f) = 0x1e;
        *(undefined1 *)(param_1 + 0x90) = 0x1e;
        *(undefined1 *)(param_1 + 0x91) = 0x1e;
        *(undefined1 *)(param_1 + 0x92) = 0x1e;
        *(undefined1 *)(param_1 + 0x93) = 0x1e;
        *(undefined1 *)(param_1 + 0x94) = 0x1e;
        *(undefined1 *)(param_1 + 0x95) = 0x1e;
        *(undefined1 *)(param_1 + 0x96) = 0x1e;
        *(undefined1 *)(param_1 + 0x97) = 0x1e;
        *(undefined1 *)(param_1 + 0x58) = 0x1e;
        *(undefined1 *)(param_1 + 0x59) = 0x1e;
        *(undefined1 *)(param_1 + 0x5a) = 0x1e;
        *(undefined1 *)(param_1 + 0x5b) = 0x1e;
        *(undefined1 *)(param_1 + 0x5c) = 0x1e;
        *(undefined1 *)(param_1 + 0x5d) = 0x1e;
        *(undefined1 *)(param_1 + 0x5e) = 0x1e;
        *(undefined1 *)(param_1 + 0x5f) = 0x1e;
        *(undefined1 *)(param_1 + 0x60) = 0x1e;
        *(undefined1 *)(param_1 + 0x61) = 0x1e;
        *(undefined1 *)(param_1 + 0x62) = 0x1e;
        *(undefined1 *)(param_1 + 99) = 0x1e;
        *(undefined1 *)(param_1 + 100) = 0x1e;
        *(undefined1 *)(param_1 + 0x65) = 0x1e;
        *(undefined1 *)(param_1 + 0x66) = 0x1e;
        *(undefined1 *)(param_1 + 0x67) = 0x1e;
        *(undefined1 *)(param_1 + 0x68) = 0x1e;
        *(undefined1 *)(param_1 + 0x69) = 0x1e;
        *(undefined1 *)(param_1 + 0x6a) = 0x1e;
        *(undefined1 *)(param_1 + 0x6b) = 0x1e;
        *(undefined1 *)(param_1 + 0x6c) = 0x1e;
        *(undefined1 *)(param_1 + 0x6d) = 0x1e;
        *(undefined1 *)(param_1 + 0x6e) = 0x1e;
        *(undefined1 *)(param_1 + 0x6f) = 0x1e;
        *(undefined1 *)(param_1 + 0x70) = 0x1e;
        *(undefined1 *)(param_1 + 0x71) = 0x1e;
        *(undefined1 *)(param_1 + 0x72) = 0x1e;
        *(undefined1 *)(param_1 + 0x73) = 0x1e;
        *(undefined1 *)(param_1 + 0x74) = 0x1e;
        *(undefined1 *)(param_1 + 0x75) = 0x1e;
        *(undefined1 *)(param_1 + 0x76) = 0x1e;
        *(undefined1 *)(param_1 + 0x77) = 0x1e;
        *(undefined1 *)(param_1 + 0x38) = 0x1e;
        *(undefined1 *)(param_1 + 0x39) = 0x1e;
        *(undefined1 *)(param_1 + 0x3a) = 0x1e;
        *(undefined1 *)(param_1 + 0x3b) = 0x1e;
        *(undefined1 *)(param_1 + 0x3c) = 0x1e;
        *(undefined1 *)(param_1 + 0x3d) = 0x1e;
        *(undefined1 *)(param_1 + 0x3e) = 0x1e;
        *(undefined1 *)(param_1 + 0x3f) = 0x1e;
        *(undefined1 *)(param_1 + 0x40) = 0x1e;
        *(undefined1 *)(param_1 + 0x41) = 0x1e;
        *(undefined1 *)(param_1 + 0x42) = 0x1e;
        *(undefined1 *)(param_1 + 0x43) = 0x1e;
        *(undefined1 *)(param_1 + 0x44) = 0x1e;
        *(undefined1 *)(param_1 + 0x45) = 0x1e;
        *(undefined1 *)(param_1 + 0x46) = 0x1e;
        *(undefined1 *)(param_1 + 0x47) = 0x1e;
        *(undefined1 *)(param_1 + 0x48) = 0x1e;
        *(undefined1 *)(param_1 + 0x49) = 0x1e;
        *(undefined1 *)(param_1 + 0x4a) = 0x1e;
        *(undefined1 *)(param_1 + 0x4b) = 0x1e;
        *(undefined1 *)(param_1 + 0x4c) = 0x1e;
        *(undefined1 *)(param_1 + 0x4d) = 0x1e;
        *(undefined1 *)(param_1 + 0x4e) = 0x1e;
        *(undefined1 *)(param_1 + 0x4f) = 0x1e;
        *(undefined1 *)(param_1 + 0x50) = 0x1e;
        *(undefined1 *)(param_1 + 0x51) = 0x1e;
        *(undefined1 *)(param_1 + 0x52) = 0x1e;
        *(undefined1 *)(param_1 + 0x53) = 0x1e;
        *(undefined1 *)(param_1 + 0x54) = 0x1e;
        *(undefined1 *)(param_1 + 0x55) = 0x1e;
        *(undefined1 *)(param_1 + 0x56) = 0x1e;
        *(undefined1 *)(param_1 + 0x57) = 0x1e;
        *(undefined1 *)(param_1 + 0x18) = 0x1e;
        *(undefined1 *)(param_1 + 0x19) = 0x1e;
        *(undefined1 *)(param_1 + 0x1a) = 0x1e;
        *(undefined1 *)(param_1 + 0x1b) = 0x1e;
        *(undefined1 *)(param_1 + 0x1c) = 0x1e;
        *(undefined1 *)(param_1 + 0x1d) = 0x1e;
        *(undefined1 *)(param_1 + 0x1e) = 0x1e;
        *(undefined1 *)(param_1 + 0x1f) = 0x1e;
        *(undefined1 *)(param_1 + 0x20) = 0x1e;
        *(undefined1 *)(param_1 + 0x21) = 0x1e;
        *(undefined1 *)(param_1 + 0x22) = 0x1e;
        *(undefined1 *)(param_1 + 0x23) = 0x1e;
        *(undefined1 *)(param_1 + 0x24) = 0x1e;
        *(undefined1 *)(param_1 + 0x25) = 0x1e;
        *(undefined1 *)(param_1 + 0x26) = 0x1e;
        *(undefined1 *)(param_1 + 0x27) = 0x1e;
        *(undefined1 *)(param_1 + 0x28) = 0x1e;
        *(undefined1 *)(param_1 + 0x29) = 0x1e;
        *(undefined1 *)(param_1 + 0x2a) = 0x1e;
        *(undefined1 *)(param_1 + 0x2b) = 0x1e;
        *(undefined1 *)(param_1 + 0x2c) = 0x1e;
        *(undefined1 *)(param_1 + 0x2d) = 0x1e;
        *(undefined1 *)(param_1 + 0x2e) = 0x1e;
        *(undefined1 *)(param_1 + 0x2f) = 0x1e;
        *(undefined1 *)(param_1 + 0x30) = 0x1e;
        *(undefined1 *)(param_1 + 0x31) = 0x1e;
        *(undefined1 *)(param_1 + 0x32) = 0x1e;
        *(undefined1 *)(param_1 + 0x33) = 0x1e;
        *(undefined1 *)(param_1 + 0x34) = 0x1e;
        *(undefined1 *)(param_1 + 0x35) = 0x1e;
        *(undefined1 *)(param_1 + 0x36) = 0x1e;
        *(undefined1 *)(param_1 + 0x37) = 0x1e;
        if (0 < *(int *)(param_1 + 400)) {
          lVar12 = 0;
          do {
            lVar11 = *(longlong *)(param_1 + 0xa0 + lVar12 * 8);
            *(char *)(param_1 + 0x19 +
                     (longlong)*(char *)(lVar11 + 0x10) + (ulonglong)*(byte *)(lVar11 + 0x11) * 6) =
                 (char)lVar12;
            lVar12 = lVar12 + 1;
          } while (lVar12 < *(int *)(param_1 + 400));
        }
        return;
      }
      uVar19 = uVar19 + 1;
    } while (uVar2 != uVar19);
  }
  *(uint *)(param_1 + 400) = uVar2 + 1;
  *(longlong **)(param_1 + 0xa0 + (longlong)(int)uVar2 * 8) = plVar9;
  iVar18 = *(int *)(param_1 + 0x1b8);
  *(int *)(param_1 + 0x1b8) = iVar18 + 1;
  *(char *)(param_1 + 0x198 + (longlong)iVar18) = cVar1;
  uVar8 = (**(code **)(*plVar9 + 8))(plVar9);
  iVar18 = *(int *)(param_1 + 0x234);
  *(int *)(param_1 + 0x234) = iVar18 + 1;
  *(undefined4 *)(param_1 + 0x1bc + (longlong)iVar18 * 4) = uVar8;
  *(char *)(param_1 + 0x19 + (longlong)cVar1 + (ulonglong)*(byte *)((longlong)plVar9 + 0x11) * 6) =
       *(char *)(param_1 + 400) + -1;
  return;
}

