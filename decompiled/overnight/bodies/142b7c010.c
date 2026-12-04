/* 142b7c010 | Ghidra decompilation */

void FUN_142b7c010(undefined8 *param_1,float *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  
  auVar2 = vmaxss_avx(ZEXT416(*(uint *)*param_1),ZEXT416((uint)param_2[2]));
  *(uint *)*param_1 = auVar2._0_4_;
  auVar2 = vminss_avx(ZEXT416(*(uint *)param_1[1]),ZEXT416((uint)param_2[2]));
  *(uint *)param_1[1] = auVar2._0_4_;
  auVar2._0_4_ = *param_2 * *param_2;
  auVar2._4_4_ = param_2[1] * param_2[1];
  auVar2._8_4_ = param_2[2] * param_2[2];
  auVar2._12_4_ = param_2[3] * param_2[3];
  auVar1 = vhaddps_avx(auVar2,auVar2);
  auVar2 = vrsqrtss_avx(auVar1,auVar1);
  fVar3 = auVar2._0_4_;
  auVar2 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar1,2);
  auVar2 = vmaxss_avx(ZEXT416(*(uint *)param_1[2]),
                      ZEXT416(auVar2._0_4_ &
                              (uint)(((fVar3 * fVar3 * auVar1._0_4_ * -0.5 + 0.5) * fVar3 + fVar3) *
                                    auVar1._0_4_)));
  *(uint *)param_1[2] = auVar2._0_4_;
  return;
}

