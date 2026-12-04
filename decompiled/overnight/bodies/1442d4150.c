/* 1442d4150 | Ghidra decompilation */

void FUN_1442d4150(longlong param_1,longlong param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  char cVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [64];
  uint uStack_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [8];
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 auStack_48 [8];
  float fStack_40;
  float fStack_3c;
  
  fVar9 = *(float *)(*(longlong *)(param_2 + 8) + 0x48);
  fVar10 = *(float *)(*(longlong *)(param_2 + 8) + 0x4c);
  fVar11 = fVar10 - fVar9;
  auVar3 = vcmpss_avx(ZEXT416((uint)fVar9),ZEXT416((uint)fVar10),6);
  auVar3 = vblendvps_avx(ZEXT416((uint)fVar11),ZEXT416((uint)(fVar11 + 1.0)),auVar3);
  auVar13 = vsubps_avx(*(undefined1 (*) [16])(param_1 + 0x70),*(undefined1 (*) [16])(param_1 + 0x80)
                      );
  auVar3 = vmaxss_avx(SUB6416(ZEXT464(0x3dcccccd),0),
                      ZEXT416((uint)(auVar3._0_4_ * ABS(*(float *)(param_2 + 0x1c)))));
  auVar8._0_4_ = auVar3._0_4_;
  auVar8._4_4_ = auVar8._0_4_;
  auVar8._8_4_ = auVar8._0_4_;
  auVar8._12_4_ = auVar8._0_4_;
  auVar3 = vrcpps_avx(auVar8);
  fVar9 = auVar3._0_4_;
  fVar10 = auVar3._4_4_;
  fVar11 = auVar3._8_4_;
  fVar12 = auVar3._12_4_;
  _auStack_64 = SUB3228(ZEXT432(0),0);
  auStack_68 = (undefined1  [4])0x3f800000;
  fStack_54 = 1.0;
  _fStack_50 = 0;
  _auStack_48 = ZEXT1232(ZEXT412(0x3f800000) << 0x40);
  auVar15 = ZEXT1664(CONCAT412(((fVar12 * auVar8._0_4_ - 1.0) * fVar12 - fVar12) * auVar13._12_4_,
                               CONCAT48(((fVar11 * auVar8._0_4_ - 1.0) * fVar11 - fVar11) *
                                        auVar13._8_4_,
                                        CONCAT44(((fVar10 * auVar8._0_4_ - 1.0) * fVar10 - fVar10) *
                                                 auVar13._4_4_,
                                                 ((fVar9 * auVar8._0_4_ - 1.0) * fVar9 - fVar9) *
                                                 auVar13._0_4_))));
  FUN_1417b17d0(*(undefined4 *)(*(longlong *)(param_1 + 0x68) + 0x328),
                *(undefined8 *)(*(longlong *)(param_1 + 0x68) + 0x330),auStack_68);
  fVar9 = auVar15._0_4_;
  auVar13 = auVar15._0_16_;
  auVar3 = vshufps_avx(auVar13,auVar13,0x55);
  auVar13 = vshufps_avx(auVar13,auVar13,0xaa);
  auVar14._0_4_ =
       auVar13._0_4_ * (float)auStack_48._0_4_ +
       auVar3._0_4_ * fStack_58 + fVar9 * (float)auStack_68;
  auVar14._4_4_ =
       auVar13._4_4_ * (float)auStack_48._4_4_ +
       auVar3._4_4_ * fStack_54 + fVar9 * (float)auStack_64._0_4_;
  auVar14._8_4_ =
       auVar13._8_4_ * fStack_40 + auVar3._8_4_ * fStack_50 + fVar9 * (float)auStack_64._4_4_;
  auVar14._12_4_ = auVar13._12_4_ * fStack_3c + auVar3._12_4_ * fStack_4c + fVar9 * fStack_5c;
  auVar15 = ZEXT1664(auVar14);
  *(undefined1 (*) [16])(param_1 + 0x90) = auVar14;
  lVar5 = FUN_144db7a60(*(undefined8 *)(param_1 + 0x10));
  uVar2 = *(undefined4 *)(lVar5 + 0x9c);
  lVar5 = FUN_144e63d10(uVar2);
  if (lVar5 != 0) {
    cVar4 = FUN_144dd11b0(uVar2);
    if (cVar4 == '\0') {
      *(undefined1 (*) [16])(lVar5 + 0x620) = auVar15._0_16_;
      if ((*(byte *)(lVar5 + 0x234) & 0x80) != 0) {
        uVar6 = *(ulonglong *)(lVar5 + 8) & 0xfffffffffffffff0;
        uVar7 = (ulonglong)CONCAT31((int3)((uint)uVar2 >> 8),*(undefined1 *)(uVar6 + 0x30));
        cVar4 = FUN_144dd12a0(uVar7,*(undefined4 *)(uVar6 + 0x9c),&uStack_6c);
        if (cVar4 != '\0') {
          LOCK();
          puVar1 = (uint *)(*(longlong *)(*(longlong *)((uVar7 & 0xff) * 8 + 0x14a951468) + 0x10) +
                           (ulonglong)(uStack_6c >> 5) * 4);
          *puVar1 = *puVar1 | 1 << (uStack_6c & 0x1f);
          UNLOCK();
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0xa0) = 1;
    }
  }
  return;
}

