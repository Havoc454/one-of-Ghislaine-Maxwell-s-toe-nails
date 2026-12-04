/* 143010a50 | Ghidra decompilation */

undefined1 (*) [16] FUN_143010a50(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 (*in_RAX) [16];
  undefined1 in_ZMM0 [64];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar1 = vpcmpeqd_avx(in_ZMM0._0_16_,in_ZMM0._0_16_);
  *param_2 = auVar1;
  return param_2;
}

