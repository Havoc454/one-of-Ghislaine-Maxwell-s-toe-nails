/* 1430fda50 | Ghidra decompilation */

bool FUN_1430fda50(longlong param_1,longlong param_2)

{
  float fVar1;
  undefined1 auVar2 [16];
  
  fVar1 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  auVar2._0_4_ = -fVar1;
  auVar2._4_4_ = 0x80000000;
  auVar2._8_4_ = 0x80000000;
  auVar2._12_4_ = 0x80000000;
  auVar2 = vmaxss_avx(auVar2,ZEXT416((uint)fVar1));
  return auVar2._0_4_ <= 3.0;
}

