/* 14329d4a0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001450ccfff) */

void FUN_14329d4a0(void)

{
  undefined1 auVar1 [16];
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte in_stack_00000030;
  
  if ((in_stack_00000030 & 4) == 0) {
    fVar2 = 1.0;
  }
  else {
    fVar2 = 0.0;
  }
  auVar4._0_8_ = auRam000000014ab4ba40._0_8_ ^ 0x8000000080000000;
  auVar4._8_4_ = auRam000000014ab4ba40._8_4_ ^ 0x80000000;
  auVar4._12_4_ = auRam000000014ab4ba40._12_4_ ^ 0x80000000;
  vmovlps_avx(auRam0000000148fdbdb0);
  vextractps_avx(auRam0000000148fdbdb0,2);
  vmovlps_avx(auVar4);
  vextractps_avx(auVar4,2);
  fVar2 = fVar2 * 1.0 * fRam0000000148fdbdd4;
  auVar3._0_4_ = fVar2 * fRam0000000148fdbda0;
  auVar3._4_4_ = fVar2 * fRam0000000148fdbda4;
  auVar3._8_4_ = fVar2 * fRam0000000148fdbda8;
  auVar3._12_4_ = fVar2 * fRam0000000148fdbdac;
  vshufpd_avx(auVar3,auVar3,1);
  vmovlpd_avx(auVar3);
  if (cRam000000014ab4baa4 == '\x01') {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uRam000000014ab4baa8;
    auVar3 = vpmovzxbw_avx(auVar1);
    auVar3 = vpmovzxwd_avx(auVar3);
    auVar4 = vcvtdq2ps_avx(auVar3);
    auVar3._0_4_ = auVar4._0_4_ * 0.003921569 * fVar2;
    auVar3._4_4_ = auVar4._4_4_ * 0.003921569 * fVar2;
    auVar3._8_4_ = auVar4._8_4_ * 0.003921569 * fVar2;
    auVar3._12_4_ = auVar4._12_4_ * 0.003921569 * fVar2;
    vshufpd_avx(auVar3,auVar3,1);
  }
  vmovlpd_avx(auVar3);
  FUN_1450d30e0();
  return;
}

