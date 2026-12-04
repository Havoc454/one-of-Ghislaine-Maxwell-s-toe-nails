/* 143553980 | Ghidra decompilation */

void FUN_143553980(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  *param_2 = ZEXT832(0);
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar4._12_4_ = 0x3f800000;
  auVar4._0_12_ = auVar3;
  *(undefined8 *)param_2[1] = 0;
  *(undefined8 *)(param_2[2] + 4) = 0;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_2[2] + 0xc) = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0x3f8000003f800000;
  *(undefined4 *)(param_2[2] + 0x14) = 0x3f800000;
  *(undefined1 (*) [16])(param_2[1] + 8) = auVar2 << 0x20;
  *(undefined1 (*) [16])(param_2[1] + 0x14) = auVar2 << 0x20;
  return;
}

