/* 142670c10 | Ghidra decompilation */

undefined4 FUN_142670c10(undefined8 *param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined1 auVar4 [16];
  
  auVar1 = vcmpps_avx(*param_2,((undefined1 (*) [16])*param_1)[1],2);
  auVar2 = vcmpps_avx(*(undefined1 (*) [16])*param_1,param_2[1],2);
  auVar4._0_4_ = auVar1._0_4_ & auVar2._0_4_;
  auVar4._4_4_ = auVar1._4_4_ & auVar2._4_4_;
  auVar4._8_4_ = auVar1._8_4_ & auVar2._8_4_;
  auVar4._12_4_ = auVar1._12_4_ & auVar2._12_4_;
  uVar3 = vmovmskps_avx(auVar4);
  return CONCAT31((int3)((uint)uVar3 >> 8),(~(byte)uVar3 & 3) == 0);
}

