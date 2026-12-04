/* 143846250 | Ghidra decompilation */

int FUN_143846250(float *param_1,float *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  fVar4 = 0.0;
  fVar7 = 0.0;
  if (param_1[0x40] == 1.4013e-45) {
    auVar1 = vhaddps_avx(*(undefined1 (*) [16])(param_1 + 0x14),
                         *(undefined1 (*) [16])(param_1 + 0x10));
    auVar8._0_4_ = *param_1 + param_1[8] + param_1[4] + param_1[0xc];
    auVar8._4_4_ = param_1[1] + param_1[9] + param_1[5] + param_1[0xd];
    auVar8._8_4_ = param_1[2] + param_1[10] + param_1[6] + param_1[0xe];
    auVar8._12_4_ = param_1[3] + param_1[0xb] + param_1[7] + param_1[0xf];
    auVar1 = vhaddps_avx(auVar1,auVar1);
    auVar2 = vshufpd_avx(auVar8,auVar8,1);
    auVar9._0_4_ = auVar8._0_4_ + auVar2._0_4_;
    auVar9._4_4_ = auVar8._4_4_ + auVar2._4_4_;
    auVar9._8_4_ = auVar8._8_4_ + auVar2._8_4_;
    auVar9._12_4_ = auVar8._12_4_ + auVar2._12_4_;
    auVar2 = vhaddps_avx(auVar9,auVar9);
    auVar1 = vhaddps_avx(auVar1,auVar1);
    fVar7 = auVar1._0_4_ + auVar2._0_4_ + param_1[0x18] + param_1[0x19];
  }
  if (param_2[0x40] == 1.4013e-45) {
    auVar1 = vhaddps_avx(*(undefined1 (*) [16])(param_2 + 0x14),
                         *(undefined1 (*) [16])(param_2 + 0x10));
    auVar5._0_4_ = *param_2 + param_2[8] + param_2[4] + param_2[0xc];
    auVar5._4_4_ = param_2[1] + param_2[9] + param_2[5] + param_2[0xd];
    auVar5._8_4_ = param_2[2] + param_2[10] + param_2[6] + param_2[0xe];
    auVar5._12_4_ = param_2[3] + param_2[0xb] + param_2[7] + param_2[0xf];
    auVar1 = vhaddps_avx(auVar1,auVar1);
    auVar2 = vshufpd_avx(auVar5,auVar5,1);
    auVar6._0_4_ = auVar5._0_4_ + auVar2._0_4_;
    auVar6._4_4_ = auVar5._4_4_ + auVar2._4_4_;
    auVar6._8_4_ = auVar5._8_4_ + auVar2._8_4_;
    auVar6._12_4_ = auVar5._12_4_ + auVar2._12_4_;
    auVar2 = vhaddps_avx(auVar6,auVar6);
    auVar1 = vhaddps_avx(auVar1,auVar1);
    fVar4 = auVar1._0_4_ + auVar2._0_4_ + param_2[0x18] + param_2[0x19];
  }
  iVar3 = 1;
  if (fVar7 <= fVar4) {
    iVar3 = -(uint)(fVar7 < fVar4);
  }
  return iVar3;
}

