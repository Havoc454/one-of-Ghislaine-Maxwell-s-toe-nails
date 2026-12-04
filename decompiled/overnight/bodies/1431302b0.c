/* 1431302b0 | Ghidra decompilation */

undefined8 FUN_1431302b0(undefined8 *param_1,longlong param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar3 [16];
  undefined1 auVar7 [16];
  
  if (*(longlong *)(param_2 + 0x20) == 0) {
    pfVar1 = (float *)0x0;
  }
  else {
    pfVar1 = *(float **)(*(longlong *)(param_2 + 0x20) + 0x60);
  }
  if (pfVar1 == (float *)*param_1) {
    auVar3 = *(undefined1 (*) [16])(param_2 + 0x70);
    pfVar1 = (float *)param_1[6];
    auVar7 = vpunpckhwd_avx(auVar3,auVar3);
    auVar7 = vpsrad_avx(auVar7,0x10);
    auVar7 = vcvtdq2ps_avx(auVar7);
    auVar7 = vshufpd_avx(auVar7,auVar7,3);
    fVar2 = (-(auVar7._0_4_ * 32.0) - auVar3._0_4_) + *(float *)(param_1 + 2);
    fVar4 = (-(auVar7._4_4_ * 32.0) - auVar3._4_4_) + *(float *)((longlong)param_1 + 0x14);
    fVar5 = (-(auVar7._8_4_ * 0.0) - auVar3._8_4_) + *(float *)(param_1 + 3);
    fVar6 = (-(auVar7._12_4_ * 0.0) - auVar3._12_4_) + *(float *)((longlong)param_1 + 0x1c);
    auVar3._0_4_ = fVar2 * fVar2;
    auVar3._4_4_ = fVar4 * fVar4;
    auVar3._8_4_ = fVar5 * fVar5;
    auVar3._12_4_ = fVar6 * fVar6;
    auVar3 = vblendps_avx(auVar3,ZEXT416(0),8);
    auVar3 = vhaddps_avx(auVar3,auVar3);
    auVar3 = vhaddps_avx(auVar3,auVar3);
    fVar2 = auVar3._0_4_;
    if ((fVar2 < *pfVar1) && (fVar2 <= *(float *)(param_1 + 4))) {
      *pfVar1 = fVar2;
      pfVar1 = (float *)param_1[5];
      *(longlong *)pfVar1 = param_2;
    }
  }
  return CONCAT71((int7)((ulonglong)pfVar1 >> 8),1);
}

