/* 142f38110 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_142f38110(longlong param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  lVar3 = _DAT_147ed6148;
  if (_DAT_147ed6148 != 0) {
    auVar1 = vsubps_avx(*(undefined1 (*) [16])(_DAT_147ed6148 + 0x20),*param_2);
    auVar2 = vsubps_avx(*(undefined1 (*) [16])(param_1 + 0x20),*param_2);
    auVar5._0_4_ = auVar1._0_4_ * auVar1._0_4_;
    auVar5._4_4_ = auVar1._4_4_ * auVar1._4_4_;
    auVar5._8_4_ = auVar1._8_4_ * auVar1._8_4_;
    auVar5._12_4_ = auVar1._12_4_ * auVar1._12_4_;
    auVar4._0_4_ = auVar2._0_4_ * auVar2._0_4_;
    auVar4._4_4_ = auVar2._4_4_ * auVar2._4_4_;
    auVar4._8_4_ = auVar2._8_4_ * auVar2._8_4_;
    auVar4._12_4_ = auVar2._12_4_ * auVar2._12_4_;
    auVar1 = vblendps_avx(auVar5,ZEXT816(0),8);
    auVar2 = vblendps_avx(auVar4,ZEXT816(0),8);
    auVar1 = vhaddps_avx(auVar1,auVar1);
    auVar2 = vhaddps_avx(auVar2,auVar2);
    auVar1 = vhaddps_avx(auVar1,auVar1);
    auVar2 = vhaddps_avx(auVar2,auVar2);
    if (auVar1._0_4_ <= auVar2._0_4_) goto LAB_142f38167;
  }
  _DAT_147ed6148 = param_1;
LAB_142f38167:
  return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
}

