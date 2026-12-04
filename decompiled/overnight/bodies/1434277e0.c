/* 1434277e0 | Ghidra decompilation */

char FUN_1434277e0(longlong param_1,longlong param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  char cVar5;
  float fVar6;
  undefined4 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  cVar5 = '\x01';
  if (*(char *)(param_1 + 0x310) == '\x01') {
    auVar4 = vsubps_avx(*(undefined1 (*) [16])(param_1 + 0x300),
                        *(undefined1 (*) [16])(param_2 + 0x50));
    fVar6 = auVar4._0_4_;
    auVar9._0_4_ = fVar6 * fVar6;
    fVar1 = auVar4._4_4_;
    auVar9._4_4_ = fVar1 * fVar1;
    fVar2 = auVar4._8_4_;
    auVar9._8_4_ = fVar2 * fVar2;
    fVar3 = auVar4._12_4_;
    auVar9._12_4_ = fVar3 * fVar3;
    auVar4 = vhaddps_avx(auVar9,auVar9);
    if (auVar4._0_4_ <= 1e-05) {
      uVar7 = 0x3f800000;
      cVar5 = '\x02';
    }
    else {
      auVar9 = vsubps_avx(*(undefined1 (*) [16])(param_2 + 0x80),
                          *(undefined1 (*) [16])(param_2 + 0x50));
      auVar8._0_4_ = auVar9._0_4_ * fVar6;
      auVar8._4_4_ = auVar9._4_4_ * fVar1;
      auVar8._8_4_ = auVar9._8_4_ * fVar2;
      auVar8._12_4_ = auVar9._12_4_ * fVar3;
      auVar9 = vhaddps_avx(auVar8,auVar8);
      fVar6 = auVar9._0_4_ / auVar4._0_4_;
      if (fVar6 < 0.5) {
        uVar7 = 0x3f800000;
      }
      else {
        uVar7 = 0;
      }
      cVar5 = (fVar6 < 0.5) + '\x01';
    }
    *param_3 = uVar7;
  }
  return cVar5;
}

