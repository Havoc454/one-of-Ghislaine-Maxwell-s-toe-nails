/* 14428a170 | Ghidra decompilation */

void FUN_14428a170(undefined8 param_1,undefined4 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x3f800000;
    param_2[1] = 0x3f800000;
    param_2[2] = 0x3f800000;
    param_2[3] = 0x3f800000;
    *(undefined1 (*) [16])(param_2 + 4) = (undefined1  [16])0x0;
    auVar1 = vpcmpeqd_avx((undefined1  [16])0x0,(undefined1  [16])0x0);
    *(undefined1 (*) [16])(param_2 + 8) = auVar1;
    *(undefined8 *)(param_2 + 0xe) = 0;
    *(undefined2 *)(param_2 + 0x10) = 0;
  }
  return;
}

