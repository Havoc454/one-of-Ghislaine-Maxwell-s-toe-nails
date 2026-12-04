/* 143a94c30 | Ghidra decompilation */

void FUN_143a94c30(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [32];
  undefined1 in_ZMM0 [64];
  
  if (param_2 != (undefined1 (*) [32])0x0) {
    auVar1 = vpcmpeqd_avx2(in_ZMM0._0_32_,in_ZMM0._0_32_);
    *param_2 = auVar1;
  }
  return;
}

