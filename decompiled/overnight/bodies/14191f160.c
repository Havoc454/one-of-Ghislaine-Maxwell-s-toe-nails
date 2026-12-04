/* 14191f160 | Ghidra decompilation */

void FUN_14191f160(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0xffffffff;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0xbf80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x3f800000bf800000;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x3f8000003f800000;
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar4._12_4_ = 0x3f800000;
  auVar4._0_12_ = auVar3;
  *(undefined1 *)((longlong)param_2 + 0x2c) = 0;
  uVar1 = vmovlps_avx(auVar4);
  param_2[6] = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0x3f8000003f800000;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0;
  *(undefined1 *)(param_2 + 0xb) = 0;
  *(undefined1 (*) [16])(param_2 + 8) = auVar2 << 0x20;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0xcadd9676;
  *(undefined1 (*) [16])(param_2 + 0xc) = auVar2 << 0x20;
  *(undefined4 *)(param_2 + 0xe) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 0x74) = 0x7f7fffff;
  *(undefined4 *)(param_2 + 0xf) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0x7f7fffff;
  *(undefined4 *)(param_2 + 0x10) = 0xff7fffff;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0xff7fffff;
  *(undefined4 *)(param_2 + 0x11) = 0xff7fffff;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0xff7fffff;
  *(byte *)(param_2 + 0x12) = *(byte *)(param_2 + 0x12) & 0xfe;
  return;
}

