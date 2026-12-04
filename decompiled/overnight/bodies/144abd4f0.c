/* 144abd4f0 | Ghidra decompilation */

void FUN_144abd4f0(uint *param_1,longlong param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  
  auVar2 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),ZEXT416(*param_1));
  auVar1 = vcmpss_avx(ZEXT416(*param_1),ZEXT816(0),1);
  *(uint *)(param_2 + 0x4c + (longlong)param_3 * 0x40) = ~auVar1._0_4_ & auVar2._0_4_;
  return;
}

