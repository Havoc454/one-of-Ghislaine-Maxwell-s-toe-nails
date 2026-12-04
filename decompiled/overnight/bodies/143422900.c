/* 143422900 | Ghidra decompilation */

undefined8 FUN_143422900(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined1 auVar1 [16];
  
  auVar1 = vmaxss_avx(ZEXT416((uint)(*(float *)(*(longlong *)(param_2 + 0x128) + 0x34) *
                                     -0.016666668 + 1.3333334)),ZEXT816(0));
  auVar1 = vminss_avx(auVar1,ZEXT416(0x3f800000));
  *param_3 = auVar1._0_4_;
  return 2;
}

