/* 143b6d4b0 | Ghidra decompilation */

undefined8 FUN_143b6d4b0(undefined8 *param_1,longlong param_2)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  puVar1 = (uint *)*param_1;
  auVar2 = vsubps_avx(*(undefined1 (*) [16])(param_2 + 0x40),*(undefined1 (*) [16])param_1[1]);
  auVar3._0_4_ = auVar2._0_4_ * auVar2._0_4_;
  auVar3._4_4_ = auVar2._4_4_ * auVar2._4_4_;
  auVar3._8_4_ = auVar2._8_4_ * auVar2._8_4_;
  auVar3._12_4_ = auVar2._12_4_ * auVar2._12_4_;
  auVar2 = vblendps_avx(auVar3,ZEXT816(0),8);
  auVar2 = vhaddps_avx(auVar2,auVar2);
  auVar2 = vhaddps_avx(auVar2,auVar2);
  auVar2 = vminss_avx(ZEXT416(*puVar1),auVar2);
  *puVar1 = auVar2._0_4_;
  return CONCAT71((int7)((ulonglong)puVar1 >> 8),1);
}

