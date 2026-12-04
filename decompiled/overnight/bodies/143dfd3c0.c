/* 143dfd3c0 | Ghidra decompilation */

void FUN_143dfd3c0(longlong *param_1)

{
  double dVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  auVar3._8_8_ = 0x3fe0000000000000;
  auVar3._0_8_ = 0x3fe0000000000000;
  auVar4._8_8_ = 0xbfe0000000000000;
  auVar4._0_8_ = 0xbfe0000000000000;
  dVar1 = (double)((undefined8 *)*param_1)[1];
  auVar2._8_8_ = 0;
  auVar2._0_8_ = dVar1;
  auVar2 = vcmpsd_avx(ZEXT816(0),auVar2,2);
  auVar2 = vblendvpd_avx(auVar4,auVar3,auVar2);
  *(longlong *)param_1[1] = (longlong)(dVar1 * 86400000.0 + auVar2._0_8_) + **(longlong **)*param_1;
  return;
}

