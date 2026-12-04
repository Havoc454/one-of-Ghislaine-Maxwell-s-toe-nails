/* 1425c55b0 | Ghidra decompilation */

void FUN_1425c55b0(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  undefined1 in_ZMM0 [64];
  
  if (param_2 != 0) {
    auVar1 = vpcmpeqd_avx(in_ZMM0._0_16_,in_ZMM0._0_16_);
    *(undefined1 (*) [16])(param_2 + 8) = auVar1;
  }
  return;
}

