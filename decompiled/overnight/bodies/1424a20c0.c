/* 1424a20c0 | Ghidra decompilation */

void FUN_1424a20c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar4._12_4_ = 0x3f800000;
  auVar4._0_12_ = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *param_2 = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0x3f8000003f800000;
  *(undefined1 (*) [16])(param_2 + 1) = auVar2 << 0x20;
  param_2[3] = 0xea6000007530;
  *(undefined4 *)(param_2 + 4) = 0x3f400000;
  return;
}

