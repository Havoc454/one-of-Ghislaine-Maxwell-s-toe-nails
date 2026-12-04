/* 14296b420 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14296b420(longlong *param_1)

{
  longlong lVar1;
  float fVar2;
  undefined1 auVar3 [16];
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uStack_140;
  uint uStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  longlong alStack_f0 [24];
  undefined1 uStack_30;
  
  lVar6 = *param_1;
  uVar8 = *(ulonglong *)(lVar6 + 8) & 0xfffffffffffffff0;
  lVar5 = FUN_144fc0920(*(undefined4 *)(uVar8 + 0x9c));
  if (lVar5 != 0) {
    lVar5 = FUN_140113b30(*(undefined4 *)(lVar5 + 0x14),*(undefined8 *)(lVar5 + 0x18));
    if ((lVar5 != 0) && (-1 < *(char *)(lVar6 + 0x6d))) {
      cVar4 = JumpTo_144e52860_144e52850(*(undefined4 *)(lVar5 + 0x9c));
      if (cVar4 == '\0') {
        cVar4 = FUN_1400825f0(lVar5);
        if (cVar4 != '\0') {
          cVar4 = FUN_144e23920(*(undefined4 *)(lVar5 + 0x9c));
          if (cVar4 != '\0') {
            *(byte *)(lVar6 + 0x6d) = *(byte *)(lVar6 + 0x6d) | 0x80;
            lVar6 = FUN_1414fc240(*(undefined4 *)(lVar5 + 0x9c),0);
            if ((lVar6 != 0) && (*(char *)(lVar6 + 0x30) == '\x03')) {
              uStack_128 = *(undefined8 *)(lVar5 + 0x70);
              uStack_120 = *(undefined8 *)(lVar5 + 0x78);
              FUN_144dc3790(&uStack_128,auStack_108);
              uStack_138 = *(undefined8 *)(uVar8 + 0x70);
              uStack_130 = *(undefined8 *)(uVar8 + 0x78);
              FUN_144dc3790();
              auVar3 = vsubps_avx(auStack_118,auStack_108);
              auVar9._0_4_ = auVar3._0_4_ * auVar3._0_4_;
              auVar9._4_4_ = auVar3._4_4_ * auVar3._4_4_;
              auVar9._8_4_ = auVar3._8_4_ * auVar3._8_4_;
              auVar9._12_4_ = auVar3._12_4_ * auVar3._12_4_;
              auVar3 = vblendps_avx(auVar9,ZEXT816(0),8);
              auVar3 = vhaddps_avx(auVar3,auVar3);
              auVar3 = vhaddps_avx(auVar3,auVar3);
              fVar2 = fRam00000001492dd384 * fRam00000001492dd384;
              auVar10._4_4_ = fVar2;
              auVar10._0_4_ = fVar2;
              auVar10._8_4_ = fVar2;
              auVar10._12_4_ = fVar2;
              auVar3 = vcmpps_avx(auVar3,auVar10,5);
              if ((((SUB161(auVar3 >> 0x1f,0) & 1) == 0 && (SUB161(auVar3 >> 0x3f,0) & 1) == 0) &&
                  (SUB161(auVar3 >> 0x5f,0) & 1) == 0) && -1 < auVar3[0xf]) {
                cVar4 = FUN_14506d5a0(*(undefined4 *)(uVar8 + 0x9c));
                if (cVar4 != '\0') {
                  alStack_f0[0] = lVar6;
                  FUN_14296b630(uVar8);
                }
                lVar7 = FUN_144f02de0(*(undefined4 *)(lVar5 + 0x9c));
                if (lVar7 != 0) {
                  lVar7 = FUN_144f02e30(lVar7);
                  if (lVar7 != 0) {
                    lVar1 = *_DAT_14abb6918;
                    uStack_13c = (uint)((ulonglong)(lVar6 - lVar1) /
                                       (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
                    uStack_13c = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uStack_13c * 4) &
                                 0xfffe0000 | uStack_13c;
                    uStack_140 = (uint)((ulonglong)(lVar5 - lVar1) /
                                       (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
                    uStack_140 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uStack_140 * 4) &
                                 0xfffe0000 | uStack_140;
                    InitObject_VTable_14621c820_1426f0970
                              (alStack_f0,&uStack_140,&uStack_13c,
                               CONCAT71((int7)((ulonglong)lVar1 >> 8),0xff));
                    uStack_30 = *(undefined1 *)(lVar7 + 0x12e0);
                    FUN_141798ef0(lVar7,alStack_f0,lVar5);
                    FUN_14529f910(alStack_f0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

