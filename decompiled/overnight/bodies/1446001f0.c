/* 1446001f0 | Ghidra decompilation */

void FUN_1446001f0(undefined8 param_1,undefined2 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined2 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0x4479c000;
  *(undefined4 *)(param_2 + 10) = 0x4479c000;
  *(undefined4 *)(param_2 + 0xc) = 0x4479c000;
  *(undefined4 *)(param_2 + 0xe) = 0x4479c000;
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar4._12_4_ = 0x3f800000;
  auVar4._0_12_ = auVar3;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_2 + 0x10) = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0x3f8000003f800000;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined **)(param_2 + 0x18) = &UNK_14671a010;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined1 (*) [16])(param_2 + 0x1c) = auVar2 << 0x20;
  *(undefined8 *)(param_2 + 0x26) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 0x2a) = 0xbf8000003f800000;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x2e) = 0;
  *(undefined1 *)(param_2 + 0x32) = 0;
  return;
}

