/* 141aba0c0 | Ghidra decompilation */

void FUN_141aba0c0(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  param_2[0x26] = 0x3fffff;
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar4._12_4_ = 0x3f800000;
  auVar4._0_12_ = auVar3;
  *param_2 = 0xe4df46d5;
  *(undefined8 *)(param_2 + 2) = 0xf6b4a417bb173b1e;
  *(undefined8 *)(param_2 + 4) = 0x616ee6d35a754b3b;
  *(undefined1 *)(param_2 + 0x22) = 0;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar4;
  *(undefined8 *)(param_2 + 0x18) = 0x3f800000;
  *(undefined8 *)(param_2 + 0x1a) = 0x3f80000000000000;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_2 + 0x1c) = uVar1;
  param_2[0x1e] = 0;
  *(undefined8 *)(param_2 + 0x20) = 0x3fa0000041000000;
  *(undefined1 *)(param_2 + 0x25) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  param_2[0x16] = 0;
  *(undefined1 (*) [16])(param_2 + 8) = auVar4;
  *(undefined1 (*) [16])(param_2 + 0xc) = auVar4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0x3f8000003f800000;
  param_2[0x26] = 0x3fffff;
  *(undefined1 (*) [16])(param_2 + 0x28) = auVar2 << 0x20;
  return;
}

