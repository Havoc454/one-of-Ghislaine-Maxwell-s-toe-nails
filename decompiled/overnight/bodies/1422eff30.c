/* 1422eff30 | Ghidra decompilation */

void FUN_1422eff30(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 in_ZMM0 [64];
  
  if (param_2 != (undefined1 (*) [16])0x0) {
    auVar1 = vpcmpeqd_avx(in_ZMM0._0_16_,in_ZMM0._0_16_);
    *param_2 = auVar1;
    *(undefined8 *)(param_2[1] + 8) = 0;
    *(undefined4 *)param_2[2] = 0;
    param_2[1][0] = 1;
    *(undefined8 *)param_2[3] = 0;
    *(undefined4 *)(param_2[3] + 8) = 0;
    param_2[2][8] = 1;
  }
  return;
}

