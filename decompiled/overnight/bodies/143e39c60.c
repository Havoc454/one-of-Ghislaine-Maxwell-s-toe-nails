/* 143e39c60 | Ghidra decompilation */

void FUN_143e39c60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x41200000;
  auVar2._0_8_ = 0x4120000041200000;
  auVar2._12_4_ = 0x41200000;
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146556bc8;
  param_2[2] = 0;
  param_2[3] = 0x101010100000000;
  *(undefined4 *)(param_2 + 4) = 0x10100;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x101010101010101;
  *(undefined1 *)((longlong)param_2 + 0x2c) = 1;
  *(undefined8 *)((longlong)param_2 + 0x2d) = 0x100010101000000;
  *(undefined1 *)((longlong)param_2 + 0x35) = 0;
  param_2[7] = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[8] = uVar1;
  *(undefined2 *)(param_2 + 9) = 0x101;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x40e00000;
  return;
}

