/* 1419c60e0 | Ghidra decompilation */

void FUN_1419c60e0(longlong param_1,undefined8 param_2,longlong param_3)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  fVar1 = *(float *)(param_3 + 0x2cc);
  fVar3 = *(float *)(param_1 + 0x1f0) - fVar1;
  auVar9._0_4_ = -fVar3;
  auVar9._4_4_ = 0x80000000;
  auVar9._8_4_ = 0x80000000;
  auVar9._12_4_ = 0x80000000;
  auVar9 = vmaxss_avx(auVar9,ZEXT416((uint)fVar3));
  if (1e-06 <= auVar9._0_4_) {
    fVar3 = *(float *)(param_3 + 0x2d0);
  }
  else {
    fVar3 = *(float *)(param_3 + 0x2d0);
    fVar4 = *(float *)(param_1 + 500) - fVar3;
    auVar7._0_4_ = -fVar4;
    auVar7._4_4_ = 0x80000000;
    auVar7._8_4_ = 0x80000000;
    auVar7._12_4_ = 0x80000000;
    auVar9 = vmaxss_avx(auVar7,ZEXT416((uint)fVar4));
    if (auVar9._0_4_ < 1e-06) {
      return;
    }
  }
  if ((0.7 <= fVar1) && (0.7 <= fVar3)) {
    fVar4 = *(float *)(param_1 + 0x1f0) - fVar1;
    auVar10._0_4_ = -fVar4;
    auVar10._4_4_ = 0x80000000;
    auVar10._8_4_ = 0x80000000;
    auVar10._12_4_ = 0x80000000;
    auVar9 = vmaxss_avx(auVar10,ZEXT416((uint)fVar4));
    if ((auVar9._0_4_ <= 0.001) &&
       (fVar4 = *(float *)(param_1 + 500) - fVar3, auVar8._0_4_ = -fVar4, auVar8._4_4_ = 0x80000000,
       auVar8._8_4_ = 0x80000000, auVar8._12_4_ = 0x80000000,
       auVar9 = vmaxss_avx(auVar8,ZEXT416((uint)fVar4)), auVar9._0_4_ <= 0.001)) {
      return;
    }
    *(float *)(param_1 + 0x1f0) = fVar1;
    *(float *)(param_1 + 500) = fVar3;
    FUN_140cdceb0(param_1);
    uVar2 = *(uint *)(param_1 + 0x16c);
    if ((ulonglong)uVar2 != 0) {
      uVar6 = 0;
      do {
        uVar5 = FUN_1405c63d0(*(undefined4 *)(param_1 + 0x16c),*(undefined8 *)(param_1 + 0x170),
                              uVar6);
        FUN_14066a450(uVar5);
        uVar6 = uVar6 + 1;
      } while (uVar2 != uVar6);
    }
  }
  return;
}

