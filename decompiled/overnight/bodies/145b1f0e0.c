/* 145b1f0e0 | Ghidra decompilation */

void FUN_145b1f0e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar3._8_4_ = 0x42700000;
  auVar3._0_8_ = 0x4270000042700000;
  auVar4._12_4_ = 0x42700000;
  auVar4._0_12_ = auVar3;
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465cc720;
  uVar1 = vmovlps_avx(auVar4);
  param_2[2] = uVar1;
  *(undefined4 *)(param_2 + 3) = 0x40400000;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0x4270000042700000;
  *(undefined1 *)(param_2 + 6) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = auVar2 << 0x20;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3f800000;
  *(undefined2 *)(param_2 + 8) = 0;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0x17714d32;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0xad2b14cec5b1be76;
  return;
}

