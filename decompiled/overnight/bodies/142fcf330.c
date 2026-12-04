/* 142fcf330 | Ghidra decompilation */

void FUN_142fcf330(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  auVar2._8_4_ = 0x3e800000;
  auVar2._0_8_ = 0x3e8000003e800000;
  auVar2._12_4_ = 0x3e800000;
  *(undefined8 *)(param_2[1] + 8) = 0;
  *(undefined4 *)(param_2[1] + 0x10) = 0;
  *param_2 = ZEXT832(0);
  *(undefined4 *)param_2[1] = 0;
  *(undefined1 (*) [32])(param_2[1] + 0x18) = ZEXT832(0);
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2[2] + 0x18) = uVar1;
  param_2[3][0] = 0xff;
  *(undefined8 *)(param_2[3] + 4) = 0;
  *(undefined4 *)(param_2[3] + 0xc) = 0;
  return;
}

