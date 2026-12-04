/* 143e52db0 | Ghidra decompilation */

undefined4 * FUN_143e52db0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  auVar1 = vcvtps2ph_f16c(ZEXT816(0),3);
  *param_2 = CONCAT22(auVar1._0_2_,auVar1._0_2_);
  auVar1 = vcvtps2ph_f16c(SUB6416(ZEXT464(0xbf800000),0),3);
  *(short *)(param_2 + 1) = auVar1._0_2_;
  *(undefined2 *)((longlong)param_2 + 6) = 1;
  return param_2;
}

