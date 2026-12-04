/* 143423790 | Ghidra decompilation */

undefined8 FUN_143423790(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar1 = vsubps_avx(*(undefined1 (*) [16])(*(longlong *)(param_2 + 0x128) + 0x10),
                      *(undefined1 (*) [16])(param_2 + 0x50));
  auVar2._0_4_ = auVar1._0_4_ * (float)*(undefined8 *)(param_2 + 0xb0);
  auVar2._4_4_ = auVar1._4_4_ * (float)((ulonglong)*(undefined8 *)(param_2 + 0xb0) >> 0x20);
  auVar2._8_4_ = auVar1._8_4_ * 0.0;
  auVar2._12_4_ = auVar1._12_4_ * 0.0;
  auVar1 = vhaddps_avx(auVar2,auVar2);
  auVar1 = vmaxss_avx(ZEXT416((uint)(auVar1._0_4_ * -0.025 + 0.5)),ZEXT816(0));
  auVar1 = vminss_avx(auVar1,ZEXT416(0x3f800000));
  *param_3 = auVar1._0_4_;
  return 2;
}

