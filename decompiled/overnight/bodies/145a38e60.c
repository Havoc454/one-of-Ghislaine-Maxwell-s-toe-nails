/* 145a38e60 | Ghidra decompilation */

void FUN_145a38e60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar3._8_4_ = 0xbdcccccd;
  auVar3._0_8_ = 0xbdcccccdbdcccccd;
  auVar4._12_4_ = 0xbdcccccd;
  auVar4._0_12_ = auVar3;
  auVar5._8_4_ = 0x43fa0000;
  auVar5._0_8_ = 0x43fa000043fa0000;
  auVar5._12_4_ = 0x43fa0000;
  *param_2 = &UNK_1463df7f0;
  param_2[1] = 0xffffffff00000000;
  uVar1 = vmovlps_avx(auVar4);
  param_2[2] = uVar1;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = auVar3._4_8_ ^ 0xbdcccccdbdcccccd;
  param_2[5] = 0;
  *(undefined1 (*) [16])(param_2 + 3) = auVar2 << 0x20;
  *(undefined4 *)(param_2 + 6) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_2 + 7) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3f800000;
  uVar1 = vmovlps_avx(auVar5);
  param_2[8] = uVar1;
  *(undefined4 *)(param_2 + 9) = 0x43fa0000;
  *(undefined2 *)((longlong)param_2 + 0x4c) = 1;
  *(undefined4 *)(param_2 + 10) = 0x3f800000;
  return;
}

