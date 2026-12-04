/* 143353ff0 | Ghidra decompilation */

void FUN_143353ff0(undefined8 *param_1,undefined8 param_2,longlong *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  if (*(int *)(*param_3 + 0x230) == *(int *)*param_1) {
    auVar1 = vsubps_avx(*(undefined1 (*) [16])(param_3 + 0x48),*(undefined1 (*) [16])param_1[1]);
    auVar2._0_4_ = auVar1._0_4_ * auVar1._0_4_;
    auVar2._4_4_ = auVar1._4_4_ * auVar1._4_4_;
    auVar2._8_4_ = auVar1._8_4_ * auVar1._8_4_;
    auVar2._12_4_ = auVar1._12_4_ * auVar1._12_4_;
    auVar1 = vblendps_avx(auVar2,ZEXT816(0),8);
    auVar1 = vhaddps_avx(auVar1,auVar1);
    auVar1 = vhaddps_avx(auVar1,auVar1);
    if (auVar1._0_4_ < *(float *)param_1[2]) {
      *(undefined1 *)param_1[3] = 1;
    }
  }
  return;
}

