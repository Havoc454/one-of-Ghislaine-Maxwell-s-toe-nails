/* 143a09890 | Ghidra decompilation */

undefined8 FUN_143a09890(undefined8 *param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  
  *(int *)*param_1 = *(int *)*param_1 + 1;
  auVar1 = vcvtph2ps_f16c(ZEXT216(*(ushort *)(param_2 + 0x3c)));
  auVar1 = vmaxss_avx(ZEXT416(*(uint *)param_1[1]),auVar1);
  *(uint *)param_1[1] = auVar1._0_4_;
  return 0;
}

