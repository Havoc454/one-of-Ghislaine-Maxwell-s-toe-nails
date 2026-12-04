/* 143618c80 | Ghidra decompilation */

void FUN_143618c80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *param_2 = &UNK_14647b048;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0xbf800000;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  param_2[5] = 0;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f800000;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0x3f800000;
  param_2[10] = 0;
  *(undefined4 *)(param_2 + 0xb) = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 100) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f800000;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0x3f800000;
  param_2[0x11] = 0;
  *(undefined4 *)(param_2 + 0x12) = 0;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0x9746f072;
  *(undefined4 *)(param_2 + 4) = 0x9746f072;
  *(undefined4 *)(param_2 + 5) = 0x9746f072;
  *(undefined4 *)(param_2 + 6) = 0xda8f5f53;
  *(undefined4 *)(param_2 + 9) = 0x4c633d07;
  *(undefined4 *)(param_2 + 0xc) = 0xfa84c3fc;
  *(undefined4 *)(param_2 + 0x10) = 0x5d40b28d;
  return;
}

