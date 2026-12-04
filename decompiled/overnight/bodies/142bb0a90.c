/* 142bb0a90 | Ghidra decompilation */

undefined1 (*) [16] FUN_142bb0a90(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 (*in_RAX) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT816(0);
  auVar3._8_8_ = uRam00000001469c0873;
  auVar3._0_8_ = uRam00000001469c0873;
  auVar3._16_8_ = uRam00000001469c0873;
  auVar3._24_8_ = uRam00000001469c0873;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uRam00000001469c0923;
  auVar2 = vmovhpd_avx(auRam00000001469c081b,uRam00000001469c0847);
  auVar6 = vmovhpd_avx(auVar6,uRam00000001469c094f);
  auVar3 = vblendpd_avx(ZEXT1632(auVar2),auVar3,4);
  auVar4._8_8_ = uRam00000001469c089f;
  auVar4._0_8_ = uRam00000001469c089f;
  auVar4._16_8_ = uRam00000001469c089f;
  auVar4._24_8_ = uRam00000001469c089f;
  auVar3 = vblendpd_avx(auVar3,auVar4,8);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uRam00000001469c08cb;
  auVar1 = vmovhpd_avx(auVar2,uRam00000001469c08f7);
  auVar2 = vcvtpd2ps_avx(auVar3);
  param_2[1] = auVar2;
  auVar5._16_16_ = auVar6;
  auVar5._0_16_ = auVar1;
  auVar2 = vcvtpd2ps_avx(auVar5);
  param_2[2] = auVar2;
  *(float *)param_2[3] = (float)dRam00000001469c097b;
  *(undefined1 (*) [16])(param_2[3] + 8) = ZEXT816(0);
  *(undefined4 *)(param_2[4] + 8) = 0;
  return param_2;
}

