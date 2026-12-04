/* 1422effe0 | Ghidra decompilation */

void FUN_1422effe0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 in_ZMM0 [64];
  
  if (param_2 != (undefined1 (*) [16])0x0) {
    auVar1 = vpcmpeqd_avx(in_ZMM0._0_16_,in_ZMM0._0_16_);
    *param_2 = auVar1;
  }
  return;
}

