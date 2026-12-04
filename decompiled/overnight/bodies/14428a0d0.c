/* 14428a0d0 | Ghidra decompilation */

void FUN_14428a0d0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  if (param_2 != (undefined1 (*) [16])0x0) {
    auVar1._8_4_ = 0x3f800000;
    auVar1._0_8_ = 0x3f8000003f800000;
    auVar1._12_4_ = 0x3f800000;
    *param_2 = auVar1;
    auVar1 = vpcmpeqd_avx(auVar1,auVar1);
    *(undefined8 *)param_2[1] = 0;
    *(undefined4 *)(param_2[1] + 8) = 0;
    *(undefined1 (*) [16])(param_2[1] + 0xc) = auVar1;
    *(undefined8 *)(param_2[3] + 4) = 0;
    *(undefined2 *)(param_2[3] + 0xc) = 0;
  }
  return;
}

