/* 143dfcb70 | Ghidra decompilation */

void FUN_143dfcb70(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  auVar2._8_8_ = 0x3fe0000000000000;
  auVar2._0_8_ = 0x3fe0000000000000;
  auVar3._8_8_ = 0xbfe0000000000000;
  auVar3._0_8_ = 0xbfe0000000000000;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(double *)*param_1;
  auVar1 = vcmpsd_avx(ZEXT816(0),auVar1,2);
  auVar1 = vblendvpd_avx(auVar3,auVar2,auVar1);
  *(longlong *)param_1[1] = (longlong)(*(double *)*param_1 * 86400000.0 + auVar1._0_8_);
  return;
}

