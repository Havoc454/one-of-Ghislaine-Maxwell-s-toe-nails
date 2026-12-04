/* 1439d0270 | Ghidra decompilation */

void FUN_1439d0270(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 != (undefined1 (*) [16])0x0) {
    auVar2._8_4_ = 0x3f800000;
    auVar2._0_8_ = 0x3f8000003f800000;
    auVar2._12_4_ = 0x3f800000;
    *param_2 = auVar2;
    uVar1 = vmovlps_avx(auVar2);
    *(undefined8 *)param_2[1] = uVar1;
    *(undefined4 *)(param_2[1] + 8) = 0;
    param_2[1][0xc] = 0;
    *(undefined8 *)param_2[2] = 0x3f80000000000000;
    *(undefined4 *)(param_2[2] + 8) = 0x3f000000;
  }
  return;
}

