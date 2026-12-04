/* 1430e9060 | Ghidra decompilation */

void FUN_1430e9060(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 in_ZMM0 [64];
  
  if (param_2 != (undefined1 (*) [16])0x0) {
    auVar1 = vpcmpeqd_avx(in_ZMM0._0_16_,in_ZMM0._0_16_);
    *param_2 = auVar1;
    *(undefined4 *)param_2[1] = 0x10000;
    *(undefined2 *)(param_2[1] + 4) = 0;
  }
  return;
}

