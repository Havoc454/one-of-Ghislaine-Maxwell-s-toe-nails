/* 14224e110 | Ghidra decompilation */

void FUN_14224e110(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 in_ZMM0 [64];
  
  if (param_2 != (undefined8 *)0x0) {
    auVar1 = vpcmpeqd_avx(in_ZMM0._0_16_,in_ZMM0._0_16_);
    *param_2 = &UNK_146199d60;
    *(undefined1 (*) [16])(param_2 + 1) = auVar1;
    *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = (undefined1  [16])0x0;
  }
  return;
}

